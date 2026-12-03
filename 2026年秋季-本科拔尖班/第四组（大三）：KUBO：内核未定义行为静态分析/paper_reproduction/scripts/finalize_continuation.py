#!/usr/bin/env python3
"""Report larger coverage, a paper-matched static case, and observed counterexamples."""
import argparse
from datetime import datetime, timezone
import hashlib
import json
from pathlib import Path
import re
import zipfile

OUT=Path(__file__).resolve().parents[1]
parser=argparse.ArgumentParser(description=__doc__)
parser.add_argument('--baseline',type=Path,required=True)
parser.add_argument('--guarded',type=Path,required=True)
parser.add_argument('--coverage',type=Path,action='append',required=True)
parser.add_argument('--usb-hops',type=Path,required=True)
parser.add_argument('--synthetic',type=Path,required=True)
parser.add_argument('--guard-inputs',type=Path,required=True)
parser.add_argument('--failed-attempt',type=Path,required=True)
args=parser.parse_args()


def read(path):return json.loads((path/'run.json').read_text())


baseline=read(args.baseline);guarded=read(args.guarded)
assert baseline['status']=='complete' and guarded['status'].startswith('complete')
assert baseline['analyzer_sha256']==guarded['analyzer_sha256']
original=json.loads((OUT/'results/extended/20261110T024637Z/run.json').read_text())
cases={}
origins={}
for directory in [*args.coverage,args.baseline]:
    run=read(directory)
    assert run['status']!='running' and run['analyzer_sha256']==baseline['analyzer_sha256']
    assert hashlib.sha256((directory/'runner.py').read_bytes()).hexdigest()==run['runner_sha256']
    for rec in run['cases'].values():
        assert rec['status'].startswith('complete') and rec['max_hops']==4
        cases[rec['group']]=rec
        origins[rec['group']]=str(directory)
assert set(cases)==set(original['groups'])
patch_case=guarded['cases']['block:hop=4']
target=lambda rec:[r for r in rec['reports'] if '|blk_ioctl_discard|' in r['location']]
target_reports=target(cases['block'])
patch_reports=target(patch_case)
hop=read(args.usb_hops)
synthetic=read(args.synthetic)
review=json.loads((args.synthetic/'counterexample-review/review.json').read_text())
assert review['counterexample_observed_in_both_binaries']
model=json.loads((args.guard_inputs/'block/arithmetic-review.json').read_text())
summary={'created_utc':datetime.now(timezone.utc).isoformat(),'status':'partial_paper_reproduction',
    'runtime_validated':False,'whole_kernel_reproduced':False,
    'selected_directories_completed':len(cases),'compiled_translation_units':102,
    'same_analyzer_sha256_for_five_directory_results':baseline['analyzer_sha256'],
    'paper_table_V_item_1_static_report_matched':bool(target_reports),
    'discard_original_tool_records':len(target_reports),'discard_guarded_tool_records':len(patch_reports),
    'block_original_total_records':cases['block']['confirmed_records'],
    'block_guarded_total_records':patch_case['confirmed_records'],
    'block_original_instrumentation_calls':cases['block']['instrumentation_calls'],
    'block_guarded_instrumentation_calls':patch_case['instrumentation_calls'],
    'new_cves_confirmed':0,'synthetic_expected_result_mismatches':sum(not h['passed'] for c in synthetic['cases'].values() for h in c['hops'].values()),
    'groups':{g:{'status':r['status'],'functions':r['ir_functions'],'checkpoints':r['instrumentation_calls'],
        'confirmed_records':r['confirmed_records'],'branch_warnings':r['branch_warnings'],
        'seconds':r['execution']['seconds'],'max_rss_kib':r['execution']['max_rss_kib'],
        'source_run':origins[g]} for g,r in cases.items()},
    'sources':{k:str(v) for k,v in vars(args).items() if k!='coverage'},
    'coverage_runs':list(map(str,args.coverage))}
discard_counts={}
for label,directory in [('original',args.baseline),('guarded',args.guarded)]:
    ir=(directory/'block/module.ll').read_text()
    chunk=next(c for c in re.findall(r'^define .*?^}',ir,re.M|re.S)
               if re.search(r'@blk_ioctl_discard\(',c.splitlines()[0]))
    discard_counts[label]=len(re.findall(r'\bcall\b[^\n]*?@__ubsan_handle_add_overflow\(',chunk))
