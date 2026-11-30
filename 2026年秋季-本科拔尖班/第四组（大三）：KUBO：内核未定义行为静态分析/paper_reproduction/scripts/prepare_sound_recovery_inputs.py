"""Merge recovered summaries and conservatively select affected KUBO roots."""
import argparse
from collections import defaultdict
import hashlib
import json
from pathlib import Path
import re

ROOT = Path.home() / 'kubo-repro/paper/sound-case'
WORK = ROOT / 'sound-full-analysis'
NEW_WORK = ROOT / 'sound-recovery-analysis'
BASE = Path(__file__).resolve().parents[1] / 'results/sound-full/allyes'
DEST = BASE / 'recovery'


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def blocks(raw):
    return {int(match[1]): match[0] for match in re.finditer(r'^Func:(\d+)\n.*?^end of summary\n', raw, re.M | re.S)}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--plan-only', action='store_true')
    parser.add_argument('--taint-run', default='taint-compact')
    args = parser.parse_args()
    taint_run = json.loads((DEST / args.taint_run / 'run.json').read_text())
    functions = []
    definitions = set()
    edges = defaultdict(set)
    current = None
    with (WORK / 'module.ll').open() as stream:
        for line in stream:
            match = re.match(r'^(define|declare)\s+.*?@([\w.$]+)\(', line)
            if match:
                current = match[2] if match[1] == 'define' else None
                functions.append(match[2])
                if current:
                    definitions.add(current)
            elif line.startswith('}'):
                current = None
            elif current and re.search(r'\b(call|invoke|callbr)\b', line):
                edges[current].update(re.findall(r'@([\w.$]+)', line))
    names = set(functions)
    for caller in list(edges):
        edges[caller] &= names
    assert len(functions) == 19941 and len(definitions) == 18939
    caller = None
    with (WORK / 'cg.txt').open() as stream:
        for line in stream:
            match = re.match(r'CS:\((\d+)\)', line)
            if match:
                caller = functions[int(match[1])]
            elif line.startswith('Callees:') and caller:
                edges[caller].update(functions[int(number)] for number in re.findall(r'(\d+)::', line))
    frontier = set(taint_run['targets'])
    selected = set(frontier)
    levels = [sorted(frontier)]
    for depth in range(4):
        frontier = {callee for caller in frontier for callee in edges[caller]} - selected
        selected |= frontier
        levels.append(sorted(frontier))
    selected &= definitions
    plan = {'method': 'Direct IR call edges plus all PEX indirect candidates; descendants within four caller hops from each newly supplied summary, including the summary roots.',
            'function_count_including_declarations': len(functions), 'defined_roots': len(definitions),
            'new_summary_functions': taint_run['targets'], 'affected_roots': sorted(selected),
            'affected_root_count': len(selected), 'levels': levels,
            'original_module_sha256': sha(WORK / 'module.bc')}
    (DEST / 'affected-plan.json').write_text(json.dumps(plan, indent=2) + '\n')
    print('Affected roots:', len(selected), flush=True)
    if args.plan_only:
        return
    if taint_run['status'] != 'complete':
        raise SystemExit('The five recovered summaries have not all completed')
    validation = json.loads((DEST / 'validation/results.json').read_text())
    assert validation['status'] == 'passed'
    compact_validation = json.loads((DEST / 'validation-compact/results.json').read_text())
    assert compact_validation['status'] == 'passed'
    original = blocks((WORK / 'taint.txt').read_text())
    merged = dict(original)
    recovered_ids = []
    for row in taint_run['results']:
        function = row['function']
        new = blocks((DEST / args.taint_run / (function + '.txt')).read_text())
        assert len(new) == 1, (function, list(new))
        index = next(iter(new))
        assert functions[index] == function
        recovered_ids.append(index)
        merged.update(new)
    assert len(set(recovered_ids)) == 5
    NEW_WORK.mkdir(exist_ok=True)
    for name in ('module.bc', 'module.ll', 'cg.txt', 'user.txt', 'entry.txt'):
        target = NEW_WORK / name
        if not target.exists():
            target.symlink_to(WORK / name)
        assert sha(target) == sha(WORK / name)
    (NEW_WORK / 'taint.txt').write_text(''.join(merged[index] for index in sorted(merged)))
    (NEW_WORK / 'affected-functions.txt').write_text('\n'.join(sorted(selected)) + '\n')
    plan.update(original_summary_count=len(original), merged_summary_count=len(merged),
                new_summary_ids=recovered_ids, original_taint_sha256=sha(WORK / 'taint.txt'),
                merged_taint_sha256=sha(NEW_WORK / 'taint.txt'), work=str(NEW_WORK),
                taint_run=args.taint_run)
    (DEST / 'affected-plan.json').write_text(json.dumps(plan, indent=2) + '\n')
    print('Merged summaries:', len(original), '->', len(merged), flush=True)


if __name__ == '__main__':
    main()
