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
ap.add_argument("--jobs", type=int, default=4)
args = ap.parse_args()
here = Path(__file__).resolve().parent
repo = here.parent.parent
ids = json.loads((here / "modules.json").read_text("utf8"))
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
