# 基于 SMT 的软件模型检测四算法对比复现汇报

> **课程**：2026 年秋季硕士研究生《计算机科学使用的数理逻辑》课程大作业  
> **选题**：第五题目 —— *SMT-based Software Model Checking: An Experimental Comparison of Four Algorithms* (Dirk Beyer & Matthias Dangl, VSTTE 2016)  
> **小组**：题目 5 - SMT 软件检测 - 小组 7  
> **核心平台**：CPAchecker 1.6.1-svn23022 + MathSAT5 5.3.12 + CBMC 5.3（基于 Docker Linux 容器复现）

## 小组成员与分工

| 姓名 | 学号 | 主要承担工作 |
| --- | --- | --- |
| 朱越 | 26181214283 | Docker/CPAchecker 实验环境搭建、全量自动化跑批脚本与日志核验、反例轨迹分析 |
| 付坤 | 26181214629 | VSTTE 2016 论文精读、36 个 Linux 驱动分层抽样设计、消融对比实验执行 |
| 印文 | 26031212708 | 原论文官方表对齐分析、实验结果可视化图表绘制、复现汇报整理与材料归档 |

## 论文、工具与数据来源

| 资源名称 | 官方地址 | 在本复现中的用途 |
| --- | --- | --- |
| VSTTE 2016 原论文 PDF | [2016-VSTTE.pdf](https://www.sosy-lab.org/research/pub/2016-VSTTE.SMT-based_Software_Model_Checking_An_Experimental_Comparison_of_Four_Algorithms.pdf) | 算法原理、实验设计与结论对照依据 |
| 论文官方补充实验包 | [k-ind-compare / index-vstte](https://www.sosy-lab.org/research/k-ind-compare/index-vstte.html) | 获取历史版 `CPAchecker 1.6.1-svn23022`、精确配置参数及 2,120 任务的原始官方结果表 |
| CPAchecker 开源仓库 | [sosy-lab/cpachecker](https://github.com/sosy-lab/cpachecker) | 统一提供 BMC、$k$-induction、谓词抽象与 IMPACT 四种算法实现 |
| MathSAT5 求解器 | [mathsat.fbk.eu](https://mathsat.fbk.eu/) | 底层 SMT 求解与 Craig 插值引擎（实验包内置 5.3.12 版） |
| SV-COMP 2016 基准集 | [sosy-lab/sv-benchmarks (tag: svcomp16)](https://github.com/sosy-lab/sv-benchmarks/tree/svcomp16/c) | 提供 `DeviceDriversLinux64` 真实 Linux 内核驱动 C 程序及性质文件 `ALL.prp` |

---

## 一、任务理解与我们在基线要求之外多做了什么

第五题的核心要求是在 CPAchecker + MathSAT5 平台上，从论文的 `DeviceDriversLinux64` 数据集中选取 20–50 个 Linux 驱动验证任务，运行 **有界模型检测（BMC）**、**$k$-induction**、**谓词抽象（Predicate Abstraction）** 和 **基于插值的惰性抽象（IMPACT）** 四种配置，统计安全/错误/超时结果与耗时，并解释一条错误轨迹和一个算法结果分化案例。

刚开始看这篇 VSTTE 2016 论文时，我们发现一个很容易被忽略的细节：CPAchecker 在过去十年里迭代了多个大版本，默认配置、不变量生成器和 SMT 后端都变了不少。如果直接下最新版 CPAchecker 跑，虽然省事，但很多现象可能已经和原论文对不上了。因此我们决定**直接从作者的官方补充页面拉取 2016 年原版工具包**，在 Docker 容器里还原当年一致的 `CPAchecker 1.6.1-svn23022 + MathSAT5 5.3.12 + OpenJDK 8` 工具链。

在保质保量完成题目基础要求之外，我们还额外做了 **4 项延伸工作**：

1. **分层抽样 + 与原论文官方数据逐任务 1:1 对照校验**：先解析了作者公开的 `DeviceDriversLinux64` 全量结果表（共 2,120 个任务），据此按 8 个特征层抽取 **36 个代表性驱动任务**（24 个预期安全 + 12 个预期漏洞，横跨 7 个内核子集与 6 类安全规约，包含同一驱动 `drbd.ko` 的安全/缺陷对照版本），完成 **36 × 4 = 144 次独立容器实测**，并把每一次结果与原论文官方表逐条对齐校验——最终实现 **144 / 144（100%）裁决完全吻合**，已求解任务的对数耗时皮尔逊相关系数达到 **$r = 0.927$**。
2. **双核心机制消融实验（24 次扩展运行）**：论文里反复强调 $k$-induction 依赖“持续细化的辅助不变量生成器”，IMPACT 依赖“Forced Covering”优化。为了眼见为实，我们挑选了 12 个关键驱动，分别关闭这两个模块（构造 `k-Induction-noAI` 和 `IMPACT-noFC`），跑完 24 组对照实验，拿到了非常直观的退化证据。
3. **微观阶段耗时与多核行为剖析**：不只是统计最终的 `TRUE / FALSE / TIMEOUT`，我们还从 144 份 CPAchecker 原始统计日志中提取了每轮的墙钟时间、CPU 时间、路径公式编码、AllSAT 抽象耗时、Forced Covering 耗时、精化次数、谓词数量和状态数，定量复现了论文中“仅 $k$-induction 有效利用双核”“谓词抽象与 IMPACT 的抽象开销错位”等深层结论。
4. **多类分化案例 + 源码级反例剖析与全流程可视化**：除了逐行还原一条真实 Linux 内核 commit 缺陷（`s3c-hwmon.c`）的反例轨迹外，我们还剖析了 6 个不同维度的算法分化样本，并编写脚本生成了 8 张实验与原理对比图，所有中间数据、脚本和关键日志均保留在本目录中，支持完整复查。

---

## 二、四种 SMT 模型检测算法的统一对比架构

这篇论文最巧妙的一点，是把四个原本属于不同“学派”的模型检测算法统一装进了 CPAchecker 的 **可调块编码（ABE, Adjustable-Block Encoding）** 框架里：前端都把 C 驱动源码解析成同一个控制流自动机（CFA），底层都用 **MathSAT5** 求解相同的位向量（Bit-Vector）、浮点（Float）和未解释函数（UF）理论，遇到候选反例时统一调用 **CBMC** 做具体路径复核。这样就能把“工程实现差异”控制住，纯粹比算法本身。

![四种 SMT 软件模型检测算法在 CPAchecker + MathSAT5 中的统一架构](figures/fig1_architecture_workflow.png)

从图 1 可以直观看出四者在核心机制上的两条分界线：
- **是否做状态抽象**：BMC 和 $k$-induction 都把整个程序设成单个无限大的 ABE 块，**不做状态抽象**，靠展开循环直接构造精确路径公式；而 Predicate Abstraction 和 IMPACT 则以**循环头（loop head）**为块边界切分 ABE 块，配合 CEGAR（反例引导抽象精化）和 Craig 插值构造过近似不变量。
- **是否面向无界验证 / 抽象急切程度**：BMC 只能展开到有限步 $k$（仅在满足前向终止条件时才能证明有界程序安全）；$k$-induction 在 Base Case 之外增加了归纳步，并开出第二个并行线程持续生成区间辅助不变量；而同为抽象学派的 Predicate Abstraction 与 IMPACT 之间，前者在每个循环头都会调用 MathSAT5 AllSAT 做**急切布尔抽象**，后者则把新节点默认初始化为 `true`、仅在撞上伪反例时沿路径用插值惰性强化，再靠 **Forced Covering** 主动尝试覆盖已有节点。

---

## 三、真实复现过程：环境搭建与踩过的坑

真正动手把十年前的验证工具跑起来，远没有看论文 README 里几行命令那么丝滑。我们在搭建和跑批过程中实实在在踩了四个坑，也顺手把排查过程记录下来供大家参考：

### 坑 1：宿主机 Java 17 居然被报错“Java 版本过低”？
拿到官方压缩包 `supplements-vstte.tar.bz2`（132 MB）解压后，我们最先想看一眼宿主机能不能直接调起脚本。结果宿主机装的是 OpenJDK `17.0.19`，运行 `cpa.sh` 居然提示 `Your Java version is too old, please install Java 1.8 or newer`。翻开 `scripts/cpa.sh` 第 29 行才哭笑不得地发现：2016 年的脚本把版本号去掉小数点后直接 `cut -b1-2`，当年 Java 8 是 `1.8` → `18`，而现在的 Java 17 是 `17.0` → `17`，`17 < 18` 直接被判了“太老”！再加上 `lib/java/runtime/libmathsat5j.so` 是 Linux 64 位原生动态库，Windows 下根本加载不了，所以我们果断转向 **Docker Desktop + Ubuntu 20.04 Linux 容器**。

### 坑 2：容器 `apt-get` 频发 502 与离线精简镜像方案
写好第一版 Dockerfile 用 `apt-get` 装 `openjdk-8-jdk-headless` 时，无论是 Ubuntu 官方源还是换阿里云源，下载几十兆包时反复出现 `502 Bad Gateway` 或连接中断。我们冷静下来进 `ubuntu:20.04` 容器用 `ldd` 检查了一下 `libmathsat5j.so` 和 `cbmc` 的依赖，意外发现 `cbmc` 是完全静态链接的，而 `libmathsat5j.so` 只依赖系统自带的 `libc.so.6` 和 `libgcc_s.so.1`！也就是说**容器里根本不需要折腾 `apt-get`**。我们在宿主机多线程拉下便携版 **Eclipse Temurin OpenJDK 8u514 (Linux x64 JRE, 39.9 MB)**，和解压后的 CPAchecker 一起直接 `COPY` 进镜像（详见 [docker/Dockerfile](docker/Dockerfile)）。这样不仅 **4 秒就完成镜像构建**，而且把几百个 `.jar`/`.class` 文件放到容器内部 overlayfs 而非 Windows 跨系统挂载盘里后，单次分析初始化时间从 3.97 秒骤降到 1.1–1.5 秒。

### 坑 3：批处理日志解析正则差点误判 15 条记录
全量 144 次跑完后，我们没有直接拿脚本导出的 CSV 画图，而是把所有非 `TRUE/FALSE` 的记录按耗时排了个序做人工抽查。这一查就发现了两个隐蔽问题：
- 有 12 次运行耗时只有 1.4–2.4 秒，却被初版解析脚本标成了 `TIMEOUT`。打开原日志一看，原来 CPAchecker 一启动就会打印 `Using the following resource limits: CPU-time limit of 180s`，而初版正则去搜了 `"CPU-time limit"`，抢在前面把真正的 `Unsupported feature (recursion)` 报错给盖掉了；
- 修正完递归检测后，又发现 3 次跑满 180 秒的日志（如 `#22 k-Induction`）在启动阶段 `TargetLocationProvider` 报过一次递归警告，但主分析线程继续跑到了真正的 CPU 超时。

把裁决优先级理顺为 `TRUE/FALSE > OOM > 明确到达时限(TIMEOUT) > 递归不支持(ERROR(recursion)) > UNKNOWN` 后，重新对全部 144 份原始日志做离线二次解析，才拿到了干净无误的 `results/main_results_144.csv`。

### 坑 4：精简容器缺少 `gcc` 对 CBMC 反例复核的细微影响
因为跳过了 `apt-get`，容器里没有安装 `gcc`。我们专门扫描了全部 144 份日志排查是否有副作用，发现只有 4 次运行（`#31 BMC`、`#33 BMC`、`#35 PredAbs`、`#35 IMPACT`）在调用 CBMC 时输出了 `sh: 1: gcc: not found` 警告；且这 4 次的最终结果与原论文官方表完全一致（其余 28 次真漏洞检出均由 CBMC 零警告确认）。这个小插曲也让我们体会到，即便是已经过 CIL 预处理的 SV-COMP 基准，某些 CBMC 复核路径仍然隐式依赖系统 C 预处理器，在后续正式生产镜像里补上 `gcc` 会更稳妥。

---

## 四、实验设计与全量对比结果

### 4.1 实验资源配置与 36 任务分层抽样策略

为了保证四算法对比绝对公平，我们编写了宿主机 Python 调度脚本 [scripts/run_docker_bench.py](scripts/run_docker_bench.py)，**每一次运行都拉起一个全新、独立的 Docker 容器**（执行完立即销毁），通过 cgroup 严格隔离资源：

| 配置项 | 本次复现设定 | 原论文 VSTTE 2016 设定 | 说明 |
| --- | --- | --- | --- |
| 宿主机 CPU | Intel Core i9-13980HX (24C/32T) | Intel Xeon E5-2650 v2 @ 2.6GHz | 后文实测单核中位加速约 5.43× |
| 容器与运行时 | Ubuntu 20.04 + Temurin OpenJDK 8u514 | Ubuntu 16.04 + OpenJDK 1.8 | 均采用 64 位 Linux + Java 8 |
| 单任务资源上限 | **2 CPU 核 / 4.5 GB 内存 / 3000M JVM 堆** | 2 CPU 核 / 15 GB 内存 / 10000M 堆 | 2 路并发隔离容器，宿主机 16 GB 内存无 swap 抖动 |
| 单任务 CPU 时限 | **180 秒**（消融实验 120 秒） | 900 秒 | 经校准测试，180s×5.4× ≈ 970s，等效原论文预算 |
| 验证性质与模型 | `ALL.prp` + `-64` 架构选项 | `ALL.prp` + `-64` 架构选项 | 检测 `main()` 出发是否可达 `__VERIFIER_error()` |

抽样方面，我们没有盲目随机抽 30 个同质化驱动，而是依据原论文 `DeviceDriversLinux64`（2,120 项，1,857 安全 + 263 缺陷）的真实表现结构，进行了 **8 层分层抽样**，共固定 **36 个 Linux 内核驱动**（完整清单与 SHA-256 见 [configs/tasks_36.csv](configs/tasks_36.csv)）：
- **预期安全（TRUE，24 个）**：涵盖 `A·全解安全`（6 个）、`B·无界循环仅 BMC 超时`（7 个）、`C·仅抽象方法证明`（4 个）、`D·单算法独占胜出/绕过递归`（4 个，分别对应仅 PredAbs、仅 IMPACT、仅 $k$-induction 及绕过递归）、`E·高难超时与递归极限`（3 个）。
- **预期漏洞（FALSE，12 个）**：涵盖 `F·四算法均可检出`（6 个，含真实 commit 漏洞与 `drbd.ko` 缺陷对照）、`G·四算法检出分化`（4 个，含仅抽象检出、仅展开检出、$k$-induction 超时、$k$-induction 绕过递归检出）、`H·全员超时难例`（2 个）。

### 4.2 四算法总体成绩统计与状态分布

36 个任务 × 4 种配置共计 **144 次正式运行**的汇总结果见下表与图 2（所有已得出 `TRUE/FALSE` 结论的 89 次运行 **零误报、零漏报，正确率 100%**）：

| 算法配置 | 安全证明 (TRUE) | 漏洞检出 (FALSE) | 正确求解总数 | 超时 (TIMEOUT) | 递归报错 (REC) | 误判 | 已求解总 CPU (s) | 已求解均 CPU (s) | 36 项总墙钟 (s) |
| --- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| **BMC** | 6 | 8 | **14 / 36** | 18 | 4 | 0 | 75.3 | **5.38** | 3,185.4 |
| **k-Induction** | 15 | 8 | **23 / 36** | 13 | **0** | 0 | 220.0 | 9.56 | 1,587.0 |
| **Predicate Abstraction** | **18** | 8 | **26 / 36** | **6** | 4 | 0 | 247.9 | 9.54 | 1,267.7 |
| **IMPACT** | **18** | 8 | **26 / 36** | **6** | 4 | 0 | 200.0 | 7.69 | **1,208.3** |

![四算法核心验证能力与结果状态分布](figures/fig2_verdict_distribution.png)

从图 2 可以清晰看到几个和论文高度呼应的现象：
1. **在 Linux 驱动上，基于抽象的两大方法明显领先无抽象方法**：Predicate Abstraction 和 IMPACT 均正确解出 **26 / 36** 个任务（18 安全 + 8 缺陷），远超 BMC（14 个），也优于带辅助不变量的 $k$-induction（23 个）。原论文图 8(a) 专门指出：Linux 驱动包含大量复杂结构体指针与无关代码，区间抽象域辅助不变量很难抓住驱动状态机精髓，而 CEGAR + 插值可以迅速丢弃与安全性质无关的指针操作。
2. **BMC 虽不擅长证明安全，却是轻快的找 Bug 利器**：BMC 在安全证明上只有 6 个（全靠前向终止检查处理有界循环），但找出了 8 个缺陷，且已求解任务平均 CPU 仅 **5.38 秒**，在四种算法中最轻快。
3. **$k$-induction 是唯一“零递归报错”的算法**：另外三种算法都在 4 个含函数指针递归的驱动上直接崩溃退出，而 $k$-induction 遇到这些任务时没有立即报错（2 个成功证明/检出，2 个转入超时）。
4. **IMPACT 与 Predicate Abstraction 总求解数打平，但 IMPACT 整体更省时**：两者都解出 26 个任务，但 IMPACT 的已求解总 CPU 时间（200.0s）比谓词抽象（247.9s）少消耗约 **19.3%**，总墙钟时间也是四者最短（1,208.3s）。

### 4.3 累积求解分位数图（复现原论文 Fig. 7 & Fig. 8a）

为了更直观地看清各算法随时间预算增长的求解曲线，我们绘制了与原论文 Fig. 7 和 Fig. 8(a) 同款的分位数图（Quantile / Cactus Plot，图 3）：横轴是按耗时升序排列的累积正确求解数，纵轴是对数刻度的单任务 CPU 时间，**曲线越靠右下角说明算法又快又强**。

![四算法累积求解分位数图](figures/fig3_quantile_cactus.png)

观察图 3 的三个子图：
- **安全证明（图 3a）**：BMC 曲线在 $n=6$ 处戛然而止；$k$-induction 走到 $n=15$ 后停步，且全程曲线整体高于抽象学派；Predicate Abstraction 与 IMPACT 几乎贴身缠斗一直冲到 $n=18$，在末尾几个较慢任务上 IMPACT 略占优势。这与原论文 Fig. 8(a) *DeviceDrivers: Correct proofs* 的形态如出一辙。
- **漏洞检出（图 3b）**：虽然四者都在本子集上检出了 8 个漏洞，但耗时分化非常明显——$k$-induction 的绿线高高挂在最上方（因为并行不变量生成线程在找浅层 Bug 时反而成了额外负担），而抽象方法与 BMC 的曲线紧贴底部，绝大多数漏洞在 2–10 秒内即被捕获。

### 4.4 36 × 4 全景裁决与耗时矩阵

单看汇总数字容易掩盖“谁赢了哪个任务”的互补关系。图 4 把全部 36 个任务在四种算法下的逐项裁决与实测 CPU 秒数画成了一张全景矩阵热图：

![36 任务 × 4 算法逐任务裁决与 CPU 耗时全景矩阵](figures/fig4_task_outcome_matrix.png)

图 4 一眼就能看出**四种算法在 Linux 驱动上极强的互补性**：
- `#01–#06`：全绿，有界驱动四者都能在几秒内证明安全；
- `#07–#13`：左侧 BMC 整列变黄（无界循环全部超时），右侧三者全绿；
- `#14–#17`：BMC 和 $k$-induction 两列变黄，仅右侧 PredAbs 与 IMPACT 保持全绿（例如 `#14 pppox.ko` 两者仅用 2.0s 就证明安全，而 $k$-induction 跑满 180s 超时）；
- `#18–#21`（最精彩的阶梯状分化区）：`#18 dst.ko` 仅 PredAbs 绿、`#19 xircom_cb.ko` 仅 IMPACT 绿、`#20 jmb38x_ms.ko` 和 `#21 virtio-rng.ko` 仅 $k$-induction 绿！
- `#31–#34`（缺陷检出分化区）：`#31 mpt2sas.ko` 仅抽象学派检出，`#32 si4713-i2c.ko` 仅展开学派（BMC/$k$-induction）检出，`#33 rc-core.ko` 唯独 $k$-induction 超时，`#34 p54usb.ko` 则唯独 $k$-induction 绕过递归检出缺陷！

### 4.5 复现可靠性验证：与 VSTTE 2016 原论文官方数据 1:1 校验

为了确认我们设置的 180s 时限和容器环境没有引入系统性偏差，我们把这 144 次实测结果与作者公布在官网的 2016 年实测表做了逐一比对（图 5）：

![本次复现与 VSTTE 2016 原论文官方结果表的 1:1 校验](figures/fig5_paper_alignment_speedup.png)

结果令人非常放心：
- **裁决完全一致率 144 / 144（100.0%）**：没有出现任何一次因为 180s 时限导致“原论文解出而我们超时”或“结果反转”的情况；
- **强线性对数相关性（$r = 0.927$）**：89 个已求解点几乎全部落在 3×–8× 加速带内，整体中位硬件加速比为 **5.43×**（其中 $k$-induction 中位加速 6.7×、BMC 5.4×、IMPACT 4.9×、PredAbs 4.5×）。这也从实证上说明，在 13 代 i9 平台上设定 180s CPU 时限，计算吞吐量已完全覆盖 2016 年 Xeon 平台的 900s 预算。

### 4.6 微观性能剖析：双核并行特征与抽象阶段内部开销

原论文第 3 节提出过两个很细致的观察：一是 $k$-induction 是唯一能吃满 2 个 CPU 核心的算法（所以 CPU 时间几乎是墙钟时间的 2 倍）；二是谓词抽象和 IMPACT 虽然总工作量接近，但时间花在不同环节上。我们把 144 份日志的内部统计字段拆出来画成了图 6：

![墙钟与 CPU 关系及谓词抽象 vs IMPACT 内部阶段耗时分解](figures/fig6_internal_time_and_cores.png)

- **图 6(a)** 非常干脆地印证了第一点：BMC、PredAbs 和 IMPACT 的散点几乎全部压在 `CPU = Wall` 的单核虚线上；唯有 **$k$-induction 的绿色方点严丝合缝地落在 `CPU = 2×Wall` 的双核满载斜线上**，大约 91 秒墙钟时间就能跑完 180 秒 CPU 限额。
- **图 6(b)** 则揭示了抽象学派成败的底层原因：在 `#18 bt8xx--dst.ko` 上，PredAbs 花 50.4s 做完抽象便成功收敛，而 IMPACT 抽象耗时膨胀到 118.9s 超时；反过来在 `#19 xircom_cb.ko` 上，PredAbs 陷入了 111.5s 的急切抽象泥潭最终超时，而 IMPACT 几乎不花抽象计算时间（0.006s），只靠 2.0s 的 **Forced Covering**（图 6b 最右侧橙色段）就在 4.1s 墙钟内迅速收官！

---

## 五、错误轨迹深度解析与算法分化案例剖析

![错误轨迹剖析与六类算法分化案例对比](figures/fig8_case_studies_visual.png)

### 5.1 真实内核缺陷的反例轨迹详解：Task #25 (`s3c-hwmon.c`，规则 `130_7a`)

我们没有挑一个模型构造出的“假阳性”来凑数，而是专门选了源自 **真实 Linux 内核提交历史（`ldv-commit-tester`，commit `af3071a`）** 的三星 S3C 硬件监控驱动 `drivers/hwmon/s3c-hwmon.c`（Task #25，完整反例见证文件见 [cases/task25_s3c_hwmon_counterexample.txt](cases/task25_s3c_hwmon_counterexample.txt)）。四种算法均在 1.8s–2.8s 内确认该驱动 `FALSE`。

**背景安全性质（LDV 规则 `130_7a`）**：在开启 `CONFIG_DEBUG_LOCK_ALLOC`（lockdep 死锁检测）的 Linux 内核中，驱动动态分配的 `struct device_attribute` 在交给 `device_create_file()` 注册到 sysfs 之前，**必须先调用 `sysfs_attr_init()`** 初始化其内部的 lockdep key，否则会在运行时触发内核锁检测异常。LDV 监控器用两个全局计数器建模这条规约：每次调用 `sysfs_attr_init()` 使 `ldv_count_1++`，首次调用 `device_create_file()` 使 `ldv_count_2++`，并断言不变式 `ldv_count_1 >= ldv_count_2`。

结合图 8(a) 与 CPAchecker 导出的 108 步具体执行轨迹，整个漏洞触发路径环环相扣：
1. **驱动初始化与探测入口（L1197–1213）**：`main()` 先将 `ldv_count_1 = 0, ldv_count_2 = 0` 初始化，调用 `s3c_hwmon_init()` 完成 `platform_driver_register(&s3c_hwmon_driver) == 0`，随后在主调度循环中非确定性地进入设备探测回调 `s3c_hwmon_probe(var_group1)`。
2. **资源申请沿正常分支推进（L1026–1062）**：驱动依次获取平台数据 `pdata`，调用 `kzalloc(800U, 208U)` 分配 `hwmon` 结构体，注册 ADC 客户端 `s3c_adc_register()` 并注册监控设备 `hwmon_device_register()`。MathSAT5 在路径公式中为各返回值找到满足非空指针与 `!IS_ERR(...)` 的具体模型。
3. **进入通道属性创建循环（L1070–1085）**：令通道索引 `i = 0`（满足 `i <= 7`），取出 `cfg = pdata->in[0]`，满足 `cfg != NULL ∧ cfg->mult <= 65535 ∧ cfg->div != 0`，从而调用核心函数 `s3c_hwmon_create_attr(dev, cfg, attrs, 0)`。
4. **命中真实内核缺陷（L968–974）**：查看驱动源码第 968–974 行，作者手动填充了动态分配的属性结构体字段后，**直接调用了 `device_create_file`（插桩为 `ldv_device_create_file_5`），唯独漏掉了 `sysfs_attr_init(&attr->dev_attr.attr)`**！
   ```c
   // s3c-hwmon.c L968-974 (简化自真实驱动源码)
   snprintf((char *)(& attrs->in_name), 12U, "in%d_input", channel);
   attr = & attrs->in;
   attr->index = channel;
   attr->dev_attr.attr.name = (char const *)(& attrs->in_name);
   attr->dev_attr.attr.mode = 292U;       // 0444 权限
   attr->dev_attr.show = & s3c_hwmon_ch_show;
   // <-- 真实内核 Bug：此处遗漏了 sysfs_attr_init(&attr->dev_attr.attr)!
   ret = ldv_device_create_file_5(dev, & attr->dev_attr);
   ```
5. **性质监控器触发错误（L1368–1374 → L1297）**：由于此前从未触发过 `ldv_sysfs()`，`ldv_count_1` 保持为 `0`；而本次文件创建使 `ldv_count_2` 递增为 `1`，断言 `!(ldv_count_1 >= ldv_count_2)` 即 `!(0 >= 1)` 为真，立即跳转至 `ldv_error()` 并执行 `__VERIFIER_error()`（L1297）。
6. **SMT 求解与 CBMC 确认**：MathSAT5 对这 108 步 SSA 路径合取公式判定为 **SAT**（确认所有分支守卫可同时成立），随后 CBMC 在 **0.17 秒**内独立复核并坐实为真实可达反例。顺带一提，Linux 官方在 commit `af3071a` 中的修复方式正是往第 971 行前补了一句 `sysfs_attr_init(&attr->dev_attr.attr)`。

### 5.2 不同算法结果存在显著差异的典型案例深挖

题目要求解释一个算法结果存在差异的案例。从图 8(b) 与我们的原始日志（保存在 [cases/divergent_logs/](cases/divergent_logs/)）来看，其实有**三组不同机理的分化**非常值得放在一起对照讲透：

#### 案例 A（核心精讲）：急切抽象 vs. 惰性抽象的镜像分化 —— `#19 xircom_cb.ko` 与 `#18 bt8xx--dst.ko`

| 指标（摘自实测日志） | `#19 xircom_cb.ko` (TRUE) · PredAbs | `#19 xircom_cb.ko` (TRUE) · **IMPACT** | `#18 bt8xx--dst.ko` (TRUE) · **PredAbs** | `#18 bt8xx--dst.ko` (TRUE) · IMPACT |
| --- | :---: | :---: | :---: | :---: |
| 最终结果与 CPU 耗时 | `TIMEOUT` (180.4s) | **`TRUE` (7.7s)** | **`TRUE` (77.8s)** | `TIMEOUT` (180.4s) |
| CEGAR 精化次数 | 72 次 | **2 次** | 1 次 | 1 次 |
| 发现谓词总数 | 36 个 | **1 个** | 8 个 | 8 个 |
| 抽象计算调用次数 | **59,436 次** | **646 次** | 9,060 次 | 7,758 次 |
| 抽象计算耗时 / MathSAT5 AllSAT | **111.50s / 84.87s** | **0.006s / 0.021s** | **50.38s / 40.20s** | **118.94s / 98.03s** |
| Forced Covering 耗时 | — | **2.002s** | — | 0.213s |

这两个网卡/电视卡驱动活生生展示了**“急切抽象”与“惰性抽象”的双向权衡**：
- 在 **`#19 xircom_cb.ko`**（网卡注册规则 `205_9a`）中，BMC 因为无界调度循环超时，$k$-induction 因为区间不变量刻画不了网卡结构体注册状态超时。更精彩的是两个抽象算法的对比：**Predicate Abstraction** 在反复精化中积累了 **36 个谓词**，每次经过循环头都要急切地用 MathSAT5 枚举布尔组合（累计调用 **59,436 次抽象**，光抽象和 AllSAT 求解就烧掉了 **111.5 秒**，占去 62% 预算仍未收敛）；而 **IMPACT** 采取惰性策略，仅经历 **2 次精化、1 个关键谓词**，几乎省掉了全部急切抽象开销（仅 **0.006 秒**），再借助 **Forced Covering（2.00 秒）** 将新展开的节点覆盖到早先节点上，**7.7 秒**就完成了安全性证明！
- 但在 **`#18 bt8xx--dst.ko`**（互斥锁规则 `32_7a`）上局势恰好反转：两个算法都只需要 1 次精化和 8 个谓词，但这次 **Predicate Abstraction** 急切地一次性算出精简抽象状态，用 77.8 秒（其中抽象 50.4s）快速闭合了可达图；而 **IMPACT** 的惰性展开没能及时收敛覆盖，反而在重复插值与公式抽象上耗去 118.9 秒，最终超时。

#### 案例 B：$k$-induction 的逆袭与“绕过递归” —— `#20 jmb38x_ms.ko` 与 `#21 virtio-rng.ko`
- 在 **`#20 jmb38x_ms.ko`**（内存分配规则 `43_2a`，预期安全）中，PredAbs 和 IMPACT 虽然只发现 3 个谓词，却分别展开出 **221 万**和 **53 万**个可达状态（抽象调用 80,007 次 / 21,717 次）双双超时；唯独 **$k$-induction** 凭借区间不变量只用了 **5.4 秒 CPU、846 个状态**就干净利落地完成了归纳证明。
- 在 **`#21 virtio-rng.ko`**（内存分配规则 `43_1a`，预期安全）中，BMC、PredAbs、IMPACT 均在 **1.5 秒**内遇到 `line 1358: virtrng_remove(vdev)` 的函数指针递归调用并报错退出（`ERROR(recursion)`）；而 **$k$-induction** 竟然在 **1.7 秒**内直接给出 **`TRUE`**。这正验证了论文第 12 页的发现：当辅助不变量生成器能够直接推出足够强的全局安全不变量时，$k$-induction 无需展开到那条触发递归的分支路径，从而绕过了工具对递归的限制！

#### 案例 C：复杂初始化分支下的展开优势 —— `#32 si4713-i2c.ko`
在真实缺陷驱动 `#32 si4713-i2c.ko`（规则 `111_1a`，预期 `FALSE`）中，**BMC**（20.8s）和 **$k$-induction**（77.0s）仅需探索 **41,959 个状态**即定位并由 CBMC 确认了漏洞；反观 PredAbs 和 IMPACT，在 180 秒内一路狂奔出 **314 万** 和 **54.6 万** 个抽象状态，甚至连一次精化都没触发（`ref=0`）就耗尽了时限。原因在于该缺陷藏在较深但确定性强的控制流展开路径中，不需要构建抽象不变量，直接按深度做 SMT 有界展开反而直捣黄龙。

---

## 六、扩展实验：核心增强模块的消融研究（我们多做的探索）

在分析完主实验后，我们产生了一个好奇：论文里 $k$-induction 开了“持续细化辅助不变量”，IMPACT 开了“Forced Covering”，**如果把这两个“外挂”摘掉，原本裸奔的算法到底会退化成什么样？** 为此我们挑选了覆盖全部特征层的 12 个驱动，在相同 Docker 隔离条件下补跑了 **24 次消融实验**（`k-Induction-noAI` 与 `IMPACT-noFC`，单任务 CPU 限 120s，完整数据见 [results/ablation_results_24.csv](results/ablation_results_24.csv)）：

![12 个代表性驱动上的核心模块消融对比实验](figures/fig7_ablation_study.png)

图 7 给出了两项非常有说服力的定量结论：

1. **剥离辅助不变量生成器后，$k$-induction 的安全证明能力几乎腰斩（8/12 → 3/12，暴跌 62.5%）**：
   - 在 `#07 it87.ko`（28.9s → 超时）、`#08 einj.ko`（4.5s → 超时）和 `#20 jmb38x_ms.ko`（5.4s → 超时）三个无界安全驱动上，失去区间辅助不变量后，纯 $k$-induction 完全无法建立归纳步，全部退化为超时；
   - 更精彩的是 `#21 virtio-rng.ko`（1.7s `TRUE` → 1.8s `ERROR(recursion)`）和 `#34 p54usb.ko`（10.8s `FALSE` → 3.2s `ERROR(recursion)`）：**拿掉并行不变量生成器之后，$k$-induction 的“绕过递归”能力瞬间消失**，和 BMC/PredAbs/IMPACT 一样直接在递归处报错退出！这用一手消融数据坐实了论文第 12 页的机理推断；
   - 与此同时，在两个浅层缺陷任务 `#25 s3c-hwmon.ko`（2.8s → 2.1s）和 `#30 drbd.ko`（14.3s → 8.3s）上，去掉辅助不变量线程反而让 CPU 耗时下降了 25%–42%——侧面印证了该并行线程在找浅层 Bug 时确实会带来显著的额外开销。

2. **关闭 Forced Covering 后，IMPACT 立刻失去了最标志性的独占优势**：
   - 紧盯图 7(b) 中部的 **`#19 xircom_cb.ko`**：主实验中完整 IMPACT 仅用 **7.7 秒**就击败了其余三种算法（三者全超时）；而一旦关闭 `cpa.forcedCovering`，`IMPACT-noFC` 立刻退化为 **120.1 秒超时**！
   - 而在较简单的 `#01`、`#08`、`#14`、`#30` 上，关闭 Forced Covering 反而略微省下了 0.1s–2.0s 的检查耗时（例如 `#30 drbd.ko` 从 12.3s 降到 10.4s，刚好省去主实验中记录的 1.57s Forced Covering 时间）。这说明 Forced Covering 是一笔非常精准的“小投入换大收敛”工程优化。

---

## 七、复现体会与思考

做完这次从零搭建环境、跑完 168 次（144 主实验 + 24 消融）隔离验证、再逐行读源码和日志的全流程复现，我们小组对数理逻辑与软件形式化验证有了三点切身体会：

1. **软件模型检测领域不存在“银弹”算法，组合与互补才是工程主流**：即便把范围缩小到 `DeviceDriversLinux64` 这一单一领域，四种算法也各自守住了不可替代的领地——BMC 找浅层 Bug 快、$k$-induction 靠不变量既能解特定难例又能绕过递归、谓词抽象急切收敛稳、IMPACT 惰性展开加 Forced Covering 在高谓词密度下表现惊艳。把四个算法做个“虚拟最优组合（Virtual Best Solver）”，在我们 36 个任务里可以解出 **31 / 36（86.1%）**，显著高于任何单一算法的最高水平（26 / 36，72.2%）。这也让我们彻底理解了为什么如今 SV-COMP 冠军工具几乎都采用多线程 Portfolio 或混合架构。
2. **“核心算法”之外的辅助引擎往往决定成败**：教科书讲 $k$-induction 和 IMPACT 时，常常把辅助不变量生成器和插值/强制覆盖当成黑盒一笔带过；但通过这次 24 组消融实验我们真切看到，**没有辅助不变量的纯 $k$-induction 几乎寸步难行，没有 Forced Covering 的 IMPACT 也会在关键驱动上失守**。理论框架与底层 SMT 工程优化之间是紧密咬合的。
3. **可复现性需要较真到每一行日志和校验码**：从 `cpa.sh` 的 Java 版本号截断 Bug、容器精简镜像的 `ldd` 依赖排查，到人工抽查纠正正则误分类，每一步都提醒我们：做实证研究不能只看跑出来的最终数字，必须把版本、配置、SHA-256 校验、资源隔离和异常日志全部落盘留痕。

---

## 八、目录结构与复现指南

```text
题目5-SMT软件检测-小组7/
├── README.md                              # 本复现汇报（含全部图表与案例分析）
├── docker/
│   └── Dockerfile                         # Ubuntu 20.04 + Temurin 8 + CPAchecker 1.6.1 离线镜像构建文件
├── configs/
│   ├── ALL.prp                            # SV-COMP 2016 可达性安全规约文件
│   ├── algorithms_config.json             # 四种主算法与两种消融配置的完整命令行参数
│   ├── tasks_36.csv                       # 36 个分层抽样驱动清单（含分组、行数、SHA-256 与原论文对照）
│   └── selected_tasks.json                # 机器可读任务元数据与原论文官方耗时
├── scripts/
│   ├── run_docker_bench.py                # 宿主机 Docker 隔离容器批处理调度与统计提取脚本
│   └── generate_figures.py                # 一键重绘全部 8 张实验对比图表的脚本
├── results/
│   ├── main_results_144.csv / .json       # 36 任务 × 4 算法 = 144 次正式运行完整指标
│   └── ablation_results_24.csv / .json    # 12 任务 × 2 消融 = 24 次扩展消融实验指标
├── cases/
│   ├── task25_s3c_hwmon_counterexample.txt # Task #25 (s3c-hwmon.c) CPAchecker 导出反例轨迹
│   ├── task25_s3c_hwmon_counterexample.c  # Task #25 可复现 C 见证程序
│   └── divergent_logs/                    # #18/#19/#20/#21/#25/#32 典型案例与消融的原始统计日志
└── figures/
    ├── fig1_architecture_workflow.png     # 图 1：CPAchecker + MathSAT5 四算法统一架构对比
    ├── fig2_verdict_distribution.png      # 图 2：四算法裁决状态构成与求解效率总览
    ├── fig3_quantile_cactus.png           # 图 3：累积求解分位数图（复现论文 Fig. 7 & Fig. 8a）
    ├── fig4_task_outcome_matrix.png       # 图 4：36 任务 × 4 算法全景裁决与耗时热图
    ├── fig5_paper_alignment_speedup.png   # 图 5：与 VSTTE 2016 原论文官方数据 1:1 校验与加速比
    ├── fig6_internal_time_and_cores.png   # 图 6：双核并行特征与谓词抽象/IMPACT 内部阶段分解
    ├── fig7_ablation_study.png            # 图 7：k-Induction 去辅助不变量与 IMPACT 去 Forced Covering 消融
    └── fig8_case_studies_visual.png       # 图 8：s3c-hwmon 反例执行流与 6 类算法分化案例定量对比
```

### 一键重绘全部实验图表
无需搭建 Docker，在安装有 Python 3 与 `matplotlib`、`numpy` 的环境下直接运行：
```bash
python scripts/generate_figures.py
```

### 完整重跑容器实测流程
1. 从 [VSTTE 2016 官方补充页](https://www.sosy-lab.org/research/k-ind-compare/index-vstte.html) 下载 `supplements-vstte.tar.bz2` 解压出 `CPAchecker/`，并获取 Linux x64 便携版 Temurin 8 JRE（`temurin8-jre-linux-x64.tar.gz`），放入 `docker/` 目录后构建镜像：
   ```bash
   docker build -t vstte16-cpachecker ./docker
   ```
2. 按 `configs/tasks_36.csv` 中的 `task_path` 从 `sosy-lab/sv-benchmarks`（tag `svcomp16`）拉取对应 C 文件至本地 `benchmarks_dd36/` 目录（并放入 `configs/ALL.prp`），启动主实验或消融实验：
   ```bash
   # 主实验（144 次运行）
   python scripts/run_docker_bench.py \
     --bench-dir ./benchmarks_dd36 \
     --tasks-json ./configs/selected_tasks.json \
     --out-dir ./exp_main_dd36 \
     --algs "BMC,k-Induction,PredAbs,IMPACT" \
     --timelimit 180 --heap-mb 3000 --cpus 2 --mem-gb 4.5 --workers 2 --resume

   # 扩展消融实验（24 次运行）
   python scripts/run_docker_bench.py \
     --bench-dir ./benchmarks_dd36 \
     --tasks-json ./configs/selected_tasks.json \
     --out-dir ./exp_ablation \
     --algs "k-Induction-noAI,IMPACT-noFC" \
     --task-ids "1,7,8,14,15,18,19,20,21,25,30,34" \
     --timelimit 120 --heap-mb 3000 --cpus 2 --mem-gb 4.5 --workers 2 --resume
   ```
