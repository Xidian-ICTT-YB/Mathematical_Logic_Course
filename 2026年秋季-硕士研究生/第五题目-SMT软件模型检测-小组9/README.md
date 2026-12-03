# 基于 SMT 的软件模型检测四种算法对比实验

## 1. 项目简介

本项目为数理逻辑课程第五题目“基于 SMT 的软件模型检测”小组实验。项目参考 VSTTE 2016 论文及其补充实验材料，使用 CPAchecker 对 Linux 设备驱动验证任务进行实验，对比四种基于 SMT 的软件模型检测算法。

| 算法 | 英文名称 | 简要说明 |
|---|---|---|
| BMC | Bounded Model Checking | 有界模型检测 |
| k-Induction | k-Induction | k 归纳 |
| Predicate | Predicate Abstraction | 谓词抽象 |
| IMPACT | Interpolation-based Lazy Abstraction | 基于插值的惰性抽象 |

## 2. 小组成员

| 序号 | 姓名 | 学号 |
|---:|---|---|
| 1 | 任鑫飞 | 26031212686 |
| 2 | 杨书航 | 26031212699 |
| 3 | 胡晨宇 | 26031212561 |

## 3. 实验环境

本组通过 Docker 运行 CPAchecker，并使用 Windows PowerShell 脚本自动执行实验和整理运行结果。

| 项目 | 实际配置 |
|---|---|
| 实验框架 | CPAchecker |
| CPAchecker 实际启动版本 | 1.6.1-svn 23022 |
| SMT 求解器 | MathSAT5 5.3.12 |
| Java 环境 | OpenJDK 64-Bit Server VM 21.0.13.1 |
| 数据集 | DeviceDriversLinux64 |
| 程序模型 | 64 位 |
| 验证属性 | ALL.prp |
| Docker CPU 配额 | 2 核 |
| Docker 内存限制 | 8 GB |
| Java 堆内存 | 5500 MB |
| 单次 CPU 时间限制 | 90 秒 |
| 外部墙钟时间限制 | 1000 秒 |

> **资源配置说明：** 原论文实验使用的资源预算高于本组实验。本组根据本地 Docker 环境调整了 CPU 时间和内存限制，因此本项目属于资源受限条件下的实验对比。实验结论主要用于比较四种算法在本组统一配置和所选样本上的表现，不应直接视为对原论文全部实验结果的完全复现。

## 4. 数据集与实验设计

| 项目 | 实验设置 |
|---|---|
| 数据集 | DeviceDriversLinux64 |
| 候选任务数量 | 2120 |
| 正式选取任务数量 | 40 |
| 预期安全任务（TRUE） | 20 |
| 预期不安全任务（FALSE） | 20 |
| 抽样方式 | 按来源目录分层抽样 |
| 正式运行次数 | 40 个任务 × 4 种算法 = 160 次 |

本组依据历史任务结果将样本划分为以下三类，以观察不同算法在差异任务、共同成功任务及困难任务上的表现。

| 任务类别 | 预期安全任务 | 预期不安全任务 | 合计 |
|---|---:|---:|---:|
| DIFFERENTIAL | 15 | 5 | 20 |
| COMMON_SUCCESS | 3 | 2 | 5 |
| HARD | 2 | 13 | 15 |
| **合计** | **20** | **20** | **40** |

由于抽样有意保留一定比例的差异和困难任务，统计结果代表本组所选的 40 个任务，不代表整个数据集的无偏总体成功率。

## 5. 算法配置

| 算法 | CPAchecker 配置 |
|---|---|
| BMC | `-bmc` |
| k-Induction | `-sv-comp16--k-induction` |
| Predicate | `-predicateAnalysis-PredAbsRefiner-ABEl-bitprecise` |
| IMPACT | `-predicateAnalysis-ImpactRefiner-ABEl-bitprecise` |

各任务在相同的 Docker 资源限制下分别运行四种算法。实验脚本收集验证结论、运行时间、失败原因和原始日志。

## 6. 实验结果摘要

本组对 40 个任务分别运行四种算法，共完成 160 次正式运行。下表统计与任务预期标签一致的确定结论。

| 算法 | 正确安全证明（TRUE） | 正确错误发现（FALSE） | 正确解决任务数 | 成功率 |
|---|---:|---:|---:|---:|
| BMC | 2 | 5 | 7 | 17.5% |
| k-Induction | 9 | 3 | 12 | 30.0% |
| Predicate | 13 | 4 | 17 | 42.5% |
| IMPACT | 14 | 4 | 18 | 45.0% |

