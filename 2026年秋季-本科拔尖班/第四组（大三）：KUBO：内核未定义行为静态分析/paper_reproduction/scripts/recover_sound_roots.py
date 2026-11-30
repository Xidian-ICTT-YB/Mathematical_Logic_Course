"""Checkpoint the remaining sound roots by retained seed on unchanged full inputs."""
import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
from datetime import datetime, timezone
import hashlib
import json
from pathlib import Path
import re
import resource
import subprocess
import time

ROOT = Path.home() / 'kubo-repro/paper/sound-case'
WORK = ROOT / 'sound-full-analysis'
BASE = Path(__file__).resolve().parents[1] / 'results/sound-full/allyes'
DEST = BASE / 'recovery/roots'
PLUGIN = ROOT / 'sound-recovery-build/KSym/KSym.so'


def save(path, data):
    temporary = path.with_suffix('.tmp')
    temporary.write_text(json.dumps(data, indent=2) + '\n')
    temporary.replace(path)


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def no_core():
    resource.setrlimit(resource.RLIMIT_CORE, (0, 0))


def invoke(work, directory, function, coordinate=None, inventory=False, seconds=900):
    directory.mkdir(parents=True, exist_ok=True)
    selection = directory / 'function.txt'
    selection.write_text(function + '\n')
    output = directory / 'result'
    command = [ROOT / 'kubo/llvm/bins-9.0/bin/opt', '-load', PLUGIN, '-KSym',
               '-kubo-isolate-functions', '-kubo-include-blacklisted',
               '-kubo-only-functions=' + str(selection), '-kubo-worker-memory-gib=8',
               '-kubo-function-seconds=' + str(seconds), '-cgf', work / 'cg.txt', '-outf', output,
               '-taintf', work / 'taint.txt', '-usrinputf', work / 'user.txt',
               '-entryf', work / 'entry.txt', '-disable-output', work / 'module.bc']
    if inventory:
        command.append('-kubo-list-seeds')
    if 'controls' in directory.parts:
        command.append('-kubo-check-probe-index')
    if coordinate:
        command.append('-kubo-seed-coordinate=' + coordinate)
    signature = {'command': list(map(str, command)), 'plugin_sha256': sha(PLUGIN),
                 'inputs': {name: sha(work / name) for name in ('module.bc', 'cg.txt', 'taint.txt', 'user.txt', 'entry.txt')}}
    prior = directory / 'run.json'
    if prior.exists():
        cached = json.loads(prior.read_text())
        if cached.get('signature') == signature and cached.get('status') == 'complete':
            return cached
    record = {'status': 'running', 'signature': signature, 'pid': None,
              'started_utc': datetime.now(timezone.utc).isoformat(), 'function': function, 'coordinate': coordinate}
    save(prior, record)
    start = time.monotonic()
    with (directory / 'stderr.log').open('w') as stream:
        process = subprocess.Popen(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT,
                                   cwd=work, preexec_fn=no_core, start_new_session=True)
        record['pid'] = process.pid
        save(prior, record)
        try:
            code = process.wait(timeout=seconds + 120)
        except subprocess.TimeoutExpired:
            import os
            import signal
            os.killpg(process.pid, signal.SIGKILL)
            code = process.wait()
    raw = ''.join(path.read_text(errors='replace') for path in sorted(directory.glob('result.*.txt')))
    log = (directory / 'stderr.log').read_text(errors='replace')
    complete = code == 0 and f'[info] func {function} is finished,' in raw
    seeds = re.findall(r'^\[seed-checkpoint\] ' + re.escape(function) + r' (\d+,\d+,\d+) ', log, re.M)
    record.update(status='complete' if complete else 'incomplete', exit_code=code,
                  seconds=round(time.monotonic() - start, 3), retained_coordinates=seeds,
                  confirmed_records=len(re.findall(r'^confirmed UB:', raw, re.M)),
                  caller_timeouts=re.findall(r'is finished, ([1-9]\d*) timed out', raw),
                  completed_utc=datetime.now(timezone.utc).isoformat())
    (directory / 'result.txt').write_text(raw)
    save(prior, record)
    return record


