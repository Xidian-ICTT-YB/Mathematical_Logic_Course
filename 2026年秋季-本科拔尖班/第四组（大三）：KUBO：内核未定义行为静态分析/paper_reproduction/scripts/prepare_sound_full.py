"""Prepare a maximal x86 Kbuild sound configuration and capture actual C commands."""
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import shlex
import subprocess
import sys
import time

project = Path(__file__).resolve().parents[2]
dest = project / "paper_reproduction/results/sound-full/allyes"
root = Path.home() / "kubo-repro/paper/sound-case"
src = root / "linux-5.4.1"
obj = root / "sound-full-allyes-build"
obj.mkdir(exist_ok=True)
dest.mkdir(parents=True, exist_ok=True)
state = {"status": "preparing", "kernel": "5.4.1", "architecture": "x86_64",
         "source": str(src), "object": str(obj), "steps": {},
         "started_utc": datetime.now(timezone.utc).isoformat()}
state_path = dest / "preparation.json"

def save():
    state_path.write_text(json.dumps(state, indent=2) + "\n")

def run(label, command):
    print("START", label, flush=True)
    start = time.monotonic()
    with (dest / (label + ".log")).open("w") as log:
        log.write(shlex.join(list(map(str, command))) + "\n")
        log.flush()
        code = subprocess.call(list(map(str, command)), stdout=log, stderr=subprocess.STDOUT)
    state["steps"][label] = {"exit_code": code, "seconds": round(time.monotonic()-start, 2)}
    save()
    print("END", label, code, flush=True)
    if code:
        print((dest / (label + ".log")).read_text(errors="replace")[-3000:], flush=True)
    return code

save()
if not (obj / ".config").exists():
    if run("allyesconfig", ["make", "HOSTCFLAGS=-O2 -fcommon", "-C", src, "O=" + str(obj), "allyesconfig"]):
        raise SystemExit(1)
compat = [src / "scripts/config", "--file", obj / ".config",
          "--enable", "COMPILE_TEST", "--disable", "STACK_VALIDATION",
          "--disable", "UNWINDER_ORC", "--enable", "UNWINDER_FRAME_POINTER",
          "--disable", "RETPOLINE", "--disable", "GCC_PLUGINS",
          "--disable", "DEBUG_INFO", "--disable", "IKHEADERS",
          "--disable", "IKCONFIG", "--disable", "MODULE_SIG", "--disable", "KASAN",
          "--disable", "KCOV", "--disable", "UBSAN", "--disable", "GCOV_KERNEL",
          "--disable", "FTRACE", "--disable", "LIVEPATCH", "--disable", "TRIM_UNUSED_KSYMS",
          "--set-str", "SYSTEM_TRUSTED_KEYS", ""]
if run("compat-config", compat):
    raise SystemExit(1)
if run("olddefconfig", ["make", "HOSTCFLAGS=-O2 -fcommon", "-C", src, "O=" + str(obj), "olddefconfig"]):
    raise SystemExit(1)
if run("prepare", ["make", "HOSTCFLAGS=-O2 -fcommon", "-C", src, "O=" + str(obj), "-j4", "prepare"]):
    raise SystemExit(1)
native_code = run("native-sound", ["make", "HOSTCFLAGS=-O2 -fcommon", "-C", src, "O=" + str(obj), "-k", "-j4", "V=1", "sound/"])
sys.path.insert(0, str(root / "kubo/work"))
from cmd_util import CMDParser, CMDResult
from linux_stable import BUILDER
commands = {}
for cmdfile in sorted((obj / "sound").rglob(".*.cmd")):
    for line in cmdfile.read_text(errors="replace").splitlines():
        if not line.startswith("cmd_") or " := gcc " not in line:
            continue
        argv = shlex.split(line.split(" := ", 1)[1])[1:]
        for separator in (";", "&&"):
            if separator in argv:
                argv = argv[:argv.index(separator)]
        sources = [Path(arg) for arg in argv if arg.endswith(".c") and arg.startswith(str(src / "sound/"))]
        if "-c" not in argv or len(sources) != 1:
            continue
        opts = CMDResult(CMDParser(), argv)
        BUILDER.build(opts)
        flags = [flag for flag in shlex.split(opts.organize()) if not flag.startswith("-D")]
        flags.extend("-D" + definition for definition in opts.defs)
        commands[str(sources[0])] = shlex.join(flags)
all_sources = sorted(str(path.relative_to(src)) for path in (src / "sound").rglob("*.c"))
selected = sorted(str(Path(path).relative_to(src)) for path in commands)
state.update(status="complete" if native_code == 0 else "native_errors",
             captured_translation_units=len(commands), total_c_sources=len(all_sources),
             config_sha256=hashlib.sha256((obj / ".config").read_bytes()).hexdigest(),
             selected=selected, excluded=sorted(set(all_sources)-set(selected)))
(dest / "parse.json").write_text(json.dumps(commands, indent=2) + "\n")
(dest / "kernel.config").write_bytes((obj / ".config").read_bytes())
save()
print("CAPTURED", len(commands), "OF", len(all_sources), flush=True)


