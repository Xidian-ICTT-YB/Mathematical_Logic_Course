#!/usr/bin/env python3
"""Run the actual KUBO static pipeline on Linux 5.2's floppy translation unit."""
import argparse
import hashlib
import json
import os
import difflib
from pathlib import Path
import shlex
import subprocess
import sys
import time
from datetime import datetime, timezone

ROOT = Path.home() / "kubo-repro"
REPO = ROOT / "kubo"
BASE = ROOT / "paper"
SRC = BASE / "linux-5.2"
OBJ = BASE / "obj-5.2"
OUT = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser()
parser.add_argument("--variant", choices=("old", "fixed"), default="old")
parser.add_argument("--kubo-timeout", type=int, default=600)
args = parser.parse_args()
WORK = BASE / args.variant
WORK.mkdir(exist_ok=True)
LOGS = OUT / "logs" / args.variant
LOGS.mkdir(exist_ok=True)
ENV = os.environ.copy()
ENV["LD_LIBRARY_PATH"] = ":".join([str(ROOT / "compat/lib/x86_64-linux-gnu"), str(ROOT / "compat/usr/lib/x86_64-linux-gnu"), str(ROOT / "venv/lib/python3.10/site-packages/z3/lib"), ENV.get("LD_LIBRARY_PATH", "")])
NATIVE = REPO / "llvm/kubo-bins-9.0/build/bin"
PRE = REPO / "llvm/bins-9.0/bin"
STATE = {"variant": args.variant, "scope": "one real driver translation unit; division sanitizer only; static execution", "started_utc": datetime.now(timezone.utc).isoformat(), "status": "running", "steps": {}}
(OUT / "results").mkdir(exist_ok=True)
STATE["kubo_commit"] = subprocess.check_output(["git", "rev-parse", "HEAD"], cwd=REPO, text=True).strip()
STATE["analyzer_sha256"] = hashlib.sha256((REPO / "pass/build/KSym/KSym.so").read_bytes()).hexdigest()
STATE["runner_sha256"] = hashlib.sha256(Path(__file__).read_bytes()).hexdigest()


def save():
    (OUT / "results" / (args.variant + "-pipeline.json")).write_text(json.dumps(STATE, indent=2) + "\n")


def run(name, command, cwd=WORK, timeout=180, stdout_path=None):
    print("START", args.variant, name, flush=True)
    start = time.monotonic()
    log_path = LOGS / (name + ".log")
    with log_path.open("w") as log:
        log.write("COMMAND: " + shlex.join(list(map(str, command))) + "\n")
        log.flush()
        try:
            if stdout_path:
                with Path(stdout_path).open("w") as output:
                    proc = subprocess.run(list(map(str, command)), cwd=cwd, env=ENV, stdout=output, stderr=log, timeout=timeout)
            else:
                proc = subprocess.run(list(map(str, command)), cwd=cwd, env=ENV, stdout=log, stderr=subprocess.STDOUT, timeout=timeout)
            code = proc.returncode
        except subprocess.TimeoutExpired:
            code = 124
            log.write(f"\nTIMEOUT after {timeout} seconds\n")
    STATE["steps"][name] = {"exit_code": code, "seconds": round(time.monotonic() - start, 2), "command": list(map(str, command)), "log": str(log_path)}
    save()
    print(name, code, flush=True)
    if code:
        STATE["status"] = "failed"
        save()
        print("\n".join(log_path.read_text(errors="replace").splitlines()[-25:]), flush=True)
        raise SystemExit(code if code > 0 else 1)


sys.path.insert(0, str(REPO / "work"))
from cmd_util import CMDParser, CMDResult
from linux_stable import BUILDER

