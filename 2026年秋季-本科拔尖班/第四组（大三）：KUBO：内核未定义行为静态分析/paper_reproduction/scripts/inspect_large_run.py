#!/usr/bin/env python3
"""Audit prior large-run artifacts without interpreting them as valid detections."""
import collections
import hashlib
import json
from pathlib import Path
import shlex

out = Path(__file__).resolve().parents[1]
repo = Path('/home/ok/kubo-ndss2021/repo/kubo')
code = repo / 'code'
tag = 'linux-stable-5.4.1'
parse = code / 'logs' / tag / 'parse.log'
runs = json.loads(parse.read_text())
src = code / 'srcs' / tag
obj = code / 'objs' / tag
groups = ['block', 'fs/fat', 'fs/isofs', 'drivers/rapidio',
          'drivers/usb/misc/sisusbvga', 'sound/core']
inventory = {'scope': 'audit only; existence does not establish successful analysis',
             'prior_repository': str(repo), 'kernel': tag, 'parsed_source_commands': len(runs),
             'parse_sha256': hashlib.sha256(parse.read_bytes()).hexdigest(),
             'groups': {}, 'artifact_counts': {}, 'source_patches_audited': False}
for group in groups:
    subset = [str(Path(p).relative_to(src)) for p in runs if Path(p).is_relative_to(src / group)]
    inventory['groups'][group] = {'translation_units': len(subset), 'sources': subset}
for sub in ('bcfs', 'tras'):
    paths = [p for p in (code / sub / tag).rglob('*') if p.is_file()]
    inventory['artifact_counts'][sub] = {'files': len(paths), 'bytes': sum(p.stat().st_size for p in paths),
        'suffixes': dict(collections.Counter(p.suffix for p in paths))}
for file in ('vmlinux', 'Module.symvers', '.config'):
    p = obj / file
    inventory[file] = {'exists': p.exists(), 'bytes': p.stat().st_size if p.exists() else 0}
for name in ('kernel-build.log', 'kernel-irgen.log', 'kernel-trans.log', 'kernel-taint_ana.log'):
    p = Path('/home/ok/kubo-ndss2021/logs') / name
    text = p.read_text(errors='replace')
    errors = [line[:400] for line in text.splitlines() if any(x in line for x in
        ('error:', 'Error ', 'IRGen fail', 'analysis fail', 'segmentation', 'Segmentation', 'Killed'))]
    inventory[name] = {'error_lines': len(errors), 'examples': errors[:5]}
dest = out / 'results/extended'
dest.mkdir(parents=True, exist_ok=True)
(dest / 'prior-large-run-audit.json').write_text(json.dumps(inventory, indent=2) + '\n')
print(json.dumps({k: v for k, v in inventory.items() if k != 'groups'}, indent=2))
print('SELECTED GROUPS:', {g: x['translation_units'] for g,x in inventory['groups'].items()})
print('EXAMPLE FLAGS:', repr(shlex.split(next(iter(runs.values())))[-6:]))
