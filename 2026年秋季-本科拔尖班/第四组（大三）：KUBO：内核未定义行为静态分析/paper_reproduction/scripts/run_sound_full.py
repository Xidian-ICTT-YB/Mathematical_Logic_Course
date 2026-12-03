"""Compile and analyze the complete Kbuild-selected Linux 5.4.1 sound tree."""
import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
from datetime import datetime, timezone
import hashlib
import json
import os
from pathlib import Path
import re
import resource
import shlex
import shutil
import signal
import subprocess
import time

PROJECT = Path(__file__).resolve().parents[2]
DEST = PROJECT / "paper_reproduction/results/sound-full/allyes"
ROOT = Path.home() / "kubo-repro/paper/sound-case"
REPO = ROOT / "kubo"
SRC = ROOT / "linux-5.4.1"
OBJ = ROOT / "sound-full-allyes-build"
WORK = ROOT / "sound-full-analysis"
NATIVE = REPO / "llvm/kubo-bins-9.0/build/bin"
PRE = REPO / "llvm/bins-9.0/bin"
SANITIZERS = ("signed-integer-overflow,unsigned-integer-overflow,shift,"
              "integer-divide-by-zero,implicit-unsigned-integer-truncation,"
              "implicit-signed-integer-truncation,implicit-integer-sign-change,"
              "vla-bound,array-bounds,local-bounds")


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def write_json(path, value):
    temporary = path.with_suffix(path.suffix + ".tmp")
    temporary.write_text(json.dumps(value, indent=2) + "\n")
    temporary.replace(path)


def memory_limit():
    resource.setrlimit(resource.RLIMIT_AS, (10 * 1024**3, 10 * 1024**3))
    resource.setrlimit(resource.RLIMIT_CORE, (0, 0))


def run_command(command, cwd, log, timeout=None, limit=False):
    started = time.monotonic()
    with log.open("w") as stream:
        stream.write(shlex.join(list(map(str, command))) + "\n")
        stream.flush()
        process = subprocess.Popen(list(map(str, command)), cwd=cwd,
                                   stdout=stream, stderr=subprocess.STDOUT,
                                   start_new_session=True,
                                   preexec_fn=memory_limit if limit else None)
        try:
            code = process.wait(timeout=timeout)
        except subprocess.TimeoutExpired:
            os.killpg(process.pid, signal.SIGKILL)
            process.wait()
            code = 124
            stream.write("\nTIMEOUT\n")
    return {"exit_code": code, "seconds": round(time.monotonic() - started, 3)}


