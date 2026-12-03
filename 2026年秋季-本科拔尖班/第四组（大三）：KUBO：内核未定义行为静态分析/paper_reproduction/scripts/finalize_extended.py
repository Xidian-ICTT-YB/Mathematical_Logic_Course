#!/usr/bin/env python3
"""Summarize finished expanded runs, preserving timeouts and unresolved coverage."""
import argparse
from collections import Counter
from datetime import datetime, timezone
import hashlib
import json
from pathlib import Path
import re
import zipfile

OUT = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--run', required=True, type=Path)
parser.add_argument('--guarded', required=True, type=Path)
args = parser.parse_args()


def load(path):
    return json.loads((path / 'run.json').read_text())


def branch_audit(ir):
    """Inspect direct-successor shape; do not infer semantic completeness."""
    result = {'named_handler_branches': 0, 'unique_direct_call_fallback_branches': 0,
              'unresolved_direct_successor_shape': [], 'meaning': 'IR shape audit only'}
    for chunk in re.findall(r'^define .*?^}', ir, re.M | re.S):
        function = re.search(r'@([^\s(]+)\(', chunk)[1]
        blocks = {}
        current = 'entry'
        for line in chunk.splitlines()[1:]:
            label = re.match(r'^([A-Za-z_.$][\w.$-]*|\d+):', line)
            if label:
                current = label[1]
            blocks.setdefault(current, []).append(line)
        for name, lines in blocks.items():
            for line in lines:
                if '!kubo_edge_san' not in line or 'br i1 ' not in line:
                    continue
                targets = re.findall(r'label %([\w.$-]+)', line)
                if len(targets) != 2:
                    continue
                if any(t.startswith('handler.') for t in targets):
                    result['named_handler_branches'] += 1
                    continue
                counts = [len(re.findall(r'\bcall\b[^\n]*?@(?:__ubsan_handle|handle_|ubsan_)[\w]*\(',
                                         '\n'.join(blocks.get(t, [])))) for t in targets]
                if sum(counts) == 1:
                    result['unique_direct_call_fallback_branches'] += 1
                else:
                    result['unresolved_direct_successor_shape'].append({'function': function,
                        'block': name, 'targets': targets, 'direct_call_counts': counts})
    return result


main = load(args.run)
guarded = load(args.guarded)
arithmetic = json.loads((OUT / 'results/extended/sisusb-arithmetic-review/review.json').read_text())
assert arithmetic['passed'] and len(arithmetic['checks']) == 6
assert main['kernel'] == guarded['kernel'] == '5.6.13'
assert main['status'] != 'running' and guarded['status'] != 'running'
assert main['analyzer_sha256'] == guarded['analyzer_sha256']
assert main['config_sha256'] == guarded['config_sha256']
assert main['sanitizers'] == guarded['sanitizers']
for directory, record in ((args.run, main), (args.guarded, guarded)):
    assert hashlib.sha256((directory / 'runner.py').read_bytes()).hexdigest() == record['runner_sha256']
assert not main.get('experimental_sisusb_guards') and guarded['experimental_sisusb_guards']
summary = {'created_utc': datetime.now(timezone.utc).isoformat(),
    'scope': 'partial reproduction of paper workflow on Linux 5.6.13 directory subsets',
    'exact_whole_paper_reproduction': False, 'paper_completion_percentage': None,
    'runtime_validated': False, 'independently_confirmed_new_vulnerabilities': 0,
    'main_run': str(args.run), 'guarded_run': str(args.guarded),
    'analyzer_sha256': main['analyzer_sha256'], 'groups': {}}
