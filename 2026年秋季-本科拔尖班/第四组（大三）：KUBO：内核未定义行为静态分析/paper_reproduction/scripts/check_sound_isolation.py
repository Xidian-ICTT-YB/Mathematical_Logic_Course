"""Compare standard and isolated execution on the existing division controls."""
import argparse
import json
from pathlib import Path
import re
import subprocess

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--batched", action="store_true")
args = parser.parse_args()
project = Path(__file__).resolve().parents[2]
root = Path.home() / "kubo-repro/paper/sound-case"
dest = project / "paper_reproduction/results/sound-full/allyes/isolation" / ("controls-batched" if args.batched else "controls")
dest.mkdir(parents=True, exist_ok=True)
work = root / ("sound-batched-controls" if args.batched else "sound-isolation-controls")
work.mkdir(exist_ok=True)
base = Path.home() / "kubo-repro/paper/micro"
tools = root / "kubo"
cases = {"direct-positive": 1, "guarded-negative": 0, "interprocedural-positive": 1,
         "constant-negative": 0, "interprocedural-negative": 0}
results = []
for name, expected in cases.items():
    source = base / name
    result = {"case": name, "expected_confirmed": expected}
    for mode in ("standard", "isolated"):
        output = work / (name + "-" + mode)
        plugin = (tools / "pass/build-local/KSym/KSym.so" if mode == "standard" else
                  root / ("sound-batched-build" if args.batched else "sound-isolated-build") / "KSym/KSym.so")
        command = [tools / "llvm/bins-9.0/bin/opt", "-load", plugin, "-KSym",
                   "-cgf", source / "cg.txt", "-outf", output,
                   "-taintf", source / "taint.txt", "-usrinputf", source / "user.txt",
                   "-entryf", source / "entry.txt", "-disable-output", source / "module.bc"]
        if mode == "isolated":
            command.append("-kubo-isolate-functions")
            if args.batched:
                command.append("-kubo-function-batch=16")
        with (dest / (name + "-" + mode + ".log")).open("w") as stream:
            code = subprocess.run(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT, timeout=120).returncode
        raw = output.read_text() if mode == "standard" else "".join(
            path.read_text() for path in sorted(work.glob(output.name + ".*.txt")))
        confirmed = len(re.findall(r"^confirmed UB:", raw, re.M))
        result[mode] = {"exit_code": code, "confirmed_records": confirmed}
        (dest / (name + "-" + mode + ".txt")).write_text(raw)
    result["passed"] = all(result[mode] == {"exit_code": 0, "confirmed_records": expected}
                           for mode in ("standard", "isolated"))
    results.append(result)
(dest / "results.json").write_text(json.dumps(results, indent=2) + "\n")
print(json.dumps(results, indent=2))
raise SystemExit(0 if all(result["passed"] for result in results) else 1)
