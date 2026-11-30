"""Finish the other sound roots while the two large initialization roots run."""
import argparse
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import resource
import signal
import subprocess
import time

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--batched", action="store_true")
args = parser.parse_args()
root = Path.home() / "kubo-repro/paper/sound-case"
work = root / "sound-full-analysis"
dest = Path(__file__).resolve().parents[1] / "results/sound-full/allyes/isolation"
original = dest / "run.json"
plugin = root / ("sound-batched-build" if args.batched else "sound-isolated-build") / "KSym/KSym.so"
large = {"_snd_emu10k1_audigy_init_efx", "_snd_emu10k1_init_efx"}
roots = set(re.findall(r'^define\s+.*?@([\w.$]+)\(', (work / "module.ll").read_text(), re.M))
initial = (dest / "original-result.txt").read_text()


def sections(raw):
    found = {}
    for chunk in raw.split("[info]dealing with func:")[1:]:
        name = chunk.splitlines()[0]
        marker = "[info] func " + name + " is finished,"
        if marker in chunk:
            end = chunk.index("\n", chunk.index(marker))
            found[name] = "[info]dealing with func:" + chunk[:end] + "\n"
    return found


def save(path, data):
    temporary = path.with_suffix(".tmp")
    temporary.write_text(json.dumps(data, indent=2) + "\n")
    temporary.replace(path)


def receipts(path):
    return re.findall(r'^\[isolation\] (\S+) exit=(-?\d+) signal=(\d+)$',
                      path.read_text(errors="replace"), re.M)


def stop_original_parent(prefix="isolated-result"):
    target = str(work / prefix).encode()
    for entry in Path("/proc").iterdir():
        if not entry.name.isdecimal():
            continue
        try:
            argv = (entry / "cmdline").read_bytes().split(b"\0")
            if target not in argv or b"-KSym" not in argv:
                continue
            parent = int(re.search(r"^PPid:\s*(\d+)", (entry / "status").read_text(), re.M)[1])
            if "python" not in (Path("/proc") / str(parent) / "comm").read_text():
                continue
            pid = int(entry.name)
            os.kill(pid, signal.SIGSTOP)
            children = (entry / "task" / entry.name / "children").read_text().split()
            for child in children:
                os.kill(int(child), signal.SIGTERM)
            os.kill(pid, signal.SIGTERM)
            os.kill(pid, signal.SIGCONT)
            return True
        except (FileNotFoundError, ProcessLookupError):
            continue
    return False


if args.batched:
    stop_original_parent("remaining-result")
    for entry in Path("/proc").iterdir():
        if not entry.name.isdecimal() or int(entry.name) == os.getpid():
            continue
        try:
            argv = (entry / "cmdline").read_bytes().split(b"\0")
            if any(value.endswith(b"/finish_sound_full.py") for value in argv) and b"--batched" not in argv:
                os.kill(int(entry.name), signal.SIGTERM)
        except (FileNotFoundError, ProcessLookupError):
            pass
completed = sections(initial)
for pattern in ("isolated-result.*.txt", "remaining-result.*.txt"):
    for path in work.glob(pattern):
        completed.update(sections(path.read_text(errors="replace")))
selection = work / "remaining-roots.txt"
selected = sorted(roots - set(completed) - large)
selection.write_text("\n".join(selected) + "\n")
prefix = work / ("batched-result" if args.batched else "remaining-result")
command = [root / "kubo/llvm/bins-9.0/bin/opt", "-load", plugin, "-KSym",
           "-kubo-isolate-functions", "-kubo-include-blacklisted",
           "-kubo-only-functions=" + str(selection),
           "-cgf", work / "cg.txt", "-outf", prefix, "-taintf", work / "taint.txt",
           "-usrinputf", work / "user.txt", "-entryf", work / "entry.txt",
           "-disable-output", work / "module.bc"]
if args.batched:
    command.append("-kubo-function-batch=16")
state = {"status": "running", "selected_functions": len(selected),
         "worker_memory_limit_gib": 4, "parent_inherited_hard_limit": True,
         "roots_per_process": 16 if args.batched else 1,
         "started_utc": datetime.now(timezone.utc).isoformat(), "command": list(map(str, command))}


def limit():
    resource.setrlimit(resource.RLIMIT_AS, (4 * 1024**3, 4 * 1024**3))
    resource.setrlimit(resource.RLIMIT_CORE, (0, 0))


log_path = dest / ("batched.log" if args.batched else "remaining.log")
state_path = dest / ("batched.json" if args.batched else "remaining.json")
with log_path.open("w") as stream:
    process = subprocess.Popen(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT,
                               cwd=work, preexec_fn=limit)
    while process.poll() is None:
        time.sleep(15)
        prior = receipts(dest / "run.log")
        attempted_large = {name for name, _, _ in prior} & large
        if attempted_large == large and not state.get("original_worker_stopped"):
            state["original_worker_stopped"] = stop_original_parent()
        current = receipts(log_path)
        state.update(attempted=len(current), completed=sum(code == "0" and sig == "0" for _, code, sig in current),
                     failed=[{"function": name, "exit": int(code), "signal": int(sig)}
                             for name, code, sig in current if code != "0" or sig != "0"],
                     last_functions=[name for name, _, _ in current[-4:]])
        save(state_path, state)
    state.update(exit_code=process.returncode, status="finished")
    save(state_path, state)

# The large-function worker may still be within its per-function limit.
while not large.issubset({name for name, _, _ in receipts(dest / "run.log")}):
    time.sleep(15)
stop_original_parent()
time.sleep(2)
combined = sections(initial)
for pattern in ("isolated-result.*.txt", "remaining-result.*.txt", "batched-result.*.txt"):
    for path in work.glob(pattern):
        combined.update(sections(path.read_text(errors="replace")))
raw = "".join(combined[name] for name in sorted(combined))
(dest.parent / "result.txt").write_text(raw)
all_receipts = receipts(dest / "run.log") + receipts(dest / "remaining.log")
if args.batched:
    all_receipts += receipts(log_path)
missing = sorted(roots - set(combined))
failed = {name: {"function": name, "exit": int(code), "signal": int(sig)}
          for name, code, sig in all_receipts if name in missing}
summary = json.loads(original.read_text())
summary.update(status="complete" if not missing else "partial", exit_code=process.returncode,
               total_ir_functions=len(roots), completed=len(combined),
               missing_functions=missing, failed=list(failed.values()),
               attempted_functions=len(set(combined) | {name for name, _, _ in all_receipts}),
               confirmed_records=len(re.findall(r"^confirmed UB:", raw, re.M)),
               false_records=len(re.findall(r"^false UB:", raw, re.M)),
               unsure_records=len(re.findall(r"^unsure UB:", raw, re.M)),
               completed_utc=datetime.now(timezone.utc).isoformat(),
               remaining_worker_memory_limit_gib=4,
               remaining_worker_roots_per_process=16 if args.batched else 1,
               diagnostics=sorted(set(line for file in (dest / "run.log", log_path, dest.parent / "logs/kubo.log")
                                      for line in file.read_text(errors="replace").splitlines()
                                      if line.startswith(("Err:", "WARN:", "[err]")))),
               result_sha256=hashlib.sha256(raw.encode()).hexdigest())
save(dest / "combined.json", summary)
print(json.dumps({key: value for key, value in summary.items() if key not in ("command", "diagnostics")}, indent=2), flush=True)