def compile_unit(source, flags_text, config_hash):
    relative = source.relative_to(SRC)
    directory = WORK / "units" / relative.parent
    directory.mkdir(parents=True, exist_ok=True)
    stem = directory / source.stem
    metadata = stem.with_suffix(".json")
    bc = stem.with_suffix(".bc")
    annotation = stem.with_suffix(".user.txt")
    signature = hashlib.sha256((digest(source) + config_hash + flags_text + SANITIZERS).encode()).hexdigest()
    if metadata.exists():
        previous = json.loads(metadata.read_text())
        if previous.get("signature") == signature and previous.get("status") == "complete" and bc.exists() and annotation.exists():
            return previous
    flags = shlex.split(flags_text)
    flags += ["-iquote", str(source.parent)]
    record = {"source": str(relative), "source_sha256": digest(source),
              "signature": signature, "flags": flags, "steps": {},
              "bitcode": str(bc), "annotation": str(annotation)}
    compile_command = [NATIVE / "clang", "-gline-tables-only", "-fno-discard-value-names",
                       "-fsanitize=" + SANITIZERS, "-emit-llvm", *flags, source, "-o", bc]
    record["steps"]["compile"] = run_command(compile_command, OBJ, stem.with_suffix(".compile.log"), 300)
    if record["steps"]["compile"]["exit_code"]:
        record["status"] = "compile_failed"
    else:
        annotated_source = stem.with_suffix(".user.c")
        annotated_source.write_text("#define __user __attribute__((noderef))\n\n" + source.read_text())
        command = [NATIVE / "catch__user", annotated_source, "--", *flags, annotation]
        record["steps"]["user"] = run_command(command, OBJ, stem.with_suffix(".user.log"), 300)
        record["status"] = "complete" if record["steps"]["user"]["exit_code"] == 0 else "annotation_failed"
    write_json(metadata, record)
    return record


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--reuse-linked", action="store_true",
                        help="verify and analyze the prior successful link without optional whole-module optimization")
    args = parser.parse_args()
    DEST.mkdir(parents=True, exist_ok=True)
    WORK.mkdir(parents=True, exist_ok=True)
    while True:
        preparation_path = DEST / "preparation.json"
        preparation = json.loads(preparation_path.read_text()) if preparation_path.exists() else {}
        if preparation.get("status") in ("complete", "native_errors"):
            break
        time.sleep(5)
    commands = json.loads((DEST / "parse.json").read_text())
    if not commands:
        raise SystemExit("No captured sound compilation commands")
    state = {"status": "compiling", "kernel": "5.4.1", "architecture": "x86_64",
             "started_utc": datetime.now(timezone.utc).isoformat(),
             "configuration": "allyesconfig with COMPILE_TEST and recorded compatibility adjustments",
             "selected_translation_units": len(commands),
             "source_tree_c_files": preparation["total_c_sources"],
             "sanitizers": SANITIZERS.split(","),
             "config_sha256": preparation["config_sha256"],
             "analyzer_sha256": digest(REPO / "pass/build-local/KSym/KSym.so"),
             "runner_sha256": digest(Path(__file__)), "units": {}, "steps": {}}
    state_path = DEST / "analysis.json"
    save = lambda: write_json(state_path, state)
    if args.reuse_linked:
        previous = json.loads(state_path.read_text())
        expected = {str(Path(path).relative_to(SRC)) for path in commands}
        if (previous["config_sha256"] != state["config_sha256"] or
                previous["analyzer_sha256"] != state["analyzer_sha256"] or
                previous["steps"].get("link", {}).get("exit_code") != 0 or
                set(previous["units"]) != expected or not (WORK / "linked.bc").is_file()):
            raise SystemExit("The existing link does not match this configuration and toolchain")
        state.update(previous)
        state["runner_sha256"] = digest(Path(__file__))
        state.pop("failed_stage", None)
    else:
        save()
        with ThreadPoolExecutor(max_workers=4) as executor:
            futures = {executor.submit(compile_unit, Path(source), flags, state["config_sha256"]): source
                       for source, flags in sorted(commands.items())}
            for future in as_completed(futures):
                record = future.result()
                state["units"][record["source"]] = record
                state["compiled_translation_units"] = sum(unit["status"] == "complete" for unit in state["units"].values())
                save()
                print("COMPILED", len(state["units"]), "/", len(commands), record["source"], record["status"], flush=True)
    failed = [unit["source"] for unit in state["units"].values() if unit["status"] != "complete"]
    if failed:
        state.update(status="compilation_incomplete", failed_sources=failed)
        save()
        return 1
    units = [state["units"][name] for name in sorted(state["units"])]
    logs = DEST / "logs"
    logs.mkdir(exist_ok=True)

    def stage(label, command, cwd=WORK):
        state.update(status="analyzing", stage=label)
        save()
        print("START", label, flush=True)
        state["steps"][label] = run_command(command, cwd, logs / (label + ".log"), limit=True)
        save()
        if state["steps"][label]["exit_code"]:
            state.update(status="analysis_failed", failed_stage=label)
            save()
            raise RuntimeError(label + " failed; see " + str(logs / (label + ".log")))
        print("PASS", label, state["steps"][label]["seconds"], flush=True)

    if args.reuse_linked:
        shutil.copyfile(WORK / "linked.bc", WORK / "module.bc")
        stage("verify_linked", [NATIVE / "opt", "-verify", "-disable-output", WORK / "module.bc"])
        state["optimization_note"] = "Analyzed verified linked bitcode; retained the per-file compiler optimizations. Optional whole-module optimization failed."
    else:
        stage("link", [NATIVE / "llvm-link", *[unit["bitcode"] for unit in units], "-o", WORK / "linked.bc"])
        stage("optimize", [NATIVE / "opt", "-std-link-opts", "-O2", "-verify", WORK / "linked.bc", "-o", WORK / "module.bc"])
    stage("disassemble", [NATIVE / "llvm-dis", WORK / "module.bc", "-o", WORK / "module.ll"])
    annotations = [Path(unit["annotation"]).read_text() for unit in units]
    (WORK / "user.txt").write_text("\n".join(annotations))
    stage("callgraph", ["bash", REPO / "deps/pex/exe.sh", PRE / "opt", REPO / "deps/pex/build/gatlin/libgatlin.so",
                        WORK / "module.bc", WORK / "cg.txt"], REPO / "deps/pex")
    stage("entry", [REPO / "deps/entry_analysis/build/entry_analysis", WORK / "module.bc", WORK / "entry.txt"])
    users = {}
    for annotation in annotations:
        lines = annotation.splitlines()
        for index, line in enumerate(lines[:-1]):
            if line.startswith("func:"):
                users.setdefault(line[5:], set()).add(lines[index + 1].split("|")[0])
    with (WORK / "entry.txt").open("a") as stream:
        for function, indices in sorted(users.items()):
            stream.write(",".join(sorted(indices)) + ":" + function + "\n")
    stage("taint", [PRE / "opt", "-load", REPO / "deps/taintSummary/build/SoundyAliasAnalysis/libSoundyAliasAnalysis.so",
                    "-dr_checker", "-callgraphFile=" + str(WORK / "cg.txt"), "-disable-output",
                    "-outputFile=" + str(WORK / "taint.txt"), WORK / "module.bc"])
    stage("kubo", [PRE / "opt", "-load", REPO / "pass/build-local/KSym/KSym.so", "-KSym",
                   "-cgf", WORK / "cg.txt", "-outf", WORK / "result.txt", "-taintf", WORK / "taint.txt",
                   "-usrinputf", WORK / "user.txt", "-entryf", WORK / "entry.txt", "-disable-output", WORK / "module.bc"])
    raw = (WORK / "result.txt").read_text()
    ir = (WORK / "module.ll").read_text()
    log = (logs / "kubo.log").read_text(errors="replace")
    state.update(status="complete", functions=len(re.findall(r"^define ", ir, re.M)),
                 functions_started=len(re.findall(r"^\[info\]dealing with func:", raw, re.M)),
                 functions_finished=len(re.findall(r"^\[info\] func .* is finished", raw, re.M)),
                 handler_calls=len(re.findall(r"\bcall\b[^\n]*?@__ubsan_handle_", ir)),
                 confirmed_records=len(re.findall(r"^confirmed UB:", raw, re.M)),
                 false_records=len(re.findall(r"^false UB:", raw, re.M)),
                 unsure_records=len(re.findall(r"^unsure UB:", raw, re.M)),
                 branch_warnings=log.count("WARN: can not find sanitizer branch"),
                 reports_independently_validated=False,
                 diagnostics=sorted(set(line for line in log.splitlines() if line.startswith(("Err:", "WARN:", "[err]")))),
                 completed_utc=datetime.now(timezone.utc).isoformat(),
                 work=str(WORK))
    for name in ("user.txt", "entry.txt", "cg.txt", "taint.txt", "result.txt"):
        (DEST / name).write_bytes((WORK / name).read_bytes())
    state["artifacts"] = {name: digest(WORK / name) for name in ("module.bc", "module.ll", "user.txt", "entry.txt", "cg.txt", "taint.txt", "result.txt")}
    save()
    print("COMPLETE", state["compiled_translation_units"], "files", state["confirmed_records"], "confirmed records", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