四种算法正确解决任务的并集为 **22 个**，占本组 40 个任务的 **55%**。结果体现出不同算法在本组样本上的互补性：IMPACT 的总体正确解决任务数最多，BMC 在正确发现不安全任务方面数量最多。

### 6.1 平均外部墙钟时间

| 算法 | 平均外部墙钟时间 |
|---|---:|
| BMC | 156.38 秒 |
| k-Induction | 85.60 秒 |
| Predicate | 45.85 秒 |
| IMPACT | 41.57 秒 |

外部墙钟时间包含 Docker 启动及相关调度开销；不同算法成功解决的任务集合也不完全相同。因此，不能仅凭这些平均值断言某种算法在所有任务上都更快。

### 6.2 代表性案例

| 任务 | 案例类型 | 实验观察 |
|---|---|---|
| T024 | 错误轨迹案例 | 四种算法均发现预期的不安全结果。Predicate 生成的反例显示，模块许可证检查返回值为 2，不满足模型中的等于 1 条件，随后到达 `__VERIFIER_error()`。日志记录该候选反例通过 CBMC 二次确认。 |
| T007 | 算法差异案例 | BMC、k-Induction 和 Predicate 达到 CPU 时间限制，IMPACT 成功证明安全。Predicate 与 IMPACT 使用相同的三个谓词且抽象计算次数均为 211，但本次运行中 IMPACT 的抽象计算时间较低。 |
| T003 | 辅助差异案例 | BMC 和 k-Induction 超时，Predicate 与 IMPACT 成功证明安全。 |

以上结果仅描述本组实际运行及其资源限制下的观察。算法内部原因的解释应结合保存的原始日志和统计文件理解。

## 7. 项目目录结构

项目文件夹建议保持如下结构：

```text
第五题目-SMT软件模型检测/
├── README.md
├── Experiment_40/
│   └── 正式实验任务、日志、结果及相关文件
├── Run_VSTTE2016_40.ps1
├── SMT软件模型检测.pptx
├── 基于SMT的软件模型检测四种算法对比复现实验.docx
└── 实验演示视频.mp4
```

`Experiment_40` 内部的具体目录以实际提交内容为准。请保留正式实验所需的任务清单、配置、日志和结果文件，避免删除用于复核实验结论的原始数据。

## 8. 如何运行

| 步骤 | 操作 |
|---:|---|
| 1 | 安装并启动 Docker。 |
| 2 | 确认本地实验目录、CPAchecker 和数据集路径与 PowerShell 脚本中的配置一致。 |
| 3 | 在 Windows PowerShell 中进入本项目目录。 |
| 4 | 根据脚本中的参数和路径配置执行 `Run_VSTTE2016_40.ps1`。 |
| 5 | 正式运行结束后，检查 `Experiment_40` 中生成的日志和结果文件。 |

> **注意：** 脚本可能包含与运行机器相关的本地路径。更换电脑或目录后，应先检查并修改脚本中的路径配置，再执行实验。请以脚本实际内容为准，不要假设其他机器具有相同路径。

## 9. 项目材料说明

| 文件或目录 | 内容 |
|---|---|
| `Run_VSTTE2016_40.ps1` | 实验自动化运行脚本 |
| `Experiment_40/` | 正式实验使用的任务、运行记录、日志及结果材料 |
| `SMT软件模型检测.pptx` | 小组项目汇报演示文稿 |
| `基于SMT的软件模型检测四种算法对比复现实验.docx` | 实验报告 |
| `实验演示视频.mp4` | 实验演示视频 |

## 10. 参考资料

1. Beyer, D., Dangl, M. *SMT-based Software Model Checking: An Experimental Comparison of Four Algorithms*. VSTTE, 2016.
2. CPAchecker 项目：[https://github.com/sosy-lab/cpachecker](https://github.com/sosy-lab/cpachecker)
3. VSTTE 2016 补充实验材料：[https://www.sosy-lab.org/research/k-ind-compare/index-vstte.html](https://www.sosy-lab.org/research/k-ind-compare/index-vstte.html)
4. SV-Benchmarks：[https://github.com/sosy-lab/sv-benchmarks](https://github.com/sosy-lab/sv-benchmarks)

