# 基于 SMT 的软件模型检测：四种算法在 Linux 驱动上的比较

数理逻辑课程第五题（小组 5），复现论文 Dirk Beyer, Matthias Dangl. *SMT-based Software Model Checking: An Experimental Comparison of Four Algorithms* (VSTTE 2016)。

实验在 Linux 服务器上使用论文补充包里的 CPAchecker 1.6.1 与 MathSAT5 5.3.12，从 DeviceDriversLinux64 中选取 28 个驱动模型，对 BMC、k-induction、谓词抽象和 IMPACT 四种配置各运行一次，共 112 次，并结合日志分析了一条错误轨迹（T11）和一个算法结果不同的案例（T02）。

## 小组成员

| 姓名 | 学号 |
|---|---|
| 皮文浩 | 26031212633 |
| 张智杰 | 26031212372 |
| 王宇航 | 26031111142 |

## 工具与数据地址

| 名称 | 地址 |
|---|---|
| CPAchecker | [主页](https://cpachecker.sosy-lab.org/) · [GitHub](https://github.com/sosy-lab/cpachecker) |
| MathSAT5 | [主页](https://mathsat.fbk.eu/) |
| CBMC | [GitHub](https://github.com/diffblue/cbmc) |
| 论文补充材料与原表 | [官方页面](https://www.sosy-lab.org/research/k-ind-compare/index-vstte.html) |
| sv-benchmarks | [svcomp16 固定提交](https://github.com/sosy-lab/sv-benchmarks/tree/dbb9372541d3c068d970a2b76a92d8fa8f9a9d48/c) |

## 文件说明

| 路径 | 说明 |
|---|---|
| `讲解_ppt.pptx` | 课程汇报 PPT |
| `讲解视频.mp4` | 汇报与终端演示视频 |
| `第五题实验报告.pdf` / `第五题实验报告.docx` | 实验报告 |
| `figures/` | 实验结果图表 |
| `实验材料/datasets/` | 28 个驱动模型、性质文件与任务清单 |
| `实验材料/experiment/` | 批量运行与结果汇总脚本 |
| `实验材料/runs/server-formal-01/` | 112 次正式运行的结果表与原始日志 |
| `实验材料/demo.sh` / `实验材料/demo_deep.sh` | 终端演示脚本 |

## 运行环境与复现方式

- 环境：Ubuntu Linux x86_64，OpenJDK 1.8.0_514，原版 CPAchecker 1.6.1-svn23022（内置 MathSAT5 5.3.12 与 CBMC 5.3）
- 资源限制：每次运行 60 秒墙钟、`taskset` 绑定 2 个逻辑 CPU、`cgroup v2` 限制 2300 MiB 内存（Java 堆 1500 MiB）

```bash
# 分步终端演示
bash demo_deep.sh env
bash demo_deep.sh live
bash demo_deep.sh trace
bash demo_deep.sh t02

# 重跑全部 28 个任务（112 次）
export CPA="$PWD/tool/CPAchecker"
export JAVA="$PWD/tool/java8/usr/lib/jvm/java-8-openjdk-amd64/jre/bin/java"
out="runs/repeat-$(date +%Y%m%d-%H%M%S)-$$"
python3 experiment/run.py --cpa "$CPA" --out "$out" --seconds 60 --jobs 2 --memory-mib 2300
python3 experiment/summarize.py "$out"
```

## 主要结果

| 算法 | 安全 | 错误 | 超时 | 未知 | 内存耗尽 | 其他 | 中位耗时 (s) |
|---|---:|---:|---:|---:|---:|---:|---:|
| BMC | 3 | 3 | 10 | 8 | 3 | 1 | 26.95 |
| k-induction | 14 | 3 | 8 | 1 | 2 | 0 | 13.81 |
| 谓词抽象 | 12 | 3 | 9 | 1 | 3 | 0 | 7.22 |
| IMPACT | 12 | 3 | 7 | 3 | 3 | 0 | 7.21 |

53 个 TRUE / FALSE 结论全部与标签一致，没有错误结论；与论文官方表逐项对照，112 次中有 91 次状态一致。论文原实验预算为 900 秒 CPU、15 GB 内存，本组预算更紧，因此耗时与覆盖数只对应当前样本和预算。

## 搭建后的主要思考

1. 2016 年的复现包依赖 Java 8 和 x86_64 Linux 版的 MathSAT5 原生库，直接在 Windows 上配起来比较麻烦，放到 Linux 服务器上配合独立 Java 8 和原版附件最稳，也避免了新版 CPAchecker 配置变动带来的结果偏差。
2. 找错和证安全难度差很多。T11 只要顺着反例走到第 1371 行（`ldv_count_1 = 0`，`ldv_count_2 = 1`，比较为假）再进第 1297 行报错，就能确认是 FALSE；而 T02 的 `while (1)` 循环次数不确定，BMC 展开到 `k = 765` 依然超时，必须靠归纳、不变式或抽象来覆盖循环。
3. 看实验结果不能只看表格数字，要翻日志。比如 T02 上 k-induction 其实是并行的不变式分析先结束了证明（主线程只到 `k = 1`）；T12 返回 UNKNOWN 是因为 CBMC 报了 `calloc` 声明冲突；T17 的日志里明确记录了 `oom_kill = 3`，属于内存不够而不是单纯超时。