summary['independent_arithmetic_review_passed'] = arithmetic['passed']
for group, rec in main['groups'].items():
    directory = args.run / group.replace('/', '__')
    ir_path = directory / 'module.ll'
    ir = ir_path.read_text() if ir_path.exists() else ''
    handlers = Counter(re.findall(r'\bcall\b[^\n]*?@(__ubsan_handle_[\w]+)\(', ir))
    audit = branch_audit(ir)
    (directory / 'branch-audit.json').write_text(json.dumps(audit, indent=2) + '\n')
    summary['groups'][group] = {
        'status': rec['status'], 'selected_units': len(rec['sources']),
        'compiled_units': sum(k.startswith('compile-') and v['exit_code']==0 for k,v in rec['steps'].items()),
        'ir_functions': len(re.findall(r'^define ', ir, re.M)) if ir else None,
        'instrumentation_calls': sum(handlers.values()) if ir else None,
        'handler_types': dict(handlers), 'confirmed_records': rec.get('confirmed_records'),
        'unresolved_branch_shapes': len(audit['unresolved_direct_successor_shape']),
        'branch_warnings': rec.get('unrecognized_branch_warnings'),
        'seconds': rec['seconds'], 'error': rec.get('error'),
        'failed_steps': {k:v for k,v in rec['steps'].items() if v['exit_code']},
        'peak_rss_kib_for_completed_steps': max((s.get('max_rss_kib') or 0 for s in rec['steps'].values()), default=0)}
usb = main['groups']['drivers/usb/misc/sisusbvga']
fixed = guarded['groups']['drivers/usb/misc/sisusbvga']
pair_ok = all(r.get('pipeline_complete') and not r.get('unrecognized_branch_warnings') for r in (usb, fixed))
summary['experimental_guard_comparison'] = {
    'comparable_successful_pipelines': pair_ok,
    'original_confirmed_records': usb.get('confirmed_records'),
    'guarded_confirmed_records': fixed.get('confirmed_records'),
    'original_instrumentation_calls': usb.get('handler_sites'),
    'guarded_instrumentation_calls': fixed.get('handler_sites'),
    'eliminated_tool_records': (usb['confirmed_records']-fixed['confirmed_records']) if pair_ok else None,
    'patch_is_upstream': False, 'proves_exploitability': False,
    'note': 'unsigned arithmetic/address remapping reports require semantic review; guards are an experiment'}
if not pair_ok:
    raise SystemExit('Guard comparison did not complete cleanly; inspect raw evidence before finalizing')
dest = OUT / 'results/extended/summary.json'
dest.write_text(json.dumps(summary, indent=2) + '\n')

rows = []
for group, r in summary['groups'].items():
    status = {'complete':'完成', 'complete_with_warnings':'完成，有识别警告', 'failed':'未完成'}.get(r['status'],r['status'])
    def cell(value):
        return '—' if value is None else str(value)
    rows.append(f"| `{group}` | {r['compiled_units']} | {cell(r['ir_functions'])} | {cell(r['instrumentation_calls'])} | {cell(r['confirmed_records'])} | {cell(r['branch_warnings'])} | {status} |")
failures = []
for group,r in summary['groups'].items():
    for stage,step in r['failed_steps'].items():
        failures.append(f"- `{group}` 的 `{stage}`：退出码 {step['exit_code']}，用时 {step['seconds']} 秒。124 表示本轮设置的阶段超时，不等于证明该目录永远无法完成。")
    if r['branch_warnings']:
        failures.append(f"- `{group}` 还有 {r['branch_warnings']} 条分支识别警告，结果覆盖不完整，不能用确认数为 0 推断不存在问题。")
