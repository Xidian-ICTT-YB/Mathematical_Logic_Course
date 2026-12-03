"""Write the measured sound reproduction outcome and map confirmed records to source."""
from collections import Counter
import json
from pathlib import Path
import re
import subprocess

project = Path(__file__).resolve().parents[2]
base = project / "paper_reproduction/results/sound-full/allyes"
root = Path.home() / "kubo-repro/paper/sound-case"
work = root / "sound-full-analysis"
run = json.loads((base / "isolation/combined.json").read_text())
if run["status"] == "running":
    raise SystemExit("The isolated run is still in progress")
coverage = json.loads((base / "coverage.json").read_text())
log_paths = [base / "logs/kubo.log", base / "isolation/run.log", base / "isolation/remaining.log", base / "isolation/batched.log"]
if (base / "isolation/retry.log").exists():
    log_paths.append(base / "isolation/retry.log")
run["diagnostics"] = sorted(set(line for path in log_paths
                                 for line in path.read_text(errors="replace").splitlines()
                                 if line.startswith(("Err:", "WARN:", "[err]"))))
(base / "isolation/combined.json").write_text(json.dumps(run, indent=2) + "\n")
raw = (base / "result.txt").read_text()
function = None
reports = []
for line in raw.splitlines():
    if line.startswith("[info]dealing with func:"):
        function = line.split("func:", 1)[1]
    if line.startswith("confirmed UB:"):
        reports.append({"function": function, "coordinates": line.split(":", 1)[1]})
mapping = {}
for index, report in enumerate(reports):
    key = (report["function"], report["coordinates"])
    if key not in mapping:
        output = base / f"source-report-{len(mapping)}.txt"
        command = [root / "kubo/deps/print_func/build/print_func", work / "module.bc", output,
                   report["function"], *report["coordinates"].split(",")]
        with output.with_suffix(".log").open("w") as stream:
            code = subprocess.run(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT, timeout=120).returncode
        lines = output.read_text().splitlines() if output.exists() else []
        mapping[key] = {"mapping_exit_code": code, "source": lines[1] if len(lines) > 1 else "", "artifact": output.name}
    report.update(mapping[key])
(base / "confirmed-source-reports.json").write_text(json.dumps(reports, indent=2) + "\n")
taint_log = (base / "logs/taint.log").read_text()
taint_timeouts = [line.removesuffix(" didn't finish") for line in taint_log.splitlines() if line.endswith(" didn't finish")]
timed_out_roots = re.findall(r"^\[info\] func (.*?) is finished, ([1-9]\d*) timed out", raw, re.M)
summary = {"status": run["status"], "translation_units": coverage["translation_units"],
           "included_c_files": len(coverage["included_c_files"]), "covered_c_sources": coverage["covered_c_sources"],
           "total_c_sources": coverage["total_c_sources"], "not_selected": len(coverage["not_selected"]),
           "ir_functions": run["total_ir_functions"], "finished_functions": run["completed"],
           "unfinished_functions": run["missing_functions"], "confirmed_records": len(reports),
           "unique_report_coordinates": len(mapping), "taint_timeouts": taint_timeouts,
           "diagnostic_categories": ["sanitizer location", "switch predecessor", "callbr terminator", "unclear UB", "callgraph arity", "sanitizer branch"],
           "normalization_validation": run.get("normalization_validation", {}).get("status"),
           "kubo_roots_with_caller_timeout": [{"function": name, "count": int(count)} for name, count in timed_out_roots],
           "report_locations": dict(Counter(report["source"] for report in reports))}
