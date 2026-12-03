"""Retry ordinary roots that could not finish in the 4 GiB worker at 8 GiB."""
from datetime import datetime, timezone
import json
from pathlib import Path
import re
import subprocess
import time

root = Path.home() / "kubo-repro/paper/sound-case"
work = root / "sound-full-analysis"
base = Path(__file__).resolve().parents[1] / "results/sound-full/allyes"
dest = base / "isolation"
while not (dest / "combined.json").exists():
    time.sleep(15)
state = json.loads((dest / "combined.json").read_text())
large = {"_snd_emu10k1_audigy_init_efx", "_snd_emu10k1_init_efx"}
selected = sorted(set(state["missing_functions"]) - large)
if not selected:
    print("No additional ordinary roots require a larger-memory retry.", flush=True)
    raise SystemExit(0)
selection = work / "retry-functions.txt"
selection.write_text("\n".join(selected) + "\n")
command = [root / "kubo/llvm/bins-9.0/bin/opt", "-load", root / "sound-batched-build/KSym/KSym.so",
           "-KSym", "-kubo-isolate-functions", "-kubo-include-blacklisted",
           "-kubo-only-functions=" + str(selection), "-cgf", work / "cg.txt",
           "-outf", work / "retry-result", "-taintf", work / "taint.txt",
           "-usrinputf", work / "user.txt", "-entryf", work / "entry.txt",
           "-disable-output", work / "module.bc"]
retry = {"status": "running", "functions": selected, "memory_gib": 8,
         "started_utc": datetime.now(timezone.utc).isoformat()}
(dest / "retry.json").write_text(json.dumps(retry, indent=2) + "\n")
with (dest / "retry.log").open("w") as stream:
    code = subprocess.run(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT, cwd=work).returncode


def sections(raw):
    result = {}
    for section in raw.split("[info]dealing with func:")[1:]:
        name = section.splitlines()[0]
        marker = "[info] func " + name + " is finished,"
        if marker in section:
            end = section.index("\n", section.index(marker))
            result[name] = "[info]dealing with func:" + section[:end] + "\n"
    return result


completed = sections((base / "result.txt").read_text())
for path in work.glob("retry-result.*.txt"):
    completed.update(sections(path.read_text(errors="replace")))
raw = "".join(completed[name] for name in sorted(completed))
(base / "result.txt").write_text(raw)
missing = sorted(set(state["missing_functions"]) - set(completed))
state.update(status="complete" if not missing else "partial", completed=len(completed),
             missing_functions=missing,
             confirmed_records=len(re.findall(r"^confirmed UB:", raw, re.M)),
             false_records=len(re.findall(r"^false UB:", raw, re.M)),
             unsure_records=len(re.findall(r"^unsure UB:", raw, re.M)),
             completed_utc=datetime.now(timezone.utc).isoformat())
(dest / "combined.json").write_text(json.dumps(state, indent=2) + "\n")
retry.update(status="finished", exit_code=code,
             completed=[name for name in selected if name in completed],
             missing=[name for name in selected if name in missing])
(dest / "retry.json").write_text(json.dumps(retry, indent=2) + "\n")
print(json.dumps(retry, indent=2), flush=True)
