"""Verify the full normalized input and rerun the root affected by trap lowering."""
from datetime import datetime, timezone
import hashlib
import json
from pathlib import Path
import re
import subprocess

root = Path.home() / "kubo-repro/paper/sound-case"
work = root / "sound-full-analysis"
base = Path(__file__).resolve().parents[1] / "results/sound-full/allyes"
dest = base / "isolation"
plugin = root / "sound-batched-build/KSym/KSym.so"
selection = work / "normalization-functions.txt"
selection.write_text("snd_ctl_elem_add\n")
output = work / "normalization-fixed-result"
arguments = [root / "kubo/llvm/bins-9.0/bin/opt", "-load", plugin, "-KSym",
             "-cgf", work / "cg.txt", "-outf", output, "-taintf", work / "taint.txt",
             "-usrinputf", work / "user.txt", "-entryf", work / "entry.txt",
             "-disable-output", work / "module.bc"]
commands = {
    "input-verify": [root / "kubo/llvm/kubo-bins-9.0/build/bin/opt", "-verify", "-disable-output", work / "module.bc"],
    "normalized-verify": [*arguments, "-kubo-verify-normalized-only"],
    "affected-root": [*arguments, "-kubo-isolate-functions", "-kubo-only-functions=" + str(selection)],
}
validation = {"started_utc": datetime.now(timezone.utc).isoformat(), "steps": {},
              "input_sha256": hashlib.sha256((work / "module.bc").read_bytes()).hexdigest(),
              "fixed_analyzer_sha256": hashlib.sha256(plugin.read_bytes()).hexdigest(),
              "affected_functions": ["snd_ctl_elem_add"]}
for name, command in commands.items():
    with (dest / (name + ".log")).open("w") as stream:
        code = subprocess.run(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT, timeout=900, cwd=work).returncode
    validation["steps"][name] = {"exit_code": code, "command": list(map(str, command))}
    if code:
        validation["status"] = "failed"
        (dest / "normalization-validation.json").write_text(json.dumps(validation, indent=2) + "\n")
        raise SystemExit(name + " failed")
reanalysis = "".join(file.read_text() for file in work.glob("normalization-fixed-result.*.txt"))
if "[info] func snd_ctl_elem_add is finished," not in reanalysis:
    raise SystemExit("The affected root did not complete")
raw = (base / "result.txt").read_text()
sections = {}
for chunk in raw.split("[info]dealing with func:")[1:]:
    name = chunk.splitlines()[0]
    sections[name] = "[info]dealing with func:" + chunk
sections["snd_ctl_elem_add"] = reanalysis
result = "".join(sections[name] for name in sorted(sections))
(base / "result.txt").write_text(result)
validation["status"] = "passed"
validation["completed_utc"] = datetime.now(timezone.utc).isoformat()
(dest / "normalization-validation.json").write_text(json.dumps(validation, indent=2) + "\n")
state = json.loads((dest / "combined.json").read_text())
state["normalization_validation"] = validation
state["confirmed_records"] = len(re.findall(r"^confirmed UB:", result, re.M))
state["false_records"] = len(re.findall(r"^false UB:", result, re.M))
state["unsure_records"] = len(re.findall(r"^unsure UB:", result, re.M))
(dest / "combined.json").write_text(json.dumps(state, indent=2) + "\n")
print("Full input and normalized module verified. The affected root completed.")
