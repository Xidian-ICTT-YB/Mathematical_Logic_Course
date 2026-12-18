"""Run the four original CPAchecker configurations with measured limits."""

import argparse
from concurrent.futures import ThreadPoolExecutor, as_completed
import csv
from datetime import datetime
import hashlib
import json
import os
from pathlib import Path
from queue import Queue
import random
import re
import shlex
import shutil
import subprocess

from experiment import classify, parse_run, summarize


COUNTEREXAMPLE = ["-setprop", "analysis.checkCounterexamples=true",
                  "-setprop", "counterexample.checker=CBMC"]
CONFIGS = {
    "bmc": ["-bmc", "-setprop", "solver.solver=MATHSAT5",
            "-setprop", "cpa.predicate.encodeBitvectorAs=BITVECTOR",
            "-setprop", "cpa.predicate.encodeFloatAs=FLOAT", *COUNTEREXAMPLE,
            "-setprop", "cpa.bounds.maxLoopIterationsUpperBound=0",
            "-setprop", "cpa.bounds.maxLoopIterations=1",
            "-setprop", "cpa.bounds.maxLoopIterationAdjusterFactory=INCREMENT"],
    "kinduction": ["-sv-comp16--k-induction", "-setprop", "limits.time.cpu.thread=10000s"],
    "predicate": ["-predicateAnalysis-PredAbsRefiner-ABEl-bitprecise",
                  "-setprop", "cpa.predicate.encodeFloatAs=FLOAT", *COUNTEREXAMPLE],
    "impact": ["-predicateAnalysis-ImpactRefiner-ABEl-bitprecise",
               "-setprop", "cpa.predicate.encodeFloatAs=FLOAT", *COUNTEREXAMPLE,
               "-setprop", "cpa.forcedCovering=cpa.predicate.PredicateForcedCovering"],
}
SLOTS = ("16,17", "18,19", "20,21", "22,23")


def build_command(root, task, algorithm, cpus, log_path, export_dir=None):
    """Build the exact isolated command for one task and one configuration."""
    root = Path(root)
    checker = root / "artifact/supplements-vstte/CPAchecker"
    program = root / "sv-benchmarks/c" / task["path"]
    property_file = program.parent / "ALL.prp"
    output_options = ["-noout"] if export_dir is None else ["-outputpath", str(export_dir)]
    return ["systemd-run", "--user", "--scope", "--slice=benchexec", "-p", "Delegate=yes",
            "taskset", "-c", cpus, str(root / ".venv/bin/runexec"), "--no-container",
            "--timelimit", "900s", "--walltimelimit", "1800s", "--memlimit", "15000MB",
            "--output", str(log_path), "--", str(checker / "scripts/cpa.sh"),
            "-64", "-heap", "10000M", *output_options, *CONFIGS[algorithm],
            "-stats", "-spec", str(property_file), str(program)]


def read_manifest(root):
    with (root / "data/task_manifest.csv").open(encoding="utf-8", newline="") as source:
        tasks = list(csv.DictReader(source))
    if (len(tasks) != 30 or len({row["id"] for row in tasks}) != 30
            or len({row["path"] for row in tasks}) != 30
            or sum(row["expected"] == "TRUE" for row in tasks) != 18
            or sum(row["expected"] == "FALSE" for row in tasks) != 12):
        raise ValueError("task manifest does not contain the frozen 18 TRUE / 12 FALSE sample")
    return tasks


def check_inputs(root, tasks):
    """Check the downloaded files and execution prerequisites before running."""
    recorded = {}
    for name in ("input_hashes.csv", "property_hashes.csv"):
        with (root / "outputs" / name).open(encoding="utf-8", newline="") as stream:
            recorded.update((row["path"], row["sha256"]) for row in csv.DictReader(stream))
    paths = {task["path"] for task in tasks}
    paths.update(str(Path(task["path"]).parent / "ALL.prp") for task in tasks)
    for name in sorted(paths):
        if name not in recorded:
            raise ValueError(f"missing input hash: {name}")
        digest = hashlib.sha256()
        with (root / "sv-benchmarks/c" / name).open("rb") as stream:
            for chunk in iter(lambda: stream.read(1024 * 1024), b""):
                digest.update(chunk)
        if digest.hexdigest() != recorded[name]:
            raise ValueError(f"input hash mismatch: {name}")
    for name in (".venv/bin/runexec", "artifact/supplements-vstte/CPAchecker/scripts/cpa.sh",
                 "artifact/supplements-vstte/CPAchecker/lib/native/x86_64-linux/cbmc"):
        if not (root / name).is_file():
            raise ValueError(f"required executable is missing: {name}")
    if hasattr(os, "sched_getaffinity") and not set(range(16, 24)).issubset(os.sched_getaffinity(0)):
        raise ValueError("CPU IDs 16-23 are unavailable to this session")
    return len(paths)


