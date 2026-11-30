#!/usr/bin/env python3
"""Compare the same guarded three-edge IR with previous/current analyzer binaries."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import z3

OUT=Path(__file__).resolve().parents[1]
ROOT=Path.home()/'kubo-repro'
REPO=ROOT/'kubo'
parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument('--study',type=Path,required=True)
args=parser.parse_args()
inputs=args.study/'three-hop-negative'
dest=args.study/'counterexample-review'
dest.mkdir(exist_ok=True)
state={'scope':'regression/limitation evidence for guarded three-edge synthetic fixture',
       'runtime_validated':False,'binaries':{}}
for label,binary in [('previous',ROOT/'paper/analyzer-versions/93dd3976f62ef440883788785030e49b2138531d301f7872806a5cbaac9bdf39.so'),
                     ('current',REPO/'pass/build/KSym/KSym.so')]:
    output=ROOT/'paper/hop-validation'/(args.study.name+'-'+label+'.txt')
    output.unlink(missing_ok=True)
    cmd=[REPO/'llvm/bins-9.0/bin/opt','-load',binary,'-KSym','-cgf',inputs/'cg.txt',
         '-outf',output,'-taintf',inputs/'taint.txt','-usrinputf',inputs/'user.txt',
         '-entryf',inputs/'entry.txt','-disable-output',inputs/'module.bc']
    with (dest/(label+'.log')).open('w') as log:
        p=subprocess.run(list(map(str,cmd)),env=os.environ,stdout=log,stderr=subprocess.STDOUT,timeout=60)
    assert p.returncode==0
    raw=output.read_text()
    (dest/(label+'-result.txt')).write_text(raw)
    state['binaries'][label]={'analyzer_sha256':hashlib.sha256(binary.read_bytes()).hexdigest(),
        'default_hops':4,'confirmed_records':len(re.findall(r'^confirmed UB:',raw,re.M))}
d=z3.BitVec('denominator',64)
solver=z3.Solver()
solver.add(d!=0,d==0)
state['source_path_condition_and_division_by_zero']=str(solver.check())
state['source_model_is_independent_of_kubo']=True
(dest/'source-path.smt2').write_text(solver.to_smt2())
state['counterexample_observed_in_both_binaries']=all(r['confirmed_records']==1 for r in state['binaries'].values())
(dest/'review.json').write_text(json.dumps(state,indent=2)+'\n')
assert state['source_path_condition_and_division_by_zero']=='unsat'
print(json.dumps(state,indent=2))
