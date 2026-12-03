#!/usr/bin/env python3
"""Three-edge controlled hop study; compile/analyze only, never executes fixtures."""
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import shlex
import subprocess
import sys
import time

OUT = Path(__file__).resolve().parents[1]
ROOT = Path.home() / 'kubo-repro'
REPO = ROOT / 'kubo'
PRE = REPO / 'llvm/bins-9.0/bin'
token = datetime.now(timezone.utc).strftime('%Y%m%dT%H%M%S%fZ')
dest = OUT / 'results/hop-validation' / token
dest.mkdir(parents=True)
work = ROOT / 'paper/hop-validation' / token
work.mkdir(parents=True)
state = {'scope':'synthetic three-call-edge depth sensitivity, not paper FNR/FDR benchmark',
    'runtime_validated':False,'status':'running',
    'analyzer_sha256':hashlib.sha256((REPO/'pass/build/KSym/KSym.so').read_bytes()).hexdigest(),
    'max_hops_values':list(range(5)),'cases':{}}


def run(cmd,log):
    started=time.monotonic()
    with log.open('w') as stream:
        stream.write('COMMAND: '+shlex.join(list(map(str,cmd)))+'\n')
        stream.flush()
        p=subprocess.run(list(map(str,cmd)),stdout=stream,stderr=subprocess.STDOUT,
                         env=os.environ,timeout=60)
    if p.returncode:
        raise RuntimeError(str(log))
    return round(time.monotonic()-started,3)


print('OUTPUT:',dest,flush=True)
for case in ('three-hop-positive','three-hop-negative'):
    cd=dest/case
    cd.mkdir()
    source=OUT/'sources/hops'/(case+'.c')
    run([sys.executable,OUT/'scripts/analyze_c_file.py',source],cd/'prepare.log')
    outputs=re.findall(r'^OUTPUT: (.+)$',(cd/'prepare.log').read_text(),re.M)
    assert len(outputs)==1
    prepared=Path(outputs[0].strip())
    status=json.loads((prepared/'status.json').read_text())
    assert status['handler_sites']==1 and not status['explicit_user_argument_assumptions']
    record={'prepared_output':str(prepared),'handler_sites':1,'hops':{}}
    state['cases'][case]=record
    for name in ('module.bc','module.ll','cg.txt','taint.txt','user.txt','entry.txt','input.c'):
        (cd/name).write_bytes((prepared/name).read_bytes())
    for hop in range(5):
        output=work/(case+'-'+str(hop)+'.txt')
        seconds=run([PRE/'opt','-load',REPO/'pass/build/KSym/KSym.so','-KSym',
            '-kubo-max-hops='+str(hop),'-cgf',cd/'cg.txt','-outf',output,
            '-taintf',cd/'taint.txt','-usrinputf',cd/'user.txt','-entryf',cd/'entry.txt',
            '-disable-output',cd/'module.bc'],cd/('hop'+str(hop)+'.log'))
        raw=output.read_text()
        (cd/('hop'+str(hop)+'-result.txt')).write_text(raw)
        confirmed=len(re.findall(r'^confirmed UB:',raw,re.M))
        false=len(re.findall(r'^false UB:',raw,re.M))
        expected=int(case=='three-hop-positive' and hop>=3)
        passed=confirmed==expected and (case!='three-hop-negative' or hop<3 or false>0)
        record['hops'][str(hop)]={'confirmed_records':confirmed,'false_log_records':false,
            'expected_confirmed':expected,'passed':passed,'seconds':seconds}
        (dest/'run.json').write_text(json.dumps(state,indent=2)+'\n')
        print(case,'hop',hop,'confirmed',confirmed,'PASS' if passed else 'FAIL',flush=True)
state['passed']=all(v['passed'] for r in state['cases'].values() for v in r['hops'].values())
state['status']='complete' if state['passed'] else 'failed'
(dest/'run.json').write_text(json.dumps(state,indent=2)+'\n')
raise SystemExit(0 if state['passed'] else 1)
