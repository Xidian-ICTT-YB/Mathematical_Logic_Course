#!/usr/bin/env python3
"""Audit current evidence, write a Chinese report, and package review artifacts."""
from datetime import datetime, timezone
import argparse
import hashlib
import json
from pathlib import Path
import zipfile

OUT = Path(__file__).resolve().parents[1]
options = argparse.ArgumentParser(description=__doc__)
options.add_argument('--no-package',action='store_true',help='refresh acceptance/report only; retain existing archive as prior evidence')
args=options.parse_args()


def read(name):
    return json.loads((OUT / "results" / name).read_text())


micro = read("microbenchmarks.json")
compare = read("comparison.json")
smt = read("smt-results.json")
parser = read("parser-regression.json")
optimized = read('optimized-handler-regression/validation.json')
smoke = json.loads((OUT.parent / "reproduction/results/smoke-status.json").read_text())
run = read("partial-run.json")
checks = {
    "all_orchestrator_stages_passed": run["status"] == "complete" and all(v["exit_code"] == 0 for v in run["stages"].values()),
    "five_synthetic_cases_passed": micro["passed"] and len(micro["cases"]) == 5,
    "two_positive_source_reports": sum(len(c["reports"]) for c in micro["cases"].values()) == 2,
    "guarded_interprocedural_site_rejected": micro["cases"]["interprocedural-negative"]["passed"],
    "both_real_driver_pipelines_complete": all(v["steps_passed"] == 8 for v in compare["variants"].values()),
    "eight_independent_smt_checks_passed": len(smt["checks"]) == 8 and all(c["passed"] for c in smt["checks"]),
    "four_parser_fixtures_passed": parser["passed"] and len(parser["fixtures"]) == 4,
    'optimized_handler_integration_passed': optimized['passed'] and len(optimized['cases']) == 2,
    'forwarding_handler_integration_passed': len(optimized.get('forwarding_cases',{})) == 2 and all(c['passed'] for c in optimized.get('forwarding_cases',{}).values()),
    "twenty_one_smoke_checks_passed": len(smoke) == 21 and all(v["passed"] for v in smoke.values()),
}
for case, record in micro["cases"].items():
    for filename, expected in record["artifacts"].items():
        actual = hashlib.sha256((OUT / "results/micro" / case / filename).read_bytes()).hexdigest()
        assert actual == expected, (case, filename)
    assert hashlib.sha256((OUT / "sources/micro" / (case + ".c")).read_bytes()).hexdigest() == record["source_sha256"]
for variant in ("old", "fixed"):
    assert read(variant + "-pipeline.json")["analyzer_sha256"] == micro["analyzer_sha256"]
analyzer = Path.home() / "kubo-repro/kubo/pass/build/KSym/KSym.so"
assert hashlib.sha256(analyzer.read_bytes()).hexdigest() == micro["analyzer_sha256"]
assert all(checks.values()), checks
acceptance = {"status": "passed", "scope": "partial reproduction only", "checks": checks,
              "real_kernel_cve_automatically_confirmed": False,
              "completed_utc": datetime.now(timezone.utc).isoformat()}
(OUT / "results/partial-acceptance.json").write_text(json.dumps(acceptance, indent=2) + "\n")
rows = []
for case, record in micro["cases"].items():
    rows.append(f"| `{case}` | {'报告' if record['expected_confirmed'] else '不报告'} | {record['handler_sites']} | {record['confirmed_records']} | 通过 |")
