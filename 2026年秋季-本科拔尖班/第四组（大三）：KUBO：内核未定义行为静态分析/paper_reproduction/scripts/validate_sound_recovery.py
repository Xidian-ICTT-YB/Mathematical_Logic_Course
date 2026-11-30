"""Compare recovery optimizations with their original operations and controls."""
import argparse
import json
import os
from pathlib import Path
import re
import subprocess

ROOT = Path.home() / 'kubo-repro/paper/sound-case'
BASE = Path(__file__).resolve().parents[1] / 'results/sound-full/allyes/recovery'
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--compact', action='store_true')
args = parser.parse_args()
DEST = BASE / ('validation-compact' if args.compact else 'validation')
DEST.mkdir(parents=True, exist_ok=True)


def summaries(text):
    return {int(block.splitlines()[0]): sorted(block.splitlines()[1:])
            for block in text.split('Func:')[1:]}


def reports(text):
    return sorted(line for line in text.splitlines()
                  if line.startswith(('confirmed UB:', 'false UB:', 'unsure UB:')))


rows = []
for case in ('direct-positive', 'guarded-negative', 'interprocedural-positive',
             'constant-negative', 'interprocedural-negative'):
    work = Path.home() / 'kubo-repro/paper/micro' / case
    outputs = {}
    for mode in ('original', 'indexed'):
        plugin = ROOT / ('sound-recovery-taint-build' if mode == 'original' else 'sound-compact-taint-build' if args.compact else 'sound-indexed-taint-build') / 'SoundyAliasAnalysis/libSoundyAliasAnalysis.so'
        output = DEST / (case + '-' + mode + '.txt')
        command = [ROOT / 'kubo/llvm/bins-9.0/bin/opt', '-load', plugin, '-dr_checker',
                   '-callgraphFile=' + str(work / 'cg.txt'), '-disable-output', '-outputFile=' + str(output),
                   '-recovery-seconds=120', work / 'module.bc']
        env = dict(os.environ, KUBO_VERIFY_TAINT_INDEX='1')
        with output.with_suffix('.log').open('w') as stream:
            code = subprocess.run(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT,
                                  env=env, timeout=180).returncode
        outputs[mode] = {'exit_code': code, 'summaries': summaries(output.read_text()) if output.exists() else None}
    row = {'case': case, 'passed': outputs['original'] == outputs['indexed'] and outputs['original']['exit_code'] == 0,
           'outputs': outputs}
    rows.append(row)
    print(case, row['passed'], flush=True)

coordinate = '6773-844-1'
old = BASE / 'reference-v1/_snd_emu10k1_audigy_init_efx' / coordinate / 'result.txt'
new = BASE / 'roots/_snd_emu10k1_audigy_init_efx' / coordinate / 'result.txt'
if old.exists() and new.exists():
    rows.append({'case': 'large-root-first-seed', 'passed': reports(old.read_text()) == reports(new.read_text()),
                 'original_report_lines': reports(old.read_text()), 'indexed_report_lines': reports(new.read_text())})

state = {'status': 'passed' if all(row['passed'] for row in rows) else 'failed', 'comparisons': rows,
         'scope': 'Taint equality queries checked against original linear scan; graph lookup controls use original-scan comparison. No UB predicate or analysis bound changed.'}
(DEST / 'results.json').write_text(json.dumps(state, indent=2) + '\n')
raise SystemExit(0 if state['status'] == 'passed' else 1)
