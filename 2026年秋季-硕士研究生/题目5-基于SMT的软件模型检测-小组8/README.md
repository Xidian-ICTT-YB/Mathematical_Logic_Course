# 基于 SMT 的软件模型检测四种算法复现实验（小组 8）

> **课程**：2026 年秋季硕士研究生《计算机科学使用的数理逻辑》课程大作业\
> **题目**：第五题目 —— *SMT-based Software Model Checking: An Experimental Comparison of Four Algorithms*（Dirk Beyer & Matthias Dangl，VSTTE 2016）\
> **小组**：题目 5 - 基于 SMT 的软件模型检测 - 小组 8

本项目复现 VSTTE 2016 论文中的四种 SMT 软件模型检测算法比较实验。实验使用 CPAchecker 和 MathSAT5，在相同的 Linux 驱动验证任务、验证属性和资源限制下，比较有界模型检测（BMC）、k-induction、谓词抽象和 IMPACT。固定选取 40 项任务，每项任务分别运行四种配置，共完成 160 次正式运行。

原论文在全量 4779 项 SV-COMP 2016 任务上比较四种算法；本实验只固定选取其中的 40 项驱动任务，属于资源受限条件下的选定样本复现。

## 1. 小组成员

| 序号 | 姓名  | 学号          |
|:---:|:---:|:---:|
|  1 | 张岳鑫 | 26181214263 |

## 2. 报告、演示和视频

| 文件                         | 内容                                               |
| -------------------------- | ------------------------------------------------ |
| [`实验报告.docx`](实验报告.docx)   | 完整实验报告；第四章讨论 T016 错误轨迹和 T019 算法差异，附录 A 列出每个任务的状态 |
| [`汇报PPT.pptx`](汇报PPT.pptx) | 课程汇报演示文稿                                         |
| [`讲解视频.mp4`](讲解视频.mp4)     | 工具运行与实验讲解视频                                      |

## 3. 工具与参考资料

