"""Exercise indexed lookups against original scans on real, completed sound roots."""
import json
from pathlib import Path
from recover_sound_roots import invoke, WORK, BASE, DEST

raw = (BASE / 'result.txt').read_text()
prior = {}
for section in raw.split('[info]dealing with func:')[1:]:
    prior[section.splitlines()[0]] = section


def reports(text):
    return sorted(line for line in text.splitlines()
                  if line.startswith(('confirmed UB:', 'unsure UB:', 'false UB:')))


rows = []
for function in ('__snd_timer_user_ioctl', 'snd_wavefront_synth_ioctl', 'snd_ctl_elem_add'):
    directory = DEST / 'controls/full' / function
    record = invoke(WORK, directory, function, seconds=300)
    actual = reports((directory / 'result.txt').read_text())
    expected = reports(prior[function])
    passed = record['status'] == 'complete' and actual == expected and not record['caller_timeouts']
    rows.append({'function': function, 'passed': passed,
                 'actual_report_lines': actual, 'expected_report_lines': expected,
                 'original_scan_comparison_enabled': True})
    print(function, passed, flush=True)
(DEST / 'full-controls.json').write_text(json.dumps({'status': 'passed' if all(row['passed'] for row in rows) else 'failed',
                                                    'results': rows}, indent=2) + '\n')
raise SystemExit(0 if all(row['passed'] for row in rows) else 1)