locations = '\n'.join(f"- `{r['location']}`（工具报告函数 `{r['function']}`，内联位置来自调试信息）。" for r in usb['source_reports'])
total_units = sum(r['compiled_units'] for r in summary['groups'].values())
text = f'''# KUBO 论文扩大复现报告

日期：2026-11-10。本轮已从单文件除零演示扩大到论文使用的 Linux 5.6.13、多个真实内核目录和跨文件链接分析。结论是**完成了核心工作流的扩大部分复现，尚未完成整篇论文，也没有可审核的“完成 50%”比例**。

## 本轮新增成果

- 下载 Linux 5.6.13，核对 kernel.org HTTPS SHA-256 清单；没有验证清单的 PGP 签名。
- 从 allyesconfig 出发，按当前工具链兼容需求调整配置；5 个选定目录的原生 Kbuild 完成，捕获 102 个 C 文件的编译命令。
- 新生成 IR，保留基本块名称与源码调试信息；运行 `catch__user`、跨文件 `llvm-link`、优化、PEX 调用图、入口识别、污点摘要、KUBO 和报告源码定位。
- 请求官方 irgen 中的 10 项 sanitizer 选项，包含整数溢出、移位量、除零、整数截断与数组边界等；这不代表所有类别或所有检查点都已完整覆盖。
- 修复优化后错误分支名称变化造成的部分识别失败；只在两个直接后继中合计有且仅有一个 sanitizer 调用时启用结构回退。原有按名称识别路径保留。重命名错误块的正例和跨函数负例集成回归均通过，剩余无法唯一判断的分支保留警告。

## 同版本实验结果

以下确认数是 **KUBO 的记录数**，不是经人工确认的独立漏洞数。`—` 表示未取得可用于该项统计的完整结果。IR 函数和插桩调用数反映编译覆盖；它们不能替代分析成功率。

| 目录 | 成功生成 IR 的 C 文件 | IR 定义函数 | 插桩调用点 | KUBO confirmed | 识别警告 | 状态 |
| --- | ---: | ---: | ---: | ---: | ---: | --- |
{chr(10).join(rows)}

共为 {total_units} 个文件成功生成 IR。5 个目录是预先选定的规模受限实验单元，USB 与两个文件系统目录是子目录；**不能把 5/166 写成论文模块覆盖率**。目录间的外部函数仍可能只有声明，调用图不是全内核调用图。

### 未完成与覆盖限制

{chr(10).join(failures) if failures else '本轮选定流程没有阶段失败；覆盖范围仍限于上述目录。'}

本轮每阶段超时为 {main['timeout_per_stage']} 秒，每个子进程的虚拟地址空间上限为 {main['memory_limit_gib']} GiB。阶段耗时和内存数据只用于本机诊断，不用于重现论文的性能结论。超时阶段可能没有完整资源测量。

## 真实驱动中的原版与实验检查版

对 `drivers/usb/misc/sisusbvga` 的 3 个文件进行链接分析：原版 confirmed={usb['confirmed_records']}，加入两处**地址参数下界检查**后 confirmed={fixed['confirmed_records']}。两版配置与分析器哈希一致，均完成流程且没有分支识别警告。

两版插桩调用点分别为 {usb['handler_sites']} 和 {fixed['handler_sites']}，检查点数量发生了变化。新增约束使编译器能够消除部分检查，因此不能把确认记录下降全部归因于 KUBO 的符号求解或跨函数推理；这个对照展示的是编译与静态分析整体结果的变化。此前内核演示模块的除零对照两版均保留同一检查点，才是另一种排除“检查点被删掉”解释的验证。

原版源码定位：

{locations}

这些位置属于 `sisusb_handle_command` 中的伪地址到设备地址换算，数据来自 IOCTL 的 `copy_from_user`。辅助函数被内联后，工具报告中的顶层函数为 `sisusb_ioctl`。本例新增的检查分别约束 `y->data3 >= SISUSB_PCI_PSEUDO_IOPORTBASE`，以及清屏分支中的 `y->data3 >= SISUSB_PCI_PSEUDO_MEMBASE`。

必须区分三个结论：

1. 工具可以对真实内核源码产生确认记录，并自动定位到源码；这一点已复现。
2. 新增边界检查能消除本轮这几条工具确认记录；这由两次静态运行比较支持。
3. 原版存在可利用漏洞、这些检查就是正确的上游修复；本轮**没有证明**。这里涉及 C 语言中定义良好的无符号回绕和驱动地址映射语义，需要继续检查寄存器访问的边界、设备条件及权限。实验检查可能改变可接受输入，不能直接作为生产补丁。

实验检查版只重新生成并分析 LLVM IR，没有将修改后的驱动做原生链接、加载或 IOCTL 触发。也没有把它记成论文表 V 的某一条漏洞重现或真实 CVE 自动确认。

### 对这三条报告的进一步核查

内核头文件中 `SISUSB_PCI_PSEUDO_IOPORTBASE` 和 `SISUSB_PCI_IOPORTBASE` 都等于 `0xd000`。因此前两条报告对应的表达式 `(data3 - 0xd000 + 0xd000) mod 2^32` 最终恒等于原输入。独立 Z3 模型证明“最终结果与原输入不同”不可满足，同时证明中间减法确实可能回绕。这说明**中间无符号回绕与最终地址计算错误是两个不同问题**，不能仅凭两条 sanitizer 报告判定两个漏洞。

第三条涉及显存伪地址映射。独立模型验证了下界检查可排除减法回绕，但仅有下界检查不能保证后续加法不回绕，也不能保证设备访问地址合法。共 6 项源码派生位向量检查通过，见 `results/extended/sisusb-arithmetic-review`。这些约束由我们手工建立，不是 KUBO 自动生成的见证；不覆盖有符号 `int port` 赋值、后续截断、硬件与权限等条件。实验参数检查版不能作为完整修复发布。

## 为什么现在不称作“整篇复现”或“复现一半”

原论文 §V-A 包含 Linux 4.1 的 19 个已知 CVE 评估，以及 Linux 5.6.13 的全内核报告人工核验；还包含组件评估、syzkaller 对照和全内核性能实验。本轮只是其中同版本静态工作流的子集。

| 工作项 | 当前状态 |
| --- | --- |
| 工具链构建与兼容适配 | 已完成本机版本 |
| 核心正负例、跨函数与源码定位 | 已完成有界验证 |
| 原生内核模块结构与自动 IOCTL 入口 | 已完成构建、静态验证 |
| 论文同版本的多个目录分析 | 本轮扩大，具体成功和限制见表 |
| 真实驱动报告与实验参数检查对照 | 已完成上述 USB 样例；不等于漏洞可利用性验证 |
| Linux 4.1 的 19 CVE 检测率 | 未完成；仓库有 20 个引用文件，与论文集合尚未核对一致 |
| Linux 5.6.13 全内核 166 模块报告审查 | 未完成 |
| 论文过滤贡献、不同 hop、消融实验 | 未完成；新增回归不能替代论文组件统计 |
| syzkaller 动态对照 | 未完成 |
| 全内核性能、误报率与漏报率 | 未完成 |

所以，课程汇报可写“核心流程复现与真实内核子集实验”，不应把前期环境搭建或几个演示样例折算成论文 50%。如果需要课程意义上的“一半工作量”，可以与老师约定以上已完成实验的验收范围；它不是论文实验规模的一半。

## 当前电脑重跑

在 PowerShell 中执行 `wsl -d Ubuntu-22.04 -u ok`，随后在 WSL 中执行：

```bash
source /home/ok/kubo-repro/env.sh
cd '/mnt/c/Users/Lenovo/Desktop/数理逻辑大作业/paper_reproduction'
# 首次准备，或重新捕获选定目录的真实编译命令
python scripts/prepare_paper_kernel.py
# 只运行 USB 驱动，便于逐项核查
python scripts/run_extended_reproduction.py --kernel 5.6.13 --group drivers/usb/misc/sisusbvga --timeout 180 --memory-gib 4
# 实验参数检查版
python scripts/run_extended_reproduction.py --kernel 5.6.13 --group drivers/usb/misc/sisusbvga --sisusb-guards --timeout 180 --memory-gib 4
# 扩大到本轮预选的全部五个目录
python scripts/run_extended_reproduction.py --kernel 5.6.13 --timeout 180 --memory-gib 4
```

这些命令依赖当前 WSL 的已构建 KUBO、兼容库、Python 环境和内核构建依赖。没有安装完整工具链的新电脑不能只解压证据包就运行。每次运行保存在带时间戳的目录，使用控制台 `OUTPUT` 查找，不要把不同轮的数字混合。

本轮主结果目录：`{args.run.name}`；实验检查版：`{args.guarded.name}`，均位于 `paper_reproduction/results/extended`。`run.json` 保存源文件、编译参数、退出码、哈希与统计；`runner.py` 为各轮脚本的哈希匹配快照，仅用于审阅。运行时请使用 `scripts/` 下的入口。各目录的 `logs/`、`module.ll`、`entry.txt`、`user.txt`、`cg.txt`、`taint.txt`、`result.txt` 和 `source-report-*.txt` 为原始证据。

此前 Linux 5.4.1 大规模产物的审计另存为 `prior-large-run-audit.json`。文件存在只代表留下了产物；旧日志仍有 IR 生成、incbin 和污点阶段失败，不能把这些产物直接认定为已经完成的全内核复现。

## 实验差异与参考资料

本机为 Ubuntu 22.04、GCC 11、定制 LLVM 9 和 Z3 4.8.9；原论文为 Ubuntu 16.04、GCC 5.4、LLVM 9 和 Z3 4.5。配置兼容调整、KUBO 源码修补、目录边界与资源限制均会影响可比性。没有启动旧内核或加载驱动。

- [NDSS 原论文与实验说明](https://www.ndss-symposium.org/wp-content/uploads/ndss2021_1B-5_24461_paper.pdf)，§V、表 V/VI 与图 6–8。
- [官方 KUBO 源码与流程](https://github.com/RiS3-Lab/kubo)，本地固定提交 `d6b85cda4a9c5da92c9a4e437f91c28c923f91ee`；兼容补丁见 `results/analyzer-fixes.patch`。
- [Linux 5.6.13 源码包](https://cdn.kernel.org/pub/linux/kernel/v5.x/linux-5.6.13.tar.xz)；配置、下载摘要和兼容开关见 `results/extended/paper-kernel-5.6.13/preparation.json`。
'''
report = OUT / '扩大复现报告.md'
report.write_text(text)
deliverable = OUT.parent / 'deliverables/KUBO论文扩大复现报告.md'
deliverable.write_text(text)
archive = OUT.parent / 'deliverables/KUBO论文扩大复现_源码与证据.zip'
manifest = {}
with zipfile.ZipFile(archive, 'w', compression=zipfile.ZIP_DEFLATED, compresslevel=6) as z:
    paths = [report, dest, OUT / 'results/analyzer-fixes.patch']
    paths += list((OUT / 'scripts').glob('*.py'))
    paths += list((OUT / 'results/optimized-handler-regression').rglob('*'))
    for directory in (args.run, args.guarded, OUT / 'results/extended/paper-kernel-5.6.13',
                      OUT / 'results/extended/sisusb-arithmetic-review'):
        paths += list(directory.rglob('*'))
    audit = OUT / 'results/extended/prior-large-run-audit.json'
    if audit.exists():
        paths.append(audit)
    for p in sorted(set(paths)):
        if p.is_file():
            arcname = str(p.relative_to(OUT))
            z.write(p, arcname)
            manifest[arcname] = hashlib.sha256(p.read_bytes()).hexdigest()
    z.writestr('使用说明.txt', '本包是源码、脚本、配置与静态分析证据；不包含完整内核源码、KUBO/LLVM 工具链或可启动虚拟机。请先阅读扩大复现报告.md。\n')
    z.writestr('SHA256SUMS.json', json.dumps(manifest, indent=2, ensure_ascii=False) + '\n')
with zipfile.ZipFile(archive) as z:
    assert z.testzip() is None
    for name, expected in manifest.items():
        assert hashlib.sha256(z.read(name)).hexdigest() == expected, name
print('REPORT:', deliverable)
print('ARCHIVE:', archive)
print(json.dumps(summary['experimental_guard_comparison'], ensure_ascii=False))
