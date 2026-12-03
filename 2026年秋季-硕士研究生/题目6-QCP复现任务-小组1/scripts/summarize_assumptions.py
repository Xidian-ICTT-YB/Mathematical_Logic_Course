from pathlib import Path
import re,json
from project_paths import TMP
text=(TMP/'logs/assumptions.log').read_text(encoding='utf-8')
assert 'Error:' not in text
assert not re.search(r'^(?:\S*\.)?proof_of_\w+\s*:',text,re.M), 'A case obligation leaked into assumptions'
blocks=re.findall(r'^AUDIT_BEGIN (\S+)\n(.*?)(?=^AUDIT_BEGIN |^AUDIT_END)',text,re.M|re.S)
assert len(blocks)==16, f'Expected 16 theorem reports, got {len(blocks)}'
reports={}
for theorem,block in blocks:
    names=sorted(set(re.findall(r'^([A-Za-z_][\w.\x27]*)\s*(?::|\n\s*:)',block,re.M))-{'Axioms'})
    assert names or 'Closed under the global context' in block,(theorem,block)
    reports[theorem]=names
names=sorted(set(n for constants in reports.values() for n in constants))
assert not any('proof_of_' in n or 'soundness' in n.lower() for n in names),names
result={'checked_theorems':len(reports),'assumption_constants':names,'per_theorem':reports,'raw_log':'logs/assumptions.log','contains_unproven_case_obligation':False}
(TMP/'assumption-summary.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
print('PASS no case theorem appears as an assumption.')
print('Actual dependency constants:')
for n in names: print(' ',n)
