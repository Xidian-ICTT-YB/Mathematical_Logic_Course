"""Analyze upstream/generated artifacts; outputs stay in repository tmp."""
from pathlib import Path
import hashlib, json, re
from project_paths import ROOT, TMP, HEADER
QCP = ROOT / 'vendor/qcp'
CASES = ['LOS_ListInit', 'List_Add', 'LOS_ListDelete']
summary = []
for name in CASES:
    d = TMP / 'results' / name
    entry = {'case': name}
    for kind in ['goal', 'proof_auto', 'proof_manual', 'goal_check']:
        path = d / f'{name}_{kind}.v'
        text = path.read_text(encoding='utf-8')
        entry[kind] = {'sha256': hashlib.sha256(path.read_bytes()).hexdigest(),
                       'lemmas': re.findall(r'^Lemma (\w+)', text, re.M),
                       'admitted': len(re.findall(r'\bAdmitted\.', text)),
                       'matches_upstream': text == (QCP / f'SeparationLogic/examples/LiteOS/{path.name}').read_text(encoding='utf-8')}
    entry['vc_names'] = re.findall(r'^Definition (\w+)', (d / f'{name}_goal.v').read_text(encoding='utf-8'), re.M)
    entry['vc_count'] = len(entry['vc_names'])
    summary.append(entry)
(TMP / 'case-analysis.json').write_text(json.dumps(summary, ensure_ascii=False, indent=2), encoding='utf-8')
for x in summary:
    print(x['case'], 'VCs=', x['vc_count'], 'auto=', len(x['proof_auto']['lemmas']), 'manual=', len(x['proof_manual']['lemmas']), 'raw_admitted=', x['proof_auto']['admitted'] + x['proof_manual']['admitted'])

def body(text, name):
    text = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
    matches = list(re.finditer(r'\b'+name+r'\s*\([^)]*\)\s*\{', text))
    if len(matches) != 1:
        raise ValueError((name, len(matches)))
    start = matches[0].end(); depth = 1; end = start
    while depth:
        depth += (text[end] == '{') - (text[end] == '}'); end += 1
    return text[start:end-1].strip()

def normalized(text):
    return re.sub(r'\s+', '', text.replace('NULL', '(LOS_DL_LIST *)0'))
oh = HEADER.read_text(encoding='utf-8')
comparisons = []
for case, names in [('LOS_ListInit',['LOS_ListInit']), ('List_Add',['LOS_ListAdd','LOS_ListTailInsert','LOS_ListHeadInsert']), ('LOS_ListDelete',['LOS_ListDelete'])]:
    src = (QCP / f'QCP_examples/LiteOS/{case}.c').read_text(encoding='utf-8')
    for name in names:
        a, b = body(src,name), body(oh,name)
        comparisons.append({'function': name, 'qcp': a, 'openharmony': b, 'equal_after_comment_whitespace_null_normalization': normalized(a)==normalized(b)})
(TMP / 'comparison.json').write_text(json.dumps(comparisons,ensure_ascii=False,indent=2),encoding='utf-8')
for x in comparisons:
    print(x['function'], 'body_equal=',x['equal_after_comment_whitespace_null_normalization'])
assert all(x['equal_after_comment_whitespace_null_normalization'] for x in comparisons)
