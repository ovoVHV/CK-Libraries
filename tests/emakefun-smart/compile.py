"""Compile each package's CK-generated demo and block probe in isolation."""
import argparse
import json
from pathlib import Path
import subprocess
import tempfile

ap = argparse.ArgumentParser(description=__doc__)
ap.add_argument("--cli", required=True)
ap.add_argument("--config", required=True, help="Arduino CLI config with an empty user sketchbook")
ap.add_argument("--generated", type=Path, required=True)
ap.add_argument("--fqbn", required=True)
ap.add_argument("--package", action="append", help="optional, repeatable package ID")
ap.add_argument("--catalog", default="modules.json", choices=["modules.json","ph20-validation.json"], help="set of packages to validate")
ap.add_argument("--jobs", type=int, default=4)
ap.add_argument("--invalid-pins", action="store_true", help="compile generated wiring counterexamples and require their exact error code")
args = ap.parse_args()
here = Path(__file__).resolve().parent
repo = here.parent.parent
ids = json.loads((here / args.catalog).read_text("utf8"))
selected = args.package or ids
if not set(selected) <= set(ids):
    ap.error("unknown package")
failed = []
for name in selected:
    package = repo / name
    arches = json.loads((package / "library.json").read_text("utf-8-sig"))["architectures"]
    if args.fqbn.split(":")[1] not in arches:
        print("Not declared:", name, flush=True)
        continue
    with tempfile.TemporaryDirectory(prefix="ck-smart-") as tmp:
        stage = Path(tmp)
        sketch = stage / "check"
        sketch.mkdir()
        if args.invalid_pins:
            invalid = args.generated / name / "invalid.ino"
            expectation = package / "examples" / "expected.json"
            if not (package / "examples" / "invalid-pins.ck").exists():
                continue
            code = json.loads(expectation.read_text("utf8"))["errorCode"]
            (sketch / "check.ino").write_bytes(invalid.read_bytes())
            cmd = [args.cli, "compile", "--config-file", args.config, "--fqbn", args.fqbn, "--jobs", str(args.jobs), "--build-path", str(stage / "build")]
            for lib in sorted((package / "libraries").iterdir()):
                if lib.is_dir():
                    cmd += ["--library", str(lib)]
            proc = subprocess.run(cmd + [str(sketch)], capture_output=True)
            if proc.returncode == 0 or ("static assertion failed: " + code).encode() not in proc.stdout + proc.stderr:
                failed.append(name)
            print(name, "FAIL" if name in failed else "expected rejection: " + code, flush=True)
            continue
        decl, calls = [], []
        for variant in ("demo", "all"):
            code = (args.generated / name / (variant + ".ino")).read_text("utf8")
            for phase in ("setup", "loop"):
                old, new = "void " + phase + "()", variant + "_" + phase + "()"
                if code.count(old) != 1:
                    raise ValueError("unexpected generated main in " + name)
                code = code.replace(old, "void " + new)
                decl.append("void " + new + ";")
                calls.append(new + ";")
            (sketch / (variant + ".cpp")).write_text("#include <Arduino.h>\n" + code, encoding="utf8")
        (sketch / "check.ino").write_text("\n".join(decl) + "\nvoid setup(){\n" + "\n".join(calls) + "\n}\nvoid loop(){}\n", "ascii")
        cmd = [args.cli, "compile", "--config-file", args.config, "--fqbn", args.fqbn, "--jobs", str(args.jobs), "--build-path", str(stage / "build")]
        for lib in sorted((package / "libraries").iterdir()):
            if lib.is_dir():
                cmd += ["--library", str(lib)]
        if subprocess.run(cmd + [str(sketch)]).returncode:
            failed.append(name)
        print(name, "FAIL" if name in failed else "PASS", flush=True)
if failed:
    raise SystemExit("Failed: " + ", ".join(failed))
