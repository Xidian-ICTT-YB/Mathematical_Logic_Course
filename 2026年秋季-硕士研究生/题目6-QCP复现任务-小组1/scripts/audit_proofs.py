from pathlib import Path
import re
from project_paths import ROOT, TMP, HEADER
commands=[]
count=0
for case in ['LOS_ListInit','List_Add','LOS_ListDelete']:
    goal=(TMP/f'results/{case}/{case}_goal.v').read_text(encoding='utf-8')
    goals=re.findall(r'^Definition (\w+)',goal,re.M)
    commands.append(f'Require Import SimpleC.EE.LiteOS.{case}_goal_check.')
    proved=[]
    for kind in ['proof_auto','proof_manual']:
        text=(ROOT/f'proofs/{case}_{kind}.v').read_text(encoding='utf-8')
        clean=re.sub(r'\(\*.*?\*\)','',text,flags=re.S)
        assert not re.search(r'\b(?:Admitted|admit|Axiom|Parameter)\b',clean),case
        names=re.findall(r'^Lemma (proof_of_\w+)\s*:',clean,re.M)
        proved.extend(n.removeprefix('proof_of_') for n in names)
    assert set(goals)==set(proved) and len(goals)==len(proved),(case,goals,proved)
    for goal in goals:
        commands.append(f'Goal True. idtac "AUDIT_BEGIN {case}.{goal}". exact I. Qed.')
        commands.append(f'Print Assumptions {case}_goal_check.VC_Correctness.proof_of_{goal}.')
    count+=len(goals)
commands.append('Goal True. idtac "AUDIT_END". exact I. Qed.')
(TMP/'AssumptionAudit.v').write_text('\n'.join(commands)+'\n',encoding='utf-8')
print(f'PASS source audit: {count} obligations covered; no local admitted proof or extra axiom.')
