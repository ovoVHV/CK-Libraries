const fs=require('node:fs'), path=require('node:path'), mod=require('node:module');
const desktop=process.env.CK_DESKTOP || (()=>{throw Error('Set CK_DESKTOP to CK desktop/apps/desktop')})();
const app=mod.createRequire(path.resolve(desktop,'package.json'));
const B=app('blockly'), esbuild=app('esbuild');app('blockly/blocks');
const out=path.resolve(process.argv[2] || require('node:fs').mkdtempSync(path.join(require('node:os').tmpdir(),'ck-smart-')));fs.mkdirSync(out,{recursive:true});
function load(rel){
  const file=path.join(out,path.basename(rel)+'.cjs');
  esbuild.buildSync({entryPoints:[path.join(desktop,'src',rel)],bundle:true,format:'cjs',platform:'node',packages:'external',outfile:file,loader:{'.svg':'text','.png':'text'}});
  const m=new mod.Module(file);m.filename=file;m.paths=mod.Module._nodeModulePaths(desktop);m._compile(fs.readFileSync(file,'utf8'),file);return m.exports;
}
const {setBlocklyBoard}=load('components/blockly_setup.ts');
const {arduinoGenerator:G,setArduinoGeneratorTarget,stripBlockMarkers}=load('components/arduino_generator.ts');
const api=load('services/declarative_block_runtime.ts');
const hw=load('services/resource_contract.ts');
const assert=require('node:assert/strict');const read=f=>JSON.parse(fs.readFileSync(f,'utf8').replace(/^\uFEFF/,''));
for(const id of read(path.join(__dirname,process.argv[3] || 'modules.json'))){
  const p=path.join(__dirname,'../..',id),file=n=>path.join(p,n);
  const spec=read(file('ck-blocks.json')), d=api.parseDeclarativeBlockDocument(fs.readFileSync(file('blocks/blocks.json'),'utf8'));
  const rules=api.parseDeclarativeGeneratorDocument(fs.readFileSync(file('blocks/ck-generator.json'),'utf8')).rules;
  const tb=api.parseDeclarativeToolboxDocument(fs.readFileSync(file('blocks/toolbox.json'),'utf8')).contents;
  for (const list of [d,tb,spec.blocks]) assert.deepEqual(list.map(b=>b.type).sort(),rules.map(b=>b.type).sort());
  for (const b of spec.blocks) hw.validateResourceClaims(b.hardware.claims,b.fields.map(x=>x.name),b.inputs.map(x=>x.name));
  B.defineBlocksWithJsonArray(d);
  for(const r of rules) G.forBlock[r.type]=api.bindDeclarativeGeneratorFunction(r,G);
  const project=read(file('examples/demo.ck')), state=JSON.parse(project.xml);
  const dest=path.join(out,id);fs.mkdirSync(dest,{recursive:true});
  const fq=project.board;setBlocklyBoard(fq);setArduinoGeneratorTarget(fq);
  function generate(state){
    const w=new B.Workspace();try{
      B.serialization.workspaces.load(state,w);
      const real=w.getAllBlocks(false).filter(b=>b.type.startsWith(id+'_')).map(b=>b.type);
      const expected=[];const walk=x=>{if(!x || typeof x!=='object')return;if(x.type?.startsWith(id+'_'))expected.push(x.type);Object.values(x).forEach(walk)};walk(state);
      assert.deepEqual(real.sort(),expected.sort());assert.equal(w.getTopBlocks(false).length,2);
      return stripBlockMarkers(G.workspaceToCode(w));
    }finally{w.dispose()}
  }
  const demo=generate(state);fs.writeFileSync(path.join(dest,'demo.ino'),demo);
  if(fs.existsSync(file('examples/invalid-pins.ck'))){
    const invalid=JSON.parse(read(file('examples/invalid-pins.ck')).xml);
    const error=spec.blocks.flatMap(b=>b.errors || []).find(e=>e.code.endsWith('_PINS'));
    assert.ok(error && error.recovery);
    const markerCode=generate(invalid);
    assert.ok(markerCode.includes(error.code));
    fs.writeFileSync(path.join(dest,'invalid.ino'),markerCode);
  }
  const all=tb.map(t=>{
    const b=structuredClone(t);delete b.kind;
    return d.find(x=>x.type===b.type).output?{type:'serial_print',inputs:{MSG:{block:b}},fields:{NEWLINE:'TRUE'}}:b;
  });
  for(let i=0;i<all.length-1;i++) all[i].next={block:all[i+1]};
  const probe=generate({blocks:{languageVersion:0,blocks:[{type:'controls_setup_custom',inputs:{DO:{block:all[0]}}},{type:'controls_loop_custom'}]}});
  fs.writeFileSync(path.join(dest,'all.ino'),probe); console.log(id,rules.length);
}