summary['discard_addition_handler_calls']=discard_counts
rows='\n'.join(f"| `{g}` | {r['ir_functions']} | {r['instrumentation_calls']} | {r['confirmed_records']} | {r['branch_warnings']} | {r['execution']['seconds']} |" for g,r in cases.items())
hoprows='\n'.join(f"| {r['max_hops']} | {r['confirmed_records']} | {r['caller_checks']} | {r['execution']['seconds']} |" for r in hop['cases'].values())
synrows='\n'.join(f"| {h} | {synthetic['cases']['three-hop-positive']['hops'][str(h)]['confirmed_records']} | {synthetic['cases']['three-hop-negative']['hops'][str(h)]['confirmed_records']} |" for h in range(5))
locations='\n'.join('- `'+r['location']+'`。' for r in cases['block']['reports'])
text=f'''# KUBO 进阶复现报告：论文案例、完整块层与调用深度实验

日期：2026-11-10。本轮在上一轮 102 个 Linux 5.6.13 C 文件的基础上继续分析，**选定的五个目录均完成静态分析流程**；FAT 还保留 2 条检查分支识别警告。新增了论文表 V 第 1 项对应函数的静态报告、实验边界检查对照，以及调用链深度敏感性实验。未启动内核、加载驱动或执行目标代码。

## 1. 本轮比上一轮多完成了什么

1. 上次超时的 `block` 本次完成：68 个文件、1,508 个 IR 定义函数、4,530 个插桩调用点，所有 1,508 个函数均有结束记录。阶段上限提高到 900 秒；不是采用“超时即安全”的统计。
2. RapidIO 分支识别警告从 4 降为 0，FAT 从 10 降为 2。修复包括短的无条件中转路径，以及分析器内部另外两处错误块相邻假设。中途出现的崩溃日志保留，未计作成功结果。
3. 同一新版分析器重新分析了五个目录；输入 IR、调用图、污点摘要、入口和用户注解与上一轮逐项核对 SHA-256。
4. 识别到 `blk_ioctl_discard` 中的两条加法报告，与原论文表 V 第 1 项的函数和操作类型对应。这是**论文具体案例的静态检测对应项**，不等于重现整个漏洞的运行时影响。
5. 用同一新版分析器比较完整块层原版与实验整数边界检查版；补充源码派生的独立位向量约束核查。
6. 对真实 USB 驱动运行 hop=0..4；另外构造三层调用链正负例，发现一个误报反例，并用上一轮和本轮分析器分别复核。

## 2. 五个目录的最新结果

| 目录 | IR 定义函数 | 插桩调用点 | KUBO confirmed 记录 | 分支识别警告 | 本机 KUBO 阶段秒数 |
| --- | ---: | ---: | ---: | ---: | ---: |
{rows}

上述表格使用同一分析器 SHA-256：`{baseline['analyzer_sha256']}`。源码编译仍来自上一轮固定配置和同一批 102 个文件。目录之间尚未全内核链接，外部函数和硬件行为仍有建模边界。

“confirmed”是工具记录，不是经人工确认的独立漏洞数；同一表达式可以对应多条插桩报告。分支识别警告为 0 也不代表所有程序结构均受支持。原始日志还可能出现 `callbr`、不明确的 UB 类型、路径/污点传播限制等诊断，不能将它们理解为完整覆盖或零误报。

## 3. 论文表 V 第 1 项：blk_ioctl_discard

[原论文表 V](https://www.ndss-symposium.org/wp-content/uploads/ndss2021_1B-5_24461_paper.pdf)第 1 项列出 `block`、`blk_ioctl_discard` 和无符号加法溢出。论文同时展示了用户传入区间的加法回绕可能绕过范围检查的代码。本轮在同版本 Linux 5.6.13 的对应函数中得到报告，源码定位如下：

{locations}

两条 `blk_ioctl_discard` 报告对应用户缓冲区 `range[0]`、`range[1]` 进入 `start`、`len` 后的 `start + len`；两个操作数为 `uint64_t`，先按 2^64 取模，再参与设备容量比较。在没有显式溢出检查时，`start + len <= capacity` 并不能保证数学意义上的区间端点没有超出容量。

### 同一分析器上的实验检查版

仅在 `blk_ioctl_discard` 的原容量比较之前加入：

```c
if (len > (~(uint64_t)0) - start)
    return -EINVAL;
```

这避免在检查本身计算一个可能回绕的和。该检查为课程实验构造，不是已经验证的上游修复。只对修改的 `block/ioctl.c` 重新生成 IR，其他 67 个文件复用缓存。复用前重新链接并优化原版，得到与保存的原版 `module.bc` **逐字节相同的 SHA-256**；随后重新生成修改版的调用图、用户注解、入口和污点摘要。

| 指标 | 原版完整块层 | 实验检查版完整块层 |
| --- | ---: | ---: |
| 插桩调用点 | {cases['block']['instrumentation_calls']} | {patch_case['instrumentation_calls']} |
| 整个目录 confirmed 记录 | {cases['block']['confirmed_records']} | {patch_case['confirmed_records']} |
| `blk_ioctl_discard` 对应 confirmed 记录 | {len(target_reports)} | {len(patch_reports)} |

此表是编译和静态分析整体的对照。若检查点数量变化，不能将记录下降全部归因于 KUBO 的路径求解。修改版没有进行原生 `.o`/内核链接、加载或用户态 IOCTL 动态触发。

本例另行核对了目标函数内部：原版与检查版 `blk_ioctl_discard` 都保留 {discard_counts['original']} / {discard_counts['guarded']} 个 `__ubsan_handle_add_overflow` 调用点。因此这里报告下降不能简单解释为目标加法检查点被编译器删除。

### 独立算术核查与 zeroout 的区别

另有 5 项独立 Z3 检查：原版 discard 条件允许回绕为 SAT；加上实验检查后回绕为 UNSAT；正常区间为 SAT；zeroout 在后置检查前允许加法回绕为 SAT，但合并 `end < capacity`、`end >= start` 等源码条件后为 UNSAT。模型保存为 SMT-LIB 和 JSON。

这说明 `blk_ioctl_zeroout` 的报告不能与 discard 等同处理。zeroout 已有运算后的边界检查，本轮模型不支持直接将其加法报告写成可造成实际错误的漏洞。模型仅覆盖 64 位算术、512 字节对齐和非负有符号容量范围；没有证明设备访问、拷贝成功、权限、后续调用、调度及数据破坏。它们不是 KUBO 自动生成的约束或运行时见证。

## 4. 调用链深度：实际运行而非仅讲原理

保持上一轮 USB 驱动的同一份输入，调整最大调用者回溯层数。该组使用保存的另一版分析器 `b5e4ad66...`，各 hop 间二进制与输入完全相同，默认值仍为原项目的 4。

| 最大 hop | confirmed 记录 | 调用者检查次数 | 本机 KUBO 阶段秒数 |
| --- | ---: | ---: | ---: |
{hoprows}

本样例的确认数没有因 hop 增加而变化，调用者工作量发生了变化。这不能推出整内核或其他漏洞的检测率不受 hop 影响。并行运行和机器状态影响这些耗时；没有复现论文表 VI 的误报率/漏报率，也不把此表作为论文性能结论。

### 三层正负例与误报反例

新样例只有一个形如系统调用的输入入口，三个 helper 均为 `static noinline`；调用链为入口 → middle_two → middle_one → divide_leaf。负例只在入口增加 `if (!d) return 0`，叶子中的除法检查点仍保留。

| 最大 hop | 无保护正例 confirmed | 入口有分母检查的负例 confirmed |
| --- | ---: | ---: |
{synrows}

正例从 hop=3 开始得到确认，符合需要跨越三条调用边的预期；**负例在 hop=3/4 仍被确认，是不符合源码路径条件的结果**。因此这轮十个期望对照中有 {summary['synthetic_expected_result_mismatches']} 个未通过，`run_hop_validation.py` 返回非零退出码，日志和失败结果保留。

用上一轮适配分析器 `93dd3976...` 和本轮分析器对同一份负例 IR、默认 hop=4 重跑，两版都产生 1 条确认记录，独立源码条件 `d != 0 AND d == 0` 为 UNSAT。它不是本轮中转识别修改单独引入的现象；但我们尚未定位跨层约束传播的根因，也不能据此宣称作者原环境必然得到同样结果。已通过的一层正负例不能推广为任意深度都正确。

## 5. 范围、复跑与交付

本轮仍为部分复现。现在有同版本真实内核目录、论文表 V 第 1 项的静态报告对应、源码定位、实验参数检查对照、组件深度实验和明确记录的失败反例。全内核 166 模块、Linux 4.1 的 19 CVE 集合、syzkaller 对照、论文全量过滤贡献与准确率/性能结论仍未完成。不按文件数或目录数换算“论文完成百分比”。

在当前已准备的 WSL 环境中，运行以下命令即可复查本轮核心结果：

```bash
source /home/ok/kubo-repro/env.sh
cd '/mnt/c/Users/Lenovo/Desktop/数理逻辑大作业/paper_reproduction'
# 对上一轮保存的原始输入重跑完整块层
python scripts/reanalyze_saved.py --run results/extended/20261110T024637Z --group block --timeout 900 --memory-gib 6
# 真实 USB 驱动的深度对照
python scripts/reanalyze_saved.py --run results/extended/20261110T024637Z --group drivers/usb/misc/sisusbvga --hops 0 1 2 3 4 --timeout 180 --memory-gib 2
# 三层受控正负例；当前负例会报出与期望不符，脚本返回 1
python scripts/run_hop_validation.py
# 生成块层实验检查版输入；依赖本机原有的各文件 bitcode 缓存
python scripts/prepare_block_guard.py
```

`prepare_block_guard.py` 输出新目录后，再用 `reanalyze_saved.py --run <输出目录> --group block --timeout 900 --memory-gib 4` 分析检查版。脚本固定当前电脑的准备路径，不是新电脑的一键安装流程。

机器可读汇总为 `results/continuation/summary.json`。每次运行的 `run.json` 记录输入、脚本和分析器摘要、退出码与资源限制；`runner.py` 是对应轮次的脚本快照，只用于审阅，重跑应使用 `scripts/` 中入口。`source-report-*.txt` 是实际自动定位输出，`result.txt`/`kubo.log` 保留原始分析与错误。中途失败尝试也包含在证据包中。

证据包不含完整 LLVM/KUBO 工具链、全部原生单文件 bitcode 缓存、完整内核源码或虚拟机。原版分析所需的聚合 IR、调用图、污点、入口与注解已包含；修改版重建仍需当前电脑缓存或重新编译内核子集。
'''
dest=OUT/'results/continuation/summary.json'
dest.write_text(json.dumps(summary,indent=2)+'\n')
report=OUT/'进阶复现报告.md'
report.write_text(text)
delivery=OUT.parent/'deliverables'
(delivery/'KUBO进阶复现报告.md').write_text(text)
archive=delivery/'KUBO进阶复现_论文案例与深度实验.zip'
paths=[report,dest,OUT/'results/analyzer-fixes.patch',OUT/'results/partial-acceptance.json',OUT/'results/partial-run.json']
paths+=list((OUT/'scripts').glob('*.py'))
paths+=list((OUT/'sources/hops').rglob('*'))
directories=[args.baseline,args.guarded,*args.coverage,args.usb_hops,args.synthetic,args.guard_inputs,args.failed_attempt,
             OUT/'results/optimized-handler-regression',OUT/'results/extended/20261110T024637Z']
for directory in directories:paths+=list(directory.rglob('*'))
manifest={}
with zipfile.ZipFile(archive,'w',compression=zipfile.ZIP_DEFLATED,compresslevel=6) as z:
    for p in sorted(set(paths)):
        if p.is_file():
            name=str(p.relative_to(OUT));z.write(p,name)
            manifest[name]=hashlib.sha256(p.read_bytes()).hexdigest()
    z.writestr('SHA256SUMS.json',json.dumps(manifest,indent=2,ensure_ascii=False)+'\n')
with zipfile.ZipFile(archive) as z:
    assert z.testzip() is None
    for name,digest in manifest.items():assert hashlib.sha256(z.read(name)).hexdigest()==digest
print('REPORT:',delivery/'KUBO进阶复现报告.md')
print('ARCHIVE:',archive)
print('PASS archive SHA-256 verification; synthetic negative counterexample remains unresolved')