build_log = (OUT / "logs/kernel-floppy-build.log").read_text()
lines = [line.strip() for line in build_log.splitlines() if line.strip().startswith("gcc ") and " -c -o drivers/block/floppy.o " in line]
assert len(lines) == 1, f"Expected one driver compile command, got {len(lines)}"
options = CMDResult(CMDParser(), shlex.split(lines[0])[1:])
BUILDER.build(options)
flags = [flag for flag in shlex.split(options.organize()) if not flag.startswith("-D")]
# Keep macro string quotes literal when using subprocess argv, rather than a shell.
flags.extend("-D" + definition for definition in options.defs)
STATE["original_gcc_command"] = lines[0]
STATE["kubo_filtered_flags"] = flags
source = SRC / "drivers/block/floppy.c"
text = source.read_text()
if args.variant == "fixed":
    old = "\traw_cmd->length = 4 * F_SECT_PER_TRACK;\n"
    assert text.count(old) == 1
    text = text.replace(old, old + "\n\tif (!F_SECT_PER_TRACK)\n\t\treturn;\n", 1)
    old = "\t    g->head <= 0 ||\n"
    assert text.count(old) == 1
    text = text.replace(old, old + "\t    /* check for zero in F_SECT_PER_TRACK */\n\t    (unsigned char)((g->sect << 2) >> FD_SIZECODE(g)) == 0 ||\n", 1)
    source = SRC / "drivers/block/floppy-fixed-kubo.c"
    source.write_text(text)
    (OUT / "sources/floppy-fixed.c").write_text(text)
    (OUT / "sources/floppy-fix.patch").write_text("".join(difflib.unified_diff(
        (SRC / "drivers/block/floppy.c").read_text().splitlines(keepends=True),
        text.splitlines(keepends=True), fromfile="a/drivers/block/floppy.c", tofile="b/drivers/block/floppy.c")))
STATE["source"] = str(source)
STATE["source_sha256"] = hashlib.sha256(source.read_bytes()).hexdigest()
save()
run("irgen", [NATIVE / "clang", "-gline-tables-only", "-fno-discard-value-names", "-fsanitize=integer-divide-by-zero", "-emit-llvm", *flags, "-o", WORK / "raw.bc", source], cwd=OBJ)
annotated = source.with_name(source.stem + "-user-kubo.c")
annotated.write_text("#define __user __attribute__((noderef))\n\n" + text)
run("user-annotations", [NATIVE / "catch__user", annotated, "--", *flags, WORK / "built-in_kubo.txt"], cwd=OBJ)
run("optimize", [NATIVE / "opt", "-std-link-opts", "-O2", "-verify", WORK / "raw.bc", "-o", WORK / "built-in.ll"])
run("ir-disassemble", [NATIVE / "llvm-dis", WORK / "built-in.ll", "-o", WORK / "built-in-readable.ll"])
run("callgraph", ["bash", REPO / "deps/pex/exe.sh", PRE / "opt", REPO / "deps/pex/build/gatlin/libgatlin.so", WORK / "built-in.ll", WORK / "cg_pex.txt"], cwd=REPO / "deps/pex", timeout=300)
run("entry-analysis", [REPO / "deps/entry_analysis/build/entry_analysis", WORK / "built-in.ll", WORK / "entry.txt"])
# Follow app.py's merge of parsed __user argument indices into entry.txt.
userlines = (WORK / "built-in_kubo.txt").read_text().splitlines()
users = {}
for index, line in enumerate(userlines):
    if line.startswith("func:"):
        users.setdefault(line[5:], set()).add(userlines[index + 1].split("|")[0])
with (WORK / "entry.txt").open("a") as stream:
    for function, indices in sorted(users.items()):
        stream.write(",".join(sorted(indices)) + ":" + function + "\n")
run("taint-analysis", [PRE / "opt", "-load", REPO / "deps/taintSummary/build/SoundyAliasAnalysis/libSoundyAliasAnalysis.so", "-dr_checker", f"-callgraphFile={WORK}/cg_pex.txt", "-disable-output", f"-outputFile={WORK}/taint.txt", WORK / "built-in.ll"], timeout=300)
(WORK / "result.txt").unlink(missing_ok=True)
run("kubo-analysis", [PRE / "opt", "-load", REPO / "pass/build/KSym/KSym.so", "-KSym", "-cgf", WORK / "cg_pex.txt", "-outf", WORK / "result.txt", "-taintf", WORK / "taint.txt", "-usrinputf", WORK / "built-in_kubo.txt", "-entryf", WORK / "entry.txt", "-disable-verify", "-disable-output", WORK / "built-in.ll"], timeout=args.kubo_timeout)
for filename in ("entry.txt", "built-in_kubo.txt", "result.txt", "cg_pex.txt", "taint.txt", "built-in-readable.ll"):
    if (WORK / filename).exists():
        (OUT / "results" / (args.variant + "-" + filename)).write_bytes((WORK / filename).read_bytes())
STATE["artifacts"] = {path.name: {"bytes": path.stat().st_size, "sha256": hashlib.sha256(path.read_bytes()).hexdigest()} for path in WORK.iterdir() if path.is_file()}
STATE["status"] = "complete"
save()
print("COMPLETE", args.variant, flush=True)