| 工具或资料                | 地址                                                                                                                                                                                                                            | 在本实验中的作用                             |
| -------------------- | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | ------------------------------------ |
| VSTTE 2016 论文及官方补充材料 | [论文补充材料主页](https://www.sosy-lab.org/research/k-ind-compare/index-vstte.html) · [论文 PDF](https://www.sosy-lab.org/research/pub/2016-VSTTE.SMT-based_Software_Model_Checking_An_Experimental_Comparison_of_Four_Algorithms.pdf) | 获取历史工具包、四种算法配置和论文结果表                 |
| CPAchecker           | [GitHub](https://github.com/sosy-lab/cpachecker) · [主页](https://cpachecker.sosy-lab.org/)                                                                                                                                     | 提供 BMC、k-induction、谓词抽象和 IMPACT 四种实现 |
| MathSAT5             | [主页](https://mathsat.fbk.eu/)                                                                                                                                                                                                 | SMT 求解器；本实验使用补充包自带版本 5.3.12          |
| CBMC                 | [GitHub](https://github.com/diffblue/cbmc)                                                                                                                                                                                    | 对候选反例进行复核                            |
| BenchExec            | [GitHub](https://github.com/sosy-lab/benchexec)                                                                                                                                                                               | 批量调度、资源限制和运行记录                       |
| SV-COMP 2016 基准库     | [sv-benchmarks / svcomp16](https://github.com/dbeyer/sv-benchmarks/tree/svcomp16)                                                                                                                                             | 提供 Linux 驱动验证任务                      |

## 4. 实验环境

实验在一台 VMware Ubuntu 虚拟机中完成。

| 项目         | 实验配置                                             |
| ---------- | ------------------------------------------------ |
| 系统         | Ubuntu 24.04.3 LTS，x86-64，内核 6.8.0-151           |
| 处理器与内存     | 2 个 vCPU，约 7.71 GiB 内存，4 GiB swap                |
| Java       | OpenJDK 64-Bit Server VM 1.8.0\_514（Temurin）     |
| CPAchecker | 补充包标识为 `1.6.8-vstte16`；程序实际自报 `1.6.1-svn 23022`  |
| SMT 求解器    | MathSAT5 5.3.12                                  |
| 调度框架       | BenchExec 3.37（先尝试 1.9，因 cgroups v2 不兼容而改用 3.37） |
| 任务模型       | 64 位；位向量、浮点数和未解释函数理论                             |
| CPU 限制     | 2 核；900 秒软 CPU、1000 秒硬 CPU、1000 秒墙钟              |
| 内存限制       | cgroup 上限 6656 MB；Java 堆 4736M                   |
| 并发         | 单线程、任务串行                                         |

原论文使用 900 秒 CPU 时间和 15 GB 内存预算；本实验内存和可用 CPU 资源均更低，因此结果是**资源受限条件下的选定样本复现**，不能直接视为对论文全部实验的完全复现。

## 5. 数据集与实验设计

| 项目          | 实验设置                                       |
| ----------- | ------------------------------------------ |
| 数据集类别       | SV-COMP 2016 `DeviceDriversLinux64`        |
| 任务来源        | `c/ldv-linux-3.4-simple` 子目录               |
| 固定任务数       | 40                                         |
| 预期安全（TRUE）  | 30                                         |
| 预期有错（FALSE） | 10                                         |
| 每个任务的算法数    | 4                                          |
| 正式运行次数      | 40 × 4 = 160                               |
| 任务清单        | `experiment_vstte16/tasks/manifest_40.csv` |

任务清单固定后不再重新抽样。每个任务的 `program.c` 和 `ALL.prp` 都经过 SHA-256 校验；`tasks/` 中保留了程序、属性文件、任务定义和校验值。正式统计只使用 160 次正式运行，不把试运行或补充反例批次混入主表。

## 6. 算法配置

| 算法          | CPAchecker 配置入口                                     |
| ----------- | --------------------------------------------------- |
| BMC         | `-bmc`                                              |
| k-induction | `-sv-comp16--k-induction`                           |
| 谓词抽象        | `-predicateAnalysis-PredAbsRefiner-ABEl-bitprecise` |
| IMPACT      | `-predicateAnalysis-ImpactRefiner-ABEl-bitprecise`  |

四种算法使用同一 CPAchecker 前端、同一 MathSAT5 求解器和同一组 SMT 理论，均使用 `-noout`、`-stats` 和 64 位模式。它们的区别主要在路径公式的构造、抽象精度和精化方式，而不是解析器或求解器。

## 7. 实验结果

以下统计来自提交目录中的 `experiment_vstte16/results/`，并与 `raw/formal/`、`runs/` 中的正式批次记录对应。

| 算法     | 正确证明 | 正确报警 | 超时 | 内存超限 | 其他未完成（含递归） | 正确完成率 |
| ------ | ---: | ---: | -: | ---: | ---------: | ----: |
| BMC    |    8 |    1 | 11 |   12 |          8 | 22.5% |
| k 归纳法  |   30 |    1 |  5 |    3 |          1 | 77.5% |
| 谓词抽象   |   28 |    2 |  3 |    2 |          5 | 75.0% |
| IMPACT |   28 |    2 |  3 |    2 |          5 | 75.0% |

160 次运行中，100 次得到与预期标签一致的确定结论，其中 94 次为安全证明、6 次为正确报警；没有错误证明和误报。其余 60 次未得出结论：22 次超时、19 次内存超限、18 次因递归不支持中止、1 次其他错误。6 次正确报警集中在 T016 和 T019 两项任务。

本样本只覆盖一个驱动子目录；k 归纳法在本样本中完成的安全证明最多，但结论只适用于这 40 项任务，不能直接外推到整个 DeviceDriversLinux64 类别。原论文全量实验的结论和本样本的共同点是：BMC 较适合快速寻找错误，k 归纳法在证明上有优势，抽象方法在效率和证明之间较为均衡；具体排名会随任务类别和资源条件变化。

### 7.1 结果与运行文件

| 路径（相对 `experiment_vstte16/`）  | 内容                                                       |
| ----------------------------- | -------------------------------------------------------- |
| `results/runs.csv`            | 160 条正式运行记录，包含算法、任务、状态、类别、CPU、墙钟、内存、退出码、witness 和日志路径    |
| `results/summary.csv`         | 四种算法的正确证明、正确报警、超时、内存、未完成和 CPU 统计                         |
| `results/status_summary.csv`  | 各算法的状态计数，包括 `TRUE`、`FALSE`、超时、OOM、递归和其他错误                |
| `results/task_matrix.csv`     | 40 个任务 × 4 种算法的逐任务状态和 CPU 对照                             |
| `raw/formal/`                 | 正式批次原始 BenchExec XML、日志 ZIP、scheduler 日志和退出记录            |
| `runs/`                       | 按算法和任务保存的控制台日志、资源记录及退出码                                  |
| `evidence_v2/T016_predicate/` | T016 的补充反例证据；包含命令、控制台日志、`Counterexample.1.txt` 和 witness |
| `env/`                        | 工具版本、环境快照和资源策略记录                                         |

<br />

### 7.2 案例

| 任务   | BMC              | k-induction | 谓词抽象  | IMPACT | 观察                                   |
| ---- | ---------------- | ----------- | ----- | ------ | ------------------------------------ |
| T016 | ERROR\_RECURSION | FALSE       | FALSE | FALSE  | 三种算法检出同一错误；正式批次没有 witness，补充证据给出逐步路径 |
| T019 | FALSE            | OOM         | FALSE | FALSE  | 三种算法检出错误；k 归纳法在给出最终判定前内存超限           |

T016 的补充反例显示：程序在 `ldv_mutex` 仍为 1（未持锁）时调用 `mutex_unlock`，触发解锁检查失败，最终到达 `__VERIFIER_error()`。其中 BMC 在正式批次中因递归限制终止；T016 的逐步路径取自同一 `program.c` 的补充分析。

T019 中，BMC、谓词抽象和 IMPACT 都给出 FALSE；k 归纳法日志中曾出现候选反例的 CBMC 确认，但运行最终因内存超限终止，最终状态按终止原因记为 OOM。中间确认不能替代最终判定。BMC 的 T019 CPU 时间为 135.51 秒、墙钟时间约 130.96 秒；其中 CBMC 复核耗时 124.419 秒，约占墙钟时间的 95%。

## 8. 项目目录结构

```text
题目5-基于SMT的软件模型检测-小组8/
├── README.md
├── 实验报告.docx
├── 汇报PPT.pptx
├── 讲解视频.mp4
└── experiment_vstte16/
    ├── configs/
    │   ├── bmc.xml
    │   ├── impact.xml
    │   ├── k-induction.xml
    │   └── predicate.xml
    ├── env/
    │   ├── environment.txt
    │   ├── resource_policy.json
    │   └── versions.txt
    ├── evidence_v2/
    │   └── T016_predicate/
    │       ├── command.json
    │       ├── console.log
    │       └── output/
    │           ├── Counterexample.1.txt
    │           └── Counterexample.1.witness-2.2.yml
    ├── raw/
    │   └── formal/
    │       ├── bmc/
    │       ├── impact/
    │       ├── k-induction/
    │       └── predicate/
    ├── results/
    │   ├── runs.csv
    │   ├── status_summary.csv
    │   ├── summary.csv
    │   └── task_matrix.csv
    ├── runs/
    │   ├── bmc/
    │   ├── impact/
    │   ├── k-induction/
    │   └── predicate/
    ├── scripts/
    │   ├── check_smoke.py
    │   ├── parse_results.py
    │   ├── prepare.py
    │   ├── recompute_summary.py
    │   ├── run_all.sh
    │   └── run_paths.py
    └── tasks/
        ├── manifest.csv
        ├── manifest_40.csv
        ├── PropertyERROR.prp
        ├── T001/
        ├── ...
        └── T040/
```

提交目录只包含实验报告、PPT、讲解视频和 `experiment_vstte16/` 的实验材料；`supplements-vstte/`、`sv-comp16/`、`tools/` 等第三方工具与基准源码不随本目录提交，重新运行前需要按第 9 节另行准备。

## 9. 复核与重新运行

### 9.1 仅复核已有结果

以下命令只需要 Python 3.11 或更高版本的标准库，并应在提交目录的可写副本中执行。第一条脚本从 `raw/formal/` 解析日志和 XML，重新生成 `runs/` 与 `results/runs.csv`；第二条脚本检查 160 条组合并重算其余三张表。

```bash
cd experiment_vstte16
python3 scripts/parse_results.py --phase formal
python3 scripts/recompute_summary.py
```

### 9.2 在 Linux 上重新运行

重新运行需要 Linux x86-64、Java 8、支持 systemd 用户会话及 cgroups v2 资源委派的环境。第三方工具和基准源码需另行获取：

- 从论文补充材料页下载 `supplements-vstte.tar.bz2`，校验后解压到项目根目录；
- 安装 BenchExec 3.37，并确保 `tools/benchexec-current` 可用；
- 任务直接使用已附的 `tasks/` 和 `configs/` 即可，不必重新抽样。只有在从原始基准重建任务时，才需要将 `svcomp16` 标签检出到 `sv-comp16/` 并使用 `scripts/prepare.py`。

```bash
cd experiment_vstte16
export VSTTE_JAVA8="$(command -v java)"
"$VSTTE_JAVA8" -version
curl -fLO https://www.sosy-lab.org/research/k-ind-compare/supplements-vstte.tar.bz2
grep '  supplements-vstte.tar.bz2$' env/versions.txt | sha256sum -c - && tar xjf supplements-vstte.tar.bz2
python3 -m venv tools/benchexec-current
tools/benchexec-current/bin/python -m pip install benchexec==3.37
export VSTTE_RUN_TAG="repeat-$(date +%Y%m%d-%H%M%S)"
bash scripts/run_all.sh smoke && bash scripts/run_all.sh formal
```

`VSTTE_RUN_TAG` 用于把新结果写入 `experiment_runs/<tag>/`，不影响原有正式目录。实验使用 `--no-container` 和 `systemd-run`，因此不适用于没有 systemd 用户会话的环境。虚拟机的 4 GB swap 在本次实验中未关闭，相关状态记录在 `env/environment.txt` 和原始调度日志中。

## 10. 工具搭建与实验体会

1. **统一工具链后，四算法仍表现出不同能力。** BMC 适合快速搜索浅层错误；k 归纳法依靠基础检查、归纳步骤和辅助不变量完成证明；谓词抽象和 IMPACT 通过不同方式的抽象与精化平衡状态空间。四种算法共享前端和求解器，因此比较的是算法配置本身，而不是不同工具链。
2. **未完成不等于安全或错误。** 本次共有 60 次运行未得出结论，包括超时、内存超限、递归不支持和其他错误。BMC 的失败主要来自时间、内存和递归限制；k 归纳法有 5 次超时、3 次 OOM 和 1 次其他错误。所有运行均未给出与预期相反的判定，但这不意味着未完成的任务是安全的。
3. **证据的边界需要区分。** 正式批次使用 `-noout`，不保存 witness；T016 的逐步路径来自补充批次，T019 的 CBMC 中间确认也不等于最终判定。解释算法差异时，应同时查看最终判定、终止原因和日志中的中间信息。
4. **资源限制会影响结论。** 本机只有 2 个 vCPU、6656 MB 内存和 4736M Java 堆，低于原论文的 900 秒 CPU、15 GB 内存预算；T019 等任务因此更容易触及 OOM。样本只覆盖一个驱动子目录，且每个任务—算法组合只运行一次，报告的是本次条件下的结果，不是对论文全部任务的统计显著性结论。

<br />
