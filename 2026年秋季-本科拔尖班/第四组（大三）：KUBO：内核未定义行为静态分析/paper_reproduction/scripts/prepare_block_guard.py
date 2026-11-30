#!/usr/bin/env python3
"""Rebuild one changed TU after proving cached baseline units reproduce saved IR."""
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import time
import z3

OUT=Path(__file__).resolve().parents[1]
ROOT=Path.home()/'kubo-repro'
REPO=ROOT/'kubo'
SRC=ROOT/'paper/linux-5.6.13'
OBJ=ROOT/'paper/obj-5.6.13'
NATIVE=REPO/'llvm/kubo-bins-9.0/build/bin'
PRE=REPO/'llvm/bins-9.0/bin'
original=OUT/'results/extended/20261110T024637Z'
old=json.loads((original/'run.json').read_text())
record=old['groups']['block']
prior=Path(record['work'])
token=datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%S%fZ')
dest=OUT/'results/block-guard'/token
gd=dest/'block'
(gd/'logs').mkdir(parents=True)
work=ROOT/'paper/block-guard'/token
work.mkdir(parents=True)
state={'status':'running','kernel':'5.6.13','analyzer_sha256':old['analyzer_sha256'],
    'scope':'experimental arithmetic guard; cached baseline reconstructed byte-for-byte; native patched object not built',
    'experimental_guard':True,'runtime_validated':False,'groups':{'block':{'steps':{},'sources':record['sources']}}}
rec=state['groups']['block']


def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()


def save(): (dest/'run.json').write_text(json.dumps(state,indent=2)+'\n')


def run(label,cmd,cwd=work):
    started=time.monotonic()
    with (gd/'logs'/(label+'.log')).open('w') as log:
        p=subprocess.run(list(map(str,cmd)),stdout=log,stderr=subprocess.STDOUT,
                         env=os.environ,cwd=cwd,timeout=180)
    rec['steps'][label]={'exit_code':p.returncode,'seconds':round(time.monotonic()-started,3)}
    save()
    if p.returncode:raise RuntimeError(label+' failed')


print('OUTPUT:',dest,flush=True)
save()
units=[prior/f'unit-{i}.bc' for i in range(len(record['sources']))]
assert all(p.is_file() for p in units)
run('baseline-link',[NATIVE/'llvm-link',*units,'-o',work/'baseline-linked.bc'])
run('baseline-opt',[NATIVE/'opt','-std-link-opts','-O2','-verify',work/'baseline-linked.bc','-o',work/'baseline.bc'])
rec['cached_baseline_sha256']=sha(work/'baseline.bc')
assert rec['cached_baseline_sha256']==record['artifacts']['module.bc']['sha256']
print('PASS byte-identical baseline reconstruction',flush=True)
index=next(i for i,s in enumerate(record['sources']) if s['path']=='block/ioctl.c')
source=SRC/'block/ioctl.c'
text=source.read_text()
assert sha(source)==record['sources'][index]['sha256']
needle='\tif (start + len > i_size_read(bdev->bd_inode))\n'
assert text.count(needle)==1
guard='\tif (len > (~(uint64_t)0) - start)\n\t\treturn -EINVAL;\n\n'
patched=text.replace(needle,guard+needle)
path=work/'ioctl-experimental-guard.c'
path.write_text(patched)
(gd/'ioctl-original.c').write_text(text)
(gd/'ioctl-experimental-guard.c').write_text(patched)
import difflib
(gd/'experimental-guard.patch').write_text(''.join(difflib.unified_diff(text.splitlines(keepends=True),
    patched.splitlines(keepends=True),fromfile='a/block/ioctl.c',tofile='b/block/ioctl.c')))
flags=record['sources'][index]['flags']
from run_extended_reproduction import SANITIZERS
run('compile-changed',[NATIVE/'clang','-gline-tables-only','-fno-discard-value-names',
    '-fsanitize='+SANITIZERS,'-emit-llvm',*flags,path,'-o',work/'changed.bc'],cwd=OBJ)
