"""Compare five saved function bodies; normalization rules are explicit below."""
from pathlib import Path
import re
import sys
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

# Comparison input: OpenHarmony-v4.1-Release, kernel_liteos_a/kernel/include/los_list.h
from project_paths import ROOT as project, HEADER
header = HEADER.read_text(encoding='utf-8')

def body(text, name):
    text = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
    matches = list(re.finditer(r'\b' + re.escape(name) + r'\s*\([^)]*\)\s*\{', text))
    if len(matches) != 1:
        raise ValueError(f'{name}: expected one function body, found {len(matches)}')
    start = matches[0].end()
    end, depth = start, 1
    while depth:
        depth += (text[end] == '{') - (text[end] == '}')
        end += 1
    return text[start:end-1]

def normalize(text):
    return re.sub(r'\s+', '', text.replace('NULL', '(LOS_DL_LIST *)0'))

results = []
for case, names in [
    ('LOS_ListInit', ['LOS_ListInit']),
    ('List_Add', ['LOS_ListAdd', 'LOS_ListTailInsert', 'LOS_ListHeadInsert']),
    ('LOS_ListDelete', ['LOS_ListDelete']),
]:
    source = (project / f'vendor/qcp/QCP_examples/LiteOS/{case}.c').read_text(encoding='utf-8')
    for name in names:
        equal = normalize(body(source, name)) == normalize(body(header, name))
        print(f'{name}: body_equal={equal}')
        results.append(equal)
raise SystemExit(0 if all(results) else 1)