def execute_one(root, task, algorithm, cpus, run_dir, trace=False):
    """Run once, then persist the command, log, measurements, and parsed result."""
    run_dir.mkdir(parents=True, exist_ok=False)
    log_path = run_dir / "cpachecker.log"
    export_dir = run_dir / "cpa-output" if trace else None
    command = build_command(root, task, algorithm, cpus, log_path, export_dir)
    (run_dir / "command.txt").write_text(shlex.join(command) + "\n", encoding="utf-8")
    checker = root / "artifact/supplements-vstte/CPAchecker"
    process = subprocess.run(command, cwd=checker, stdout=subprocess.PIPE,
                             stderr=subprocess.STDOUT, text=True, errors="replace")
    (run_dir / "measurements.txt").write_text(process.stdout, encoding="utf-8")
    log_text = log_path.read_text(encoding="utf-8", errors="replace") if log_path.exists() else ""
    parsed = parse_run(log_text, process.stdout)
    if parsed["cpu_seconds"] is None or parsed["memory_bytes"] is None:
        parsed["termination_reason"] = "failed"
    category = classify(task["expected"], parsed["verdict"], parsed["termination_reason"])
    record = {"task_id": task["id"], "path": task["path"], "expected": task["expected"],
              "algorithm": algorithm, "cpu_ids": cpus, **parsed, "category": category,
              "mathsat_seen": "MathSAT5 version" in log_text, "wrapper_exit": process.returncode}
    temporary = run_dir / "result.json.tmp"
    temporary.write_text(json.dumps(record, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    os.replace(temporary, run_dir / "result.json")
    return record


def print_result(record, run_dir):
    labels = {"correct_safe": "正确证明安全", "correct_bug": "正确发现错误", "timeout": "超时",
              "out_of_memory": "内存不足", "unknown": "未得出结论", "error": "工具异常",
              "false_alarm": "误报", "wrong_proof": "错误证明"}
    print(f"任务: {record['task_id']}  算法: {record['algorithm']}  预期: {record['expected']}")
    print(f"工具结果: {record['verdict'] or '无'}  分类: {labels[record['category']]}")
    print(f"CPU 时间: {record['cpu_seconds']} 秒  实际时间: {record['wall_seconds']} 秒")
    print(f"MathSAT5 已在日志出现: {'是' if record['mathsat_seen'] else '否'}")
    print(f"证据目录: {run_dir}")


def pilot_jobs(tasks):
    by_id = {task["id"]: task for task in tasks}
    if by_id.get("T24", {}).get("expected") != "TRUE" or by_id.get("T11", {}).get("expected") != "FALSE":
        raise ValueError("pilot cases T24 and T11 do not have the expected labels")
    return [(by_id[task_id], algorithm) for task_id in ("T24", "T11") for algorithm in CONFIGS]


def run_pilot(root, tasks):
    pilot = root / "outputs/pilot"
    pilot.mkdir(parents=True, exist_ok=True)
    with (pilot / "RUN_STARTED").open("x", encoding="utf-8") as output:
        output.write(datetime.now().isoformat(timespec="seconds") + "\n")
    records = []
    for index, (task, algorithm) in enumerate(pilot_jobs(tasks), 1):
        directory = pilot / f"{task['id']}-{algorithm}"
        print(f"\n试运行 [{index}/8] {task['id']} / {algorithm}，请等待……", flush=True)
        record = execute_one(root, task, algorithm, SLOTS[0], directory)
        records.append(record)
        print_result(record, directory)
    with (pilot / "results.csv").open("w", encoding="utf-8", newline="") as output:
        fields = ["task_id", "algorithm", "expected", "verdict", "category", "cpu_seconds", "wall_seconds"]
        writer = csv.DictWriter(output, fieldnames=fields, extrasaction="ignore")
        writer.writeheader()
        writer.writerows(records)
    (pilot / "RUN_FINISHED").write_text(datetime.now().isoformat(timespec="seconds") + "\n", encoding="utf-8")
    print(f"\n8 次试运行结束，结果保存在 {pilot / 'results.csv'}。", flush=True)


def assert_no_active_formal_processes(root):
    """Refuse recovery while a runner or one of its children is still active."""
    proc_root = Path("/proc")
    if not proc_root.exists():
        return
    root_text = str(root.resolve())
    skipped = set()
    pid = os.getpid()
    while pid > 1 and pid not in skipped:
        skipped.add(pid)
        try:
            status = (proc_root / str(pid) / "status").read_text(encoding="utf-8")
            match = re.search(r"^PPid:\s+(\d+)", status, re.M)
            pid = int(match.group(1)) if match else 1
        except (OSError, ValueError):
            break
    active = []
    markers = ("run_experiment.py batch", "run_experiment.py resume", ".venv/bin/runexec",
               "/CPAchecker/", "/scripts/cpa.sh")
    for process in proc_root.iterdir():
        if not process.name.isdigit() or int(process.name) in skipped:
            continue
        try:
            command = (process / "cmdline").read_bytes().replace(b"\0", b" ").decode(errors="replace")
        except OSError:
            continue
        if root_text in command and any(marker in command for marker in markers):
            active.append((process.name, command[:240]))
    if active:
        detail = "; ".join(f"pid {process_id}: {command}" for process_id, command in active[:4])
        raise ValueError(f"该项目仍有实验进程运行；请先检查 tmux 和进程后再续跑。{detail}")


def load_formal_results(formal, tasks):
    """Validate results; separate externally killed runs from completed analyses."""
    by_id = {task["id"]: task for task in tasks}
    records = {}
    interrupted = {}
    for result_path in sorted(formal.glob("*/result.json")):
        try:
            record = json.loads(result_path.read_text(encoding="utf-8"))
        except (OSError, json.JSONDecodeError) as error:
            raise ValueError(f"已有结果无法读取，已停止以保护数据：{result_path}: {error}") from error
        task_id, algorithm = record.get("task_id"), record.get("algorithm")
        task = by_id.get(task_id)
        key = (task_id, algorithm)
        if (task is None or algorithm not in CONFIGS
                or result_path.parent.name != f"{task_id}-{algorithm}"
                or record.get("path") != task["path"]
                or record.get("expected") != task["expected"]
                or not record.get("category")):
            raise ValueError(f"已有结果与冻结任务清单不匹配，已停止以保护数据：{result_path}")
        if key in records or key in interrupted:
            raise ValueError(f"发现重复的任务/算法结果，已停止以保护数据：{key}")
        termination = str(record.get("termination_reason") or "")
        expected_category = classify(task["expected"], record.get("verdict"),
                                     termination)
        if record["category"] != expected_category:
            raise ValueError(f"结果分类与原始 verdict 不一致，已停止以保护数据：{result_path}")
        if (termination.strip().lower() == "killed"
                and not re.search(r"(?m)^Verification result:\s*(TRUE|FALSE|UNKNOWN)\b",
                                  (result_path.parent / "cpachecker.log").read_text(
                                      encoding="utf-8", errors="replace")
                                  if (result_path.parent / "cpachecker.log").exists() else "")):
            interrupted[key] = record
        else:
            records[key] = record
    return records, interrupted


def run_formal(root, tasks, resume=False):
    pilot = root / "outputs/pilot"
    if not (pilot / "RUN_FINISHED").exists():
        raise ValueError("请先完成 8 次 pilot 试运行")
    pilot_records = [json.loads(path.read_text(encoding="utf-8")) for path in pilot.glob("*/result.json")]
    verified = {row["category"] for row in pilot_records if row["mathsat_seen"]}
    if not {"correct_safe", "correct_bug"}.issubset(verified):
        raise ValueError("试运行尚未同时验证安全结果和错误结果，请先排查日志")
    formal = root / "outputs/formal"
    formal.mkdir(parents=True, exist_ok=True)
    marker = formal / "RUN_STARTED"
    finished = formal / "RUN_FINISHED"
    lock_file = None
    if resume:
        if not marker.exists():
            raise ValueError("找不到 RUN_STARTED；只有中断过的正式批量实验可以续跑")
        import fcntl
        lock_file = (formal / "RUN_RESUME.lock").open("a", encoding="utf-8")
        try:
            fcntl.flock(lock_file.fileno(), fcntl.LOCK_EX | fcntl.LOCK_NB)
        except BlockingIOError as error:
            lock_file.close()
            raise ValueError("另一个续跑进程正在运行") from error
        assert_no_active_formal_processes(root)
        completed, interrupted = load_formal_results(formal, tasks)
        expected_count = len(tasks) * len(CONFIGS)
        stamp = datetime.now().strftime("%Y%m%d-%H%M%S-%f")
        if finished.exists():
            if not interrupted or len(completed) + len(interrupted) != expected_count:
                lock_file.close()
                raise ValueError("RUN_FINISHED 已存在；只有确认了被中断的 killed 运行后才能修复")
            archived_marker = formal / f"RUN_FINISHED.before-resume-{stamp}"
            finished.rename(archived_marker)
            print(f"发现 {len(interrupted)} 条被中断的 killed 运行；旧完成标记保存在 {archived_marker.name}。",
                  flush=True)
        valid_pairs = {(task["id"], algorithm) for task in tasks for algorithm in CONFIGS}
        partial_dirs = []
        for directory in sorted(path for path in formal.iterdir() if path.is_dir()):
            pair = next(((task_id, algorithm) for task_id, algorithm in valid_pairs
                         if directory.name == f"{task_id}-{algorithm}"), None)
            if pair is None:
                lock_file.close()
                raise ValueError(f"正式结果目录中有未知目录，已停止以保护数据：{directory}")
            if pair not in completed:
                partial_dirs.append(directory)
        if partial_dirs:
            archive = root / "outputs" / "formal-interrupted" / stamp
            archive.mkdir(parents=True, exist_ok=False)
            for directory in partial_dirs:
                shutil.move(str(directory), str(archive / directory.name))
            print(f"已将 {len(partial_dirs)} 个中断目录保存在 {archive}。", flush=True)
        print(f"续跑检查通过：已有 {len(completed)}/120 条完整结果。", flush=True)
    else:
        with marker.open("x", encoding="utf-8") as output:
            output.write(datetime.now().isoformat(timespec="seconds") + "\n")
        completed = {}
        interrupted = {}
    jobs = [(task, algorithm) for task in tasks for algorithm in CONFIGS]
    random.Random(20261209).shuffle(jobs)
    jobs = [(task, algorithm) for task, algorithm in jobs
            if (task["id"], algorithm) not in completed]
    slots = Queue()
    for slot in SLOTS:
        slots.put(slot)

    def worker(task, algorithm):
        cpus = slots.get()
        try:
            directory = formal / f"{task['id']}-{algorithm}"
            return execute_one(root, task, algorithm, cpus, directory)
        finally:
            slots.put(cpus)

    if not resume:
        print("正式实验开始：30 题 × 4 种算法，共 120 次运行；最多 4 路并发。", flush=True)
    elif jobs:
        print(f"尚待补跑 {len(jobs)} 次；已有有效结果会保留且不会重跑。", flush=True)
    try:
        with ThreadPoolExecutor(max_workers=4) as executor:
            futures = [executor.submit(worker, task, algorithm) for task, algorithm in jobs]
            for count, future in enumerate(as_completed(futures), len(completed) + 1):
                record = future.result()
                print(f"[{count}/120] {record['task_id']} {record['algorithm']}: {record['category']}", flush=True)
        all_records, incomplete = load_formal_results(formal, tasks)
        if len(all_records) != 120 or incomplete:
            raise ValueError(f"只找到 {len(all_records)}/120 条完整结果，另有 {len(incomplete)} 条 killed；保留 RUN_STARTED，之后可再次 resume")
        finished.write_text(datetime.now().isoformat(timespec="seconds") + "\n", encoding="utf-8")
        print("正式实验完成；请运行 summarize 命令生成统计。", flush=True)
    finally:
        if lock_file is not None:
            lock_file.close()


def write_summary(root):
    formal = root / "outputs/formal"
    records_by_pair, interrupted = load_formal_results(formal, read_manifest(root))
    records = list(records_by_pair.values())
    pairs = {(row["task_id"], row["algorithm"]) for row in records}
    if len(pairs) != len(records):
        raise ValueError("duplicate task/algorithm result")
    fields = ["task_id", "path", "expected", "algorithm", "verdict", "category", "cpu_seconds",
              "wall_seconds", "memory_bytes", "termination_reason", "mathsat_seen", "cpu_ids", "wrapper_exit"]
    with (root / "outputs/results.csv").open("w", encoding="utf-8", newline="") as output:
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        writer.writerows(sorted(records, key=lambda row: (row["task_id"], row["algorithm"])))
    totals = summarize(records)
    fields = ["algorithm", "total", "correct_safe", "correct_bug", "timeout", "out_of_memory",
              "unknown", "error", "false_alarm", "wrong_proof", "median_solved_cpu_seconds"]
    with (root / "outputs/summary.csv").open("w", encoding="utf-8", newline="") as output:
        writer = csv.DictWriter(output, fieldnames=fields)
        writer.writeheader()
        for algorithm in CONFIGS:
            if algorithm in totals:
                writer.writerow({"algorithm": algorithm, **totals[algorithm]})
    solved = {algorithm: {row["task_id"] for row in records if row["algorithm"] == algorithm
                           and row["category"] in {"correct_safe", "correct_bug"}}
              for algorithm in CONFIGS}
    common = set.intersection(*solved.values())
    with (root / "outputs/common_solved.csv").open("w", encoding="utf-8", newline="") as output:
        writer = csv.DictWriter(output, fieldnames=["task_id", *CONFIGS])
        writer.writeheader()
        for task_id in sorted(common):
            writer.writerow({"task_id": task_id, **{row["algorithm"]: row["cpu_seconds"] for row in records
                                                    if row["task_id"] == task_id}})
    print(f"已整理 {len(records)}/120 次完整运行；发现 {len(interrupted)} 条被中断的 killed 记录；"
          f"四种算法共同正确完成 {len(common)} 题。")
    print(f"结果与汇总: {root / 'outputs/results.csv'} 和 {root / 'outputs/summary.csv'}")
    if len(records) != 120 or interrupted or not (formal / "RUN_FINISHED").exists():
        print("注意：正式实验尚未完整结束，上述统计是阶段性结果。")


def main():
    root = Path(__file__).resolve().parents[1]
    parser = argparse.ArgumentParser(description="VSTTE 2016 课程实验")
    actions = parser.add_subparsers(dest="action", required=True)
    actions.add_parser("check")
    for name in ("demo", "trace"):
        action = actions.add_parser(name)
        action.add_argument("task_id")
        action.add_argument("algorithm", choices=CONFIGS)
    actions.add_parser("batch")
    actions.add_parser("resume")
    actions.add_parser("pilot")
    actions.add_parser("summarize")
    args = parser.parse_args()
    if args.action == "summarize":
        write_summary(root)
        return
    tasks = read_manifest(root)
    count = check_inputs(root, tasks)
    if args.action == "check":
        print(f"输入校验通过：30 个程序、{count - 30} 个性质文件。")
        print("四种配置；每次 2 个 CPU、15 GB 内存、900 秒 CPU 时间、1800 秒实际时间。")
        return
    if args.action == "batch":
        run_formal(root, tasks)
        return
    if args.action == "resume":
        run_formal(root, tasks, resume=True)
        return
    if args.action == "pilot":
        run_pilot(root, tasks)
        return
    task = next((task for task in tasks if task["id"] == args.task_id), None)
    if task is None:
        raise ValueError(f"unknown task: {args.task_id}")
    stamp = datetime.now().strftime("%Y%m%d-%H%M%S-%f")
    run_dir = root / "outputs" / args.action / f"{task['id']}-{args.algorithm}-{stamp}"
    print(f"开始运行 {task['id']} / {args.algorithm}，请等待验证结束……", flush=True)
    record = execute_one(root, task, args.algorithm, SLOTS[0], run_dir, trace=args.action == "trace")
    print_result(record, run_dir)


if __name__ == "__main__":
    try:
        main()
    except (OSError, ValueError) as error:
        raise SystemExit(f"无法继续：{error}") from error
