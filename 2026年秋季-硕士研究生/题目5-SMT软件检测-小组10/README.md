# 题目 5 · 基于 SMT 的软件模型检测：四种算法的实验比较

2026 年秋季硕士研究生数理逻辑课程 · 第 10 组

| 姓名 | 学号 |
| --- | --- |
| 罗毅 | 26181214378 |
| 黄伟忠 | 26181214460 |
| 张旭 | 26181214307 |

## 提交材料

- [实验报告（PDF）](实验报告.pdf) · [实验报告（Word）](实验报告.docx)
- [课堂汇报 PPT](课堂汇报.pptx)
- [工具运行讲解视频](演示视频.mp4)
- [实验过程截图](截图/) · [结果表与案例](results/) · [实验脚本](scripts/) · [测试](tests/)

## 论文与工具

我们选取 SV-COMP 2016 的 DeviceDriversLinux64 任务，在 CPAchecker 中使用 MathSAT5，比较四种算法能否证明指定错误调用不可达，或给出一条可行的错误路径。

- [原论文 *SMT-based Software Model Checking: An Experimental Comparison of Four Algorithms*（VSTTE 2016）](https://www.sosy-lab.org/research/pub/2016-VSTTE.SMT-based_Software_Model_Checking_An_Experimental_Comparison_of_Four_Algorithms.pdf) · [原始实验包](https://www.sosy-lab.org/research/k-ind-compare/index-vstte.html)
- [CPAchecker 源码](https://github.com/sosy-lab/cpachecker) · [MathSAT5](https://mathsat.fbk.eu/) · [BenchExec](https://github.com/sosy-lab/benchexec)
- [SV-Benchmarks 固定快照](https://github.com/sosy-lab/sv-benchmarks/tree/dbb9372541d3c068d970a2b76a92d8fa8f9a9d48/c) · [任务清单](data/task_manifest.csv) · [性质文件清单](data/property_manifest.csv)

## 实验设计与结果

30 个任务中，18 个预期安全，12 个预期有错误。我们预先选定 T11 和 T22，其余 28 个按预期标签配额从各子目录轮转抽取，随机种子为 `20261209`。每个任务分别运行四种配置，每次限制为 2 个逻辑 CPU、15 GB 内存、900 秒 CPU 时间和 1800 秒实际时间。

| 算法 | 证明安全 | 发现错误 | 超时 | 内存不足 | UNKNOWN | 已解决任务 CPU 时间中位数（秒） |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| 有界模型检测（BMC） | 1 | 3 | 13 | 0 | 13 | 13.39 |
| k-induction | 6 | 3 | 19 | 0 | 2 | 40.91 |
| 谓词抽象 | 7 | 3 | 7 | 1 | 12 | 25.82 |
| 基于插值的惰性抽象（Impact） | 7 | 3 | 7 | 1 | 12 | 31.94 |
| 合计 | 21 | 12 | 46 | 2 | 39 | — |

120 次正式运行中，33 次给出了与基准标签一致的结论，未观察到误报或错误证明。表中按运行次数计，同一任务可能被多种算法解决。超时、内存不足和 UNKNOWN 分开统计。

[分类汇总](results/formal_summary.csv) · [已解决任务用时](results/solved_time.csv) · [共同解决任务用时](results/common_solved.csv) · [正式汇总截图](截图/11-正式汇总-算法对比.png)

### T11 · 失败退出时少释放了一次引用

在 DRBD 驱动模型中，引用计数初值为 1。调用 `ldv_try_module_get_1` 后计数升到 2，随后 `single_open` 返回非零，程序进入失败分支。沿这条路径退出时计数仍为 2，违反了终态计数应恢复到 1 的断言，最终到达 `__VERIFIER_error()`。Impact 导出了反例，CBMC 确认该路径在模型中可行。

[反例关键路径截图](截图/05-T11反例关键路径.png) · [引用计数变化表](results/T11_trace.csv)

### T14 · 相同的时间预算，为什么只有两种算法完成了证明？

在 dc395x 的 USB URB 验证任务上，谓词抽象和 Impact 分别用 180.828 和 197.140 秒 CPU 时间证明安全。BMC 和 k-induction 均超时。一个可能的解释是，抽象算法可以用少量与性质相关的条件概括多条路径，减少重复探索。要确认这个解释，还需要比较展开深度、归纳不变量和细化记录。超时只说明预算内没有完成判定。

[四种算法的 CPU 时间与实际时间](results/T14_comparison.csv)

## 工具搭建与实验体会

1. **先验证工具链。** 用 T24 检查安全结论，再用 T11 检查反例导出和 CBMC 校验。即使 CPAchecker 能启动，也要确认实际使用的求解器、性质文件和资源限制符合实验设计。
2. **比较时间要看同一批任务。** BMC 在已解决任务上的中位时间最短，但它只解决了 4 题。四种算法共同解决的只有 T05、T11 和 T24。在这三题上，谓词抽象的 CPU 时间中位数最低，为 6.171 秒。三个样本不足以给出普遍的速度排名。
3. **机器负载会影响计时。** 首轮 38 次运行出现 swap 警告。我们对涉及的 22 个任务各重跑四种配置，88 次分类与首轮一致，但仍有 22 次警告。因此保留首轮统计，单独列出[补跑结果](results/supplemental_summary.csv)和[汇总截图](截图/12-补跑结果汇总.png)。

## 复核与复现

[环境记录](环境诊断/setup-environment.txt)列出了软件版本、实验包 SHA-256 和数据集提交号。`results/` 中的六张表均从正式报告提取。当前材料未附服务器上的逐次结果、正式运行日志和完整反例文件。`data/original-bmc.xml` 用于选题，`outputs/` 中的两份哈希清单用于校验输入。

以下命令从本组目录执行。使用 Linux x86-64、OpenJDK 8、Python 3.10、BenchExec 3.38，需有可用的 systemd 用户会话、cgroup 资源委派、taskset、curl 和 bzip2。先检查 [运行脚本](scripts/run_experiment.py) 中的 `SLOTS`，原服务器使用 CPU 16–23，若机器的 CPU 编号不同，需同步调整 `SLOTS` 和 `os.sched_getaffinity` 处的编号检查。

### 1. 准备实验包和输入

```bash
python3 -m venv .venv
.venv/bin/python -m pip install benchexec==3.38
mkdir -p artifact downloads
bash scripts/download_artifact.sh
sha256sum downloads/supplements-vstte.complete.tar.bz2
python3 scripts/fetch_tasks.py data/task_manifest.csv sv-benchmarks/c downloads/input_hashes.csv
python3 scripts/fetch_tasks.py data/property_manifest.csv sv-benchmarks/c downloads/property_hashes.csv
python3 scripts/run_experiment.py check
```

将实验包摘要与环境记录核对。下载时把新哈希写到 `downloads/`，保留 `outputs/` 中的原始校验值供 `check` 比对。

### 2. 演示与正式运行

```bash
python3 scripts/run_experiment.py demo T24 bmc
python3 scripts/run_experiment.py trace T11 impact
python3 scripts/run_experiment.py pilot
python3 -u scripts/run_experiment.py batch
python3 scripts/run_experiment.py summarize
```

先确认 8 次试运行完成，再启动正式批次。中断后用 `python3 -u scripts/run_experiment.py resume` 续跑。汇总生成 `outputs/results.csv`、`outputs/summary.csv` 和 `outputs/common_solved.csv`。[配对补跑脚本](scripts/run_supplemental.py)针对原实验编写，要求完整的正式日志和 120 条结果，且恰有 38 次 swap 警告涉及 22 个任务。新环境的警告分布可能不同，脚本在数量不符时会停止。演示、试运行和补跑均不计入 120 次正式统计。