report = """# KUBO 部分复现报告

本次完成环境构建、合成正负例功能验证、真实 Linux 5.2 floppy 驱动对照分析和独立位向量约束实验。所有本次约定的检查均通过。复现边界为静态分析与功能验证，不宣称完整复现论文统计或自动发现真实内核 CVE。

## 1. 环境与方法

固定 KUBO 提交 `d6b85cda4a9c5da92c9a4e437f91c28c923f91ee`，使用 WSL Ubuntu 22.04、GCC 11、定制 LLVM/Clang 9 和 Z3 4.8.9。原版/修复版驱动及合成样例使用同一份 KUBO 插件二进制；SHA-256 记录在结果 JSON 中。环境适配包括构建兼容性、两处函数返回值、调用图解析和优化后检查分支识别修正，补丁均已保留。扩大到 Linux 5.6.13 多目录的实验另见 `扩大复现报告.md`。

本次分析集中于整数除零。输入先编译为保留调试位置、基本块名称和 KUBO sanitizer 元数据的 LLVM bitcode，再依次进行入口识别、调用图、污点摘要和 KUBO 分析。正例报告使用项目自带 `print_func` 工具映射回源码位置。没有执行含有未定义行为的样例或历史内核。

## 2. 合成功能验证

样例为手写的小程序，使用系统调用形式的函数名，让原项目入口分析工具自动识别参数来源；未手工把结果改为 confirmed。上述兼容适配修正了种子发现与输入解析，没有更改约束求解判据。它们不是已安装系统调用、真实驱动或 CVE。

| 样例 | 预期 | IR 除零检查点 | KUBO 确认记录 | 验证 |
| --- | --- | --- | --- | --- |
""" + "\n".join(rows) + """

直接正例由 KUBO 输出 1 条 `confirmed UB`。跨函数正例在 helper 中先产生 unsure，再通过调用者的用户参数传播，产生 1 条 confirmed。对应报告见 `results/micro/direct-positive/source-report-0.txt` 和 `results/micro/interprocedural-positive/source-report-0.txt`，自动检查已确认其行号落在源文件的除法表达式。

`guarded-negative` 与 `constant-negative` 的检查点由编译优化消除，只能验证这两类安全输入不会产生报告。更强的 `interprocedural-negative` 保留 helper 内的除零检查点，调用者先排除零除数；KUBO 将局部 unsure 沿调用链传播后判为 false，确认数为 0。这验证了所选样例上的跨函数路径约束排除能力，不代表对所有程序正确。

## 3. 真实驱动对照

对 Linux 5.2 `drivers/block/floppy.c` 原版和移植上游两处零值检查后的版本分别执行 8 步静态流水线；两版全部退出成功，均分析 79 个函数。PEX 均产生 34 个间接调用点、164 条候选边。优化后除零检查点由 21 个降至 20 个。

目标代码内联至 `redo_format` 后，原版有 2 个局部 seed，修复版有 1 个；两版均被 KUBO 判为 false，没有目标漏洞的 confirmed 记录。其余 unsure 记录也没有变成已确认漏洞。因此本部分复现了真实驱动的分析流程和产物差异，尚未复现 KUBO 对 CVE-2019-14284 的自动确认。

## 4. 独立 SMT 实验

源码派生的 Z3 QF_BV 模型进行 8 项检查，全部符合预期，包括原版所选参数路径可满足、加入零值检查后不可满足、前置条件排除局部候选、正常几何参数和位宽截断对照。公式与求解结果见 `results/*.smt2`、`results/smt-results.json`。

该模型独立于 KUBO，不是分析器自动生成的见证。设备、权限、用户拷贝成功和跨调用状态保持等条件为假设，模型未证明完整运行时可达性，也不证明整个修复版驱动安全。

## 5. 验收与复跑

已通过：21 项环境基础检查、4 类实际调用图解析函数回归、5 个合成功能样例、两版真实驱动各 8 步分析、8 项独立 SMT 检查，以及结果哈希和源码位置核对。验收记录为 `results/partial-acceptance.json`，总运行记录为 `results/partial-run.json`。

在已经准备好工具链和依赖的 WSL 环境中执行：

```bash
source ~/kubo-repro/env.sh
cd /mnt/c/Users/Lenovo/Desktop/数理逻辑大作业/paper_reproduction
python scripts/run_partial_reproduction.py --prepare-kernel
```

该入口会重新编译驱动、应用适配、增量构建分析器、运行全部上述实验并生成本报告及 ZIP。若内核已准备好可省略 `--prepare-kernel`。它依赖现有 WSL 环境，不是从空白系统自动安装的脚本。

## 6. 结论与局限

本次达到“可复跑的部分复现”：工具可以实际确认受支持的合成正例、通过调用者约束排除对应负例，并能处理一个真实历史内核驱动。未完成全内核分析、论文完整基准统计、消融、syzkaller 对照及真实 CVE 的自动确认。本机的小样例耗时不用于替代论文性能数据。

归档包包含本目录的脚本、源码、配置、日志、结果、报告和文件校验清单，以及环境说明和依赖锁定记录；不包含 LLVM 二进制、Python 虚拟环境或完整内核源码。完整环境搭建背景见附带的 `reproduction/README.md`。
"""
(OUT / "部分复现报告.md").write_text(report, encoding="utf-8")
if args.no_package:
    print('PASS: bounded partial acceptance and report refreshed; prior archive retained',flush=True)
    raise SystemExit(0)
files = sorted(p for p in OUT.rglob("*") if p.is_file() and "__pycache__" not in p.parts and p.name != "manifest.json")
extra = [OUT.parent / "reproduction" / name for name in ("README.md", "results/environment.json", "results/requirements-lock.txt", "results/smoke-status.json", "results/kubo-build-fixes.patch", "results/llvm9-gcc11-headers.patch", "scripts/env.sh")]
files += [p for p in extra if p.exists()]
manifest = {str(p.relative_to(OUT.parent)).replace("\\", "/"): hashlib.sha256(p.read_bytes()).hexdigest() for p in files}
(OUT / "results/manifest.json").write_text(json.dumps(manifest, indent=2, ensure_ascii=False) + "\n")
delivery = OUT.parent / "deliverables"
delivery.mkdir(exist_ok=True)
archive = delivery / "KUBO部分复现.zip"
with zipfile.ZipFile(archive, "w", compression=zipfile.ZIP_DEFLATED) as bundle:
    for path in [*files, OUT / "results/manifest.json"]:
        bundle.write(path, str(path.relative_to(OUT.parent)))
with zipfile.ZipFile(archive) as bundle:
    assert bundle.testzip() is None
    archived_manifest = json.loads(bundle.read("paper_reproduction/results/manifest.json"))
    for filename, expected in archived_manifest.items():
        assert hashlib.sha256(bundle.read(filename)).hexdigest() == expected, filename
print("PASS: partial acceptance, report, manifest and archive", flush=True)
print(archive, flush=True)