def controls():
    rows = []
    cases = {'direct-positive': 1, 'guarded-negative': 0, 'interprocedural-positive': 1,
             'constant-negative': 0, 'interprocedural-negative': 0}
    for name, expected in cases.items():
        work = Path.home() / 'kubo-repro/paper/micro' / name
        baseline = BASE / 'isolation/controls-batched' / (name + '-isolated.txt')
        functions = re.findall(r'^\[info\]dealing with func:(.+)$', baseline.read_text(), re.M)
        count = 0
        valid = True
        for function in functions:
            dest = DEST / 'controls' / name / function
            listing = invoke(work, dest / 'inventory', function, inventory=True, seconds=120)
            coordinates = listing['retained_coordinates']
            records = [invoke(work, dest / coordinate.replace(',', '-'), function, coordinate, seconds=120)
                       for coordinate in coordinates] if coordinates else [invoke(work, dest / 'unseeded', function, seconds=120)]
            valid &= all(r['status'] == 'complete' and not r['caller_timeouts'] for r in records)
            count += sum(r['confirmed_records'] for r in records)
        rows.append({'case': name, 'expected': expected, 'confirmed': count, 'passed': valid and count == expected})
        print('CONTROL', name, rows[-1]['passed'], flush=True)
    save(DEST / 'controls.json', rows)
    if not all(row['passed'] for row in rows):
        raise SystemExit('Seed checkpoint controls failed')


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--controls-only', action='store_true')
    parser.add_argument('--workers', type=int, default=2)
    args = parser.parse_args()
    DEST.mkdir(parents=True, exist_ok=True)
    controls()
    if args.controls_only:
        return
    functions = json.loads((BASE / 'summary.json').read_text())['unfinished_functions']
    state = {'status': 'running', 'started_utc': datetime.now(timezone.utc).isoformat(),
             'roots': {}, 'input_sha256': {name: sha(WORK / name) for name in ('module.bc', 'cg.txt', 'taint.txt', 'user.txt', 'entry.txt')},
             'plugin_sha256': sha(PLUGIN), 'limits': {'seeds_per_function': 50, 'traces_per_seed': 384, 'caller_hops': 4},
             'method': 'Each retained root seed is analyzed in its own disposable process, with the full unchanged module and original caller analysis.'}
    save(DEST / 'run.json', state)
    for function in functions:
        directory = DEST / function
        listing = invoke(WORK, directory / 'inventory', function, inventory=True, seconds=120)
        if listing['status'] != 'complete':
            raise SystemExit('Seed inventory failed for ' + function)
        coordinates = listing['retained_coordinates']
        row = {'status': 'running', 'retained_seed_count': len(coordinates), 'coordinates': coordinates, 'results': []}
        state['roots'][function] = row
        save(DEST / 'run.json', state)
        with ThreadPoolExecutor(max_workers=args.workers) as pool:
            jobs = {pool.submit(invoke, WORK, directory / coordinate.replace(',', '-'), function, coordinate): coordinate
                    for coordinate in coordinates}
            for job in as_completed(jobs):
                coordinate = jobs[job]
                record = job.result()
                row['results'].append(record)
                row['completed_seeds'] = sum(r['status'] == 'complete' and not r['caller_timeouts'] for r in row['results'])
                save(DEST / 'run.json', state)
                print(function, row['completed_seeds'], '/', len(coordinates), coordinate, record['status'], record['seconds'], flush=True)
        row['status'] = 'complete' if row['completed_seeds'] == len(coordinates) else 'partial'
        save(DEST / 'run.json', state)
    state['status'] = 'complete' if all(r['status'] == 'complete' for r in state['roots'].values()) else 'partial'
    state['completed_utc'] = datetime.now(timezone.utc).isoformat()
    save(DEST / 'run.json', state)


if __name__ == '__main__':
    main()
