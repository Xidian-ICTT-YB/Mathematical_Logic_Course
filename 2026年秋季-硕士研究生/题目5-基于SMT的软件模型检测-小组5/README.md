# 基于 SMT 的软件模型检测：四种算法在 Linux 驱动模型上的比较与复现

数理逻辑课程大作业第五题（小组 5）。本组复现 Dirk Beyer 与 Matthias Dangl 发表在 VSTTE 2016 的论文 *SMT-based Software Model Checking: An Experimental Comparison of Four Algorithms*，在 3090 Linux 服务器上采用原版 CPAchecker 1.6.1 与 MathSAT5 5.3.12，在同一个正式批次中完成了 28 个 `DeviceDriversLinux64` 驱动模型的 112 次验证，并结合源码与底层日志深入剖析了错误轨迹（T11）与算法分化案例（T02）。

- **工具主页**：[CPAchecker 主页](https://cpachecker.sosy-lab.org/) · [CPAchecker GitHub](https://github.com/sosy-lab/cpachecker) · [MathSAT5 主页](https://mathsat.fbk.eu/) · [CBMC GitHub](https://github.com/diffblue/cbmc)
- **论文与基准**：[VSTTE 2016 论文及官方复现包](https://www.sosy-lab.org/research/k-ind-compare/index-vstte.html) · [作者驱动类别官方结果表](https://www.sosy-lab.org/research/k-ind-compare/supplements-vstte/results/algorithms.DeviceDriversLinux64.table.html) · [sv-benchmarks (svcomp16 固定提交)](https://github.com/sosy-lab/sv-benchmarks/tree/dbb9372541d3c068d970a2b76a92d8fa8f9a9d48/c)

## 小组成员与分工

| 姓名 | 学号 | 主要承担工作 |
|---|---|---|
| 皮文浩 | 26031212633 | 搭建 3090 服务器 CPAchecker、MathSAT5 与 Java 8 环境，配置 `taskset` 与 `cgroup v2` 资源隔离，维护批量运行、日志汇总与演示脚本。 |
| 张智杰 | 26031212372 | 精读 VSTTE 2016 原论文与四算法原理，设计并优化汇报 PPT 与可视化图表，完成 3090 终端现场演示联调、完整讲解视频录制及仓库整理提交。 |
| 王宇航 | 26031111142 | 从论文 `DeviceDriversLinux64` 类别分层抽样并核对程序与性质，对齐作者官方结果表并统计状态与耗时，复核 T11 反例轨迹与 T02 算法差异并撰写实验报告。 |

## 提交材料清单

- **汇报 PPT**：[讲解_ppt.pptx](讲解_ppt.pptx)（14 页西电红模板，含基本原理、3090 搭建步骤、三张可视化实验图与终端演示说明）
- **讲解与演示视频**：[讲解视频.mp4](讲解视频.mp4)（完整 PPT 汇报 + 3090 服务器终端现场实操演示）
- **实验报告**：[第五题实验报告.pdf](第五题实验报告.pdf) · [第五题实验报告.docx](第五题实验报告.docx)
- **可视化实验图表**：[figures/](figures/)（裁决构成与原论文吻合度图、28×4 全景结果矩阵热图、Cactus 分位数曲线与双口径中位数对比图）
- **实验数据与脚本**：[实验材料/](实验材料/)
  - 逐次实测与汇总：[results.tsv](实验材料/runs/server-formal-01/results.tsv) · [summary.tsv](实验材料/runs/server-formal-01/summary.tsv) · [environment.json](实验材料/runs/server-formal-01/environment.json)
  - 批跑与演示脚本：[run.py](实验材料/experiment/run.py) · [summarize.py](实验材料/experiment/summarize.py) · [demo.sh](实验材料/demo.sh) · [demo_deep.sh](实验材料/demo_deep.sh)

## 3090 服务器复现与演示方法

在 Linux x86-64 服务器部署作者官方复现包（含原版 CPAchecker 1.6.1、MathSAT5 5.3.12 与 CBMC 5.3）及 OpenJDK 8 后，进入实验目录执行：

```bash
# 分步现场演示（依次展示环境与规约、T11 现场运行、T11 反例源码对照、T02 算法分化日志）
bash demo_deep.sh env
bash demo_deep.sh live
bash demo_deep.sh trace
bash demo_deep.sh t02
```

如需重跑全部 28 个任务（112 次运行），执行以下命令（结果写入新目录，不覆盖正式批次 `runs/server-formal-01`）：

```bash
export CPA="$PWD/tool/CPAchecker"
export JAVA="$PWD/tool/java8/usr/lib/jvm/java-8-openjdk-amd64/jre/bin/java"
out="runs/repeat-$(date +%Y%m%d-%H%M%S)-$$"
python3 experiment/run.py --cpa "$CPA" --out "$out" --seconds 60 --jobs 2 --memory-mib 2300
python3 experiment/summarize.py "$out"
```

## 3090 服务器正式批次实测结果（28 任务 × 4 算法 = 112 次）

每次运行统一限制为 60 秒墙钟、2 个逻辑 CPU（`taskset` 绑定）、2300 MiB 总内存（`cgroup v2`）与 1500 MiB Java 堆。全部 53 个确定结论 **0 错误**，与原论文官方表 1:1 吻合度达 **91 / 112（81.3%）**。

| 配置 | 安全 (TRUE) | 错误 (FALSE) | 超时 | 未知 | 内存耗尽 (OOM) | 其他 | 全体中位数 (s) | 共同答对 6 题中位数 (s) | 原论文吻合数 |
|---|---:|---:|---:|---:|---:|---:|---:|---:|---:|
| BMC | 3 | 3 | 10 | 8 | 3 | 1 | 26.95 | 4.69 | 23 / 28 |
| k-induction | 14 | 3 | 8 | 1 | 2 | 0 | 13.81 | 6.15 | 25 / 28 |
| 谓词抽象 | 12 | 3 | 9 | 1 | 3 | 0 | 7.22 | 4.50 | 21 / 28 |
| IMPACT | 12 | 3 | 7 | 3 | 3 | 0 | 7.21 | 5.81 | 22 / 28 |

## 工具搭建与复现后的主要思考

1. **发现错误与证明安全本质上是两类不同问题**：在 T11（`s3c-hwmon.ko`）中，属性创建计数 `ldv_count_2` 在第 1369 行加 1，而准备函数计数 `ldv_count_1` 仍为 0，第 1371 行判断 `0 >= 1` 为假后经第 1374 行调用 `ldv_error()` 到达第 1297 行 `__VERIFIER_error()`，一条经 CBMC 复核的可行反例即可推翻安全性质。
2. **不能只看算法名称，必须深入底层日志解读证明来源**：在 T02（`rc-lirc.ko`）中，源码包含由 `__VERIFIER_nondet_int()` 控制退出的 `while (1)` 循环，BMC 展开到 `Bound k = 765` 仍无法穷尽并触发超时；而 k-induction 主线程仅推进至 `Bound k = 1`，日志显示实际是并行的不变式分析子线程抢先完成了安全证明；谓词抽象与 IMPACT 则各仅发现 2 个谓词便快速收敛。
3. **资源隔离与异常日志复核决定实验结论的可信度**：本组在 60 秒墙钟、2300 MiB 内存预算下运行（原论文为 900 秒 CPU、15 GB 内存），通过交叉核对 `stdout.log`、`result.json` 与 `memory-events.json`，清晰区分了时间耗尽、反例检查冲突（如 T12 的 `calloc` 声明冲突返回 `UNKNOWN`）与内存触顶（如 T17 记录 `oom_kill = 3`），避免了将环境受限误判为算法能力不足。