(base / "summary.json").write_text(json.dumps(summary, indent=2) + "\n")
text = f"""# Linux sound 目录复现报告

本轮使用 Linux 5.4.1 的 `sound/` 源码，在 x86_64 的 allyesconfig 和 COMPILE_TEST 配置下完成原生 Kbuild 编译，生成并链接 {coverage['translation_units']:,} 个 LLVM 编译单元。另有 {len(coverage['included_c_files'])} 个 C 文件通过 include 进入这些单元，共覆盖 {coverage['covered_c_sources']:,} / {coverage['total_c_sources']:,} 个 C 文件。当前配置未选中 {len(coverage['not_selected'])} 个源码文件，逐项清单见 `results/sound-full/allyes/coverage.json`。

## 分析结果

| 项目 | 本轮记录 |
| --- | --- |
| IR 定义函数 | {run['total_ir_functions']:,} |
| KUBO 完成的根函数 | {run['completed']:,} |
| 未完成的根函数 | {len(run['missing_functions'])} |
| confirmed UB 报告条数 | {len(reports)} |
| 按函数与报告坐标去重后的记录 | {len(mapping)} |
| 污点摘要达到单函数时限 | {len(taint_timeouts)} |
| KUBO 记录调用者超时的根函数数 | {len(timed_out_roots)} |

确认报告条数按结果文件中 `confirmed UB:` 行数统计，同一源码表达式可以对应多个检查点或调用层次。报告需要结合路径条件、输入来源和后续使用进行人工核查。原始记录及源码映射见 `results/sound-full/allyes/result.txt` 和 `confirmed-source-reports.json`。

## 运行适配

每个文件按真实 Kbuild 参数和原优化级别生成 LLVM IR，同时请求整数溢出、移位、除零、整数转换和边界等 sanitizer 检查。移位包含基数和移位量检查。完整链接输入通过 LLVM 验证。额外全局优化遇到符号重定义，本轮使用各文件已优化的链接产物。

初次 KUBO 运行达到 10 GiB 地址空间限制后中止，保存了 6,340 个已完成函数的结果。续跑使用可丢弃子进程，完整模块、调用图、污点、入口和用户标注保持相同，调用上溯上限为 4。普通函数每进程最多运行 16 个，继承 4 GiB 地址空间上限，每个函数有 900 秒时限。两个大型初始化函数分别在 8 GiB 上限的独立进程中运行。普通函数若未完成，还会在 8 GiB 上限下单独重试。续跑也尝试了原工具默认跳过的 sound 根函数。五个已有除零正负例在原执行、逐函数隔离和小批量隔离下的确认数均符合预期，记录见 `isolation/controls/results.json` 和 `isolation/controls-batched/results.json`。

结束时的 LLVM 检查发现，原工具把 `llvm.trap` 转成 abort 后又插入一个 unreachable，保留了原有终结指令，导致 `snd_ctl_elem_add` 的两个基本块出现重复终结指令。已用 LLVM 的 `changeToUnreachable` 规范处理 trap 之后的指令和后继边。修复后完整模块通过规范化前、规范化后的 LLVM 验证，受影响函数完成重跑，五个正负例再次通过。修复和验证记录见 `isolation/trap-normalization.patch` 与 `isolation/normalization-validation.json`。

## 仍受限制的部分

分析日志还保留 sanitizer 指令定位、switch 前驱、callbr 终结指令、UB 类型不明确、调用图参数数量和 sanitizer 分支识别诊断。完成记录表示函数分析流程到达结束标记，存在这些诊断的路径仍有建模限制。诊断原文保存在 `isolation/combined.json` 的 `diagnostics` 字段。

污点摘要达到时限的函数如下。

"""
text += "\n".join("- `" + name + "`" for name in taint_timeouts) + "\n"
if run["missing_functions"]:
    text += "\nKUBO 未完成的根函数如下，逐项退出信号见 `isolation/run.json`。\n\n"
    text += "\n".join("- `" + name + "`" for name in run["missing_functions"]) + "\n"
text += "\n## 复跑和证据\n\n"
text += "准备入口为 `scripts/prepare_sound_full.py`，编译和链接入口为 `scripts/run_sound_full.py`。隔离构建和续跑入口分别为 `scripts/build_sound_isolated.py` 和 `scripts/resume_sound_full.py`。运行环境位于 `~/kubo-repro/paper/sound-case`。配置、逐文件编译命令、输入哈希和运行退出码保存在 `results/sound-full/allyes` 中。\n"
(project / "paper_reproduction/sound目录复现报告.md").write_text(text)
print(json.dumps(summary, indent=2))
