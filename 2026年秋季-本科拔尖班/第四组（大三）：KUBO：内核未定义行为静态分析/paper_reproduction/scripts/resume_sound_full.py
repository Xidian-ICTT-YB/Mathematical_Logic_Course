"""Resume sound root analyses using isolated processes and unchanged linked inputs."""
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import time

ROOT = Path.home() / "kubo-repro/paper/sound-case"
WORK = ROOT / "sound-full-analysis"
DEST = Path(__file__).resolve().parents[1] / "results/sound-full/allyes"
ISOLATION = DEST / "isolation"
PLUGIN = ROOT / "sound-isolated-build/KSym/KSym.so"
PRE = ROOT / "kubo/llvm/bins-9.0/bin"


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def save(path, data):
    temporary = path.with_suffix(".tmp")
    temporary.write_text(json.dumps(data, indent=2) + "\n")
    temporary.replace(path)


def completed_sections(raw):
    sections = {}
    for section in raw.split("[info]dealing with func:")[1:]:
        name = section.splitlines()[0]
        marker = "[info] func " + name + " is finished,"
        if marker in section:
            end = section.index("\n", section.index(marker))
            sections[name] = "[info]dealing with func:" + section[:end] + "\n"
    return sections


def main():
    ISOLATION.mkdir(exist_ok=True)
    old_result = ISOLATION / "original-result.txt"
    if not old_result.exists():
        shutil.copyfile(WORK / "result.txt", old_result)
    original = completed_sections(old_result.read_text())
    complete_file = WORK / "completed-functions.txt"
    complete_file.write_text("\n".join(sorted(original)) + "\n")
    roots = set(re.findall(r'^define\s+.*?@([\w.$]+)\(', (WORK / "module.ll").read_text(), re.M))
    prefix = WORK / "isolated-result"
    inputs = {name: sha(WORK / name) for name in ("module.bc", "cg.txt", "taint.txt", "user.txt", "entry.txt")}
    state = {"status": "running", "original_completed": len(original),
             "total_ir_functions": len(roots), "input_sha256": inputs,
             "analyzer_sha256": sha(PLUGIN), "original_analyzer_sha256": json.loads((DEST / "analysis.json").read_text())["analyzer_sha256"],
             "started_utc": datetime.now(timezone.utc).isoformat(),
             "adaptation": "Each remaining root executes in a separate child with the full linked module, original inputs, default hop=4, 8 GiB memory and 900 s wall limit.",
             "attempt_upstream_blacklist": True}
    command = [PRE / "opt", "-load", PLUGIN, "-KSym", "-kubo-isolate-functions",
               "-kubo-include-blacklisted", "-kubo-completed-functions=" + str(complete_file),
               "-cgf", WORK / "cg.txt", "-outf", prefix, "-taintf", WORK / "taint.txt",
               "-usrinputf", WORK / "user.txt", "-entryf", WORK / "entry.txt",
               "-disable-output", WORK / "module.bc"]
    state["command"] = list(map(str, command))
    save(ISOLATION / "run.json", state)
    with (ISOLATION / "run.log").open("w") as stream:
        process = subprocess.Popen(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT, cwd=WORK)
        while process.poll() is None:
            time.sleep(15)
            log = (ISOLATION / "run.log").read_text(errors="replace")
            receipts = re.findall(r'^\[isolation\] (\S+) exit=(-?\d+) signal=(\d+)$', log, re.M)
            state.update(attempted=len(receipts),
                         completed=len(original) + sum(exit_code == "0" and signal == "0" for _, exit_code, signal in receipts),
                         failed=[{"function": name, "exit": int(code), "signal": int(signal)}
                                 for name, code, signal in receipts if code != "0" or signal != "0"],
                         last_functions=[name for name, _, _ in receipts[-4:]])
            save(ISOLATION / "run.json", state)
        state["exit_code"] = process.returncode
    sections = dict(original)
    for file in sorted(WORK.glob("isolated-result.*.txt")):
        sections.update(completed_sections(file.read_text(errors="replace")))
    raw = "".join(sections[name] for name in sorted(sections))
    (DEST / "result.txt").write_text(raw)
    assert all(sha(WORK / name) == value for name, value in inputs.items())
    missing = sorted(roots - set(sections))
    log = (ISOLATION / "run.log").read_text(errors="replace")
    old_log = (DEST / "logs/kubo.log").read_text(errors="replace")
    diagnostics = sorted(set(line for line in (old_log + log).splitlines()
                             if line.startswith(("Err:", "WARN:", "[err]"))))
    state.update(status="complete" if not missing and process.returncode == 0 else "partial",
                 completed=len(sections), missing_functions=missing,
                 confirmed_records=len(re.findall(r"^confirmed UB:", raw, re.M)),
                 false_records=len(re.findall(r"^false UB:", raw, re.M)),
                 unsure_records=len(re.findall(r"^unsure UB:", raw, re.M)),
                 diagnostics=diagnostics,
                 source_files_covered=json.loads((DEST / "coverage.json").read_text())["covered_c_sources"],
                 taint_timeouts=[line.removesuffix(" didn't finish")
                                 for line in (DEST / "logs/taint.log").read_text().splitlines()
                                 if line.endswith(" didn't finish")],
                 completed_utc=datetime.now(timezone.utc).isoformat())
    save(ISOLATION / "run.json", state)
    for name in ("user.txt", "entry.txt", "cg.txt", "taint.txt"):
        shutil.copyfile(WORK / name, DEST / name)
    print(json.dumps({key: value for key, value in state.items() if key not in ("command", "diagnostics")}, indent=2), flush=True)


if __name__ == "__main__":
    main()