units[index]=work/'changed.bc'
run('guarded-link',[NATIVE/'llvm-link',*units,'-o',work/'guarded-linked.bc'])
run('guarded-opt',[NATIVE/'opt','-std-link-opts','-O2','-verify',work/'guarded-linked.bc','-o',gd/'module.bc'])
run('disassemble',[NATIVE/'llvm-dis',gd/'module.bc','-o',gd/'module.ll'])
annotated=work/'ioctl-user.c'
annotated.write_text('#define __user __attribute__((noderef))\n\n'+patched)
run('user-changed',[NATIVE/'catch__user',annotated,'--',*flags,work/'changed-user.txt'],cwd=OBJ)
annotations=[(prior/f'unit-{i}-user.txt').read_text() if i!=index else (work/'changed-user.txt').read_text()
             for i in range(len(units))]
(gd/'user.txt').write_text('\n'.join(annotations))
run('callgraph',['bash',REPO/'deps/pex/exe.sh',PRE/'opt',REPO/'deps/pex/build/gatlin/libgatlin.so',
                 gd/'module.bc',gd/'cg.txt'],cwd=REPO/'deps/pex')
run('entry',[REPO/'deps/entry_analysis/build/entry_analysis',gd/'module.bc',gd/'entry.txt'])
users={}
for annotation in annotations:
    lines=annotation.splitlines()
    for i,line in enumerate(lines):
        if line.startswith('func:') and i+1<len(lines):users.setdefault(line[5:],set()).add(lines[i+1].split('|')[0])
with (gd/'entry.txt').open('a') as stream:
    for fn,indices in sorted(users.items()):stream.write(','.join(sorted(indices))+':'+fn+'\n')
run('taint',[PRE/'opt','-load',REPO/'deps/taintSummary/build/SoundyAliasAnalysis/libSoundyAliasAnalysis.so',
    '-dr_checker',f'-callgraphFile={gd}/cg.txt','-disable-output',f'-outputFile={gd}/taint.txt',gd/'module.bc'])
# Arithmetic-only source review, separate from KUBO output.
start,length,capacity=z3.BitVecs('start length capacity',64)
end=start+length-1
constraints=[(start&511)==0,(length&511)==0,z3.ULE(capacity,z3.BitVecVal((1<<63)-1,64))]
overflow=z3.ULT(start+length,start)
checks={}
for label,extra,expected in [
    ('discard_original_guard_allows_wrap',[overflow,z3.ULE(start+length,capacity)],'sat'),
    ('discard_experimental_guard_excludes_wrap',[overflow,z3.ULE(length,~start),z3.ULE(start+length,capacity)],'unsat'),
    ('zeroout_postguards_exclude_add_wrap',[overflow,z3.ULT(end,capacity),z3.UGE(end,start)],'unsat'),
    ('zeroout_add_wrap_before_postguards',[overflow],'sat'),
    ('discard_normal_request',[start==512,length==512,capacity==4096,z3.ULE(length,~start),z3.ULE(start+length,capacity)],'sat')]:
    solver=z3.Solver();solver.add(*(constraints+extra));result=str(solver.check())
    assert result==expected
    model=solver.model() if result=='sat' else None
    checks[label]={'result':result,'expected':expected,'passed':True,
        'example':{str(v):model.eval(v,model_completion=True).as_long() for v in (start,length,capacity)} if model else None}
    (gd/(label+'.smt2')).write_text(solver.to_smt2())
(gd/'arithmetic-review.json').write_text(json.dumps({'kubo_generated':False,'runtime_validated':False,
    'scope':'64-bit source arithmetic only; device/copy/permission/scheduling/downstream effects assumed, not proven',
    'checks':checks},indent=2)+'\n')
rec['artifacts']={p.name:{'sha256':sha(p),'bytes':p.stat().st_size} for p in gd.iterdir() if p.is_file()}
rec['status']='prepared'
state['status']='prepared'
save()
print('COMPLETE guarded block inputs and 5 independent arithmetic checks',flush=True)
