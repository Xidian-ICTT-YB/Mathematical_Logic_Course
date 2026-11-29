# UBITect 核心检测流程复现与路径约束分析

**课程：** 计算机科学中的数理逻辑　｜　**第二题目 · 第 1 小组**

本项目基于 ESEC/FSE 2020 论文《UBITect: A Precise and Scalable Method to Detect Use-before-Initialization Bugs in Linux Kernel》及作者开源实现，复现官方 `backlog.c` 教程中的两阶段未初始化使用（UBI）检测流程，并从类型限定符、控制流与路径可满足性的角度解释实验结果。

## 1. 小组成员

| 姓名 | 学号 |
| --- | --- |
| 滕宇轩 | 26031110044 |
| 夏宇恒 | 26031110030 |
| 任柯岩 | 26031212505 |

## 2. 复现目标与方法

UBI 指变量在尚未初始化的执行路径上被使用。UBITect 将可扩展的静态类型限定符推断与受引导的欠约束符号执行结合，先定位潜在风险，再搜索模型中满足约束的局部路径。

| 阶段 | 分析内容 | 输出 |
| --- | --- | --- |
| 预处理 | Clang 生成 LLVM IR；BBTag 命名基本块、收集 bitcode | `backlog.bc`、`bitcode.list` |
| 阶段一 | 调用图、指针/别名分析与类型限定符推断 | `warnings.json`：候选使用位置与路径引导 |
| 阶段二 | 定制 KLEE 按引导探索路径，由 Z3 检查约束可满足性 | `confirm_result.json`：确认状态、路径及符号赋值 |

原论文定义限定符偏序 `init ⪯ uninit`。控制流汇合取最小上界（例如 `init ⊔ uninit = uninit`），保留变量可能未初始化的信息。条件判断及指针解引用要求相应表达式已初始化；违反该要求时生成候选。函数摘要传播输入限定符要求、输出更新与返回值状态，支持跨函数分析。本组仅通过单函数教程实测核心流程，未单独验证跨函数能力。

## 3. 复现环境与源码来源

| 项目 | 本组记录 |
| --- | --- |
| 上游项目 | [seclab-ucr/UBITect](https://github.com/seclab-ucr/UBITect) |
| 固定提交 | `6974ffe9cebea7d20e38a6426aea8ccb7f884c43` |
| 运行镜像 | `ubitect:local`（Ubuntu 20.04 本地构建环境，linux/amd64） |
| 编译与分析 | LLVM 7.0.0 / Clang、BBTag、UBITect |
| 路径验证 | 作者定制 KLEE、Z3 |
| 演示脚本 | Python 2.7.18、psutil 5.9.8；`python` 指向 Python 2 |

源码附件保留上游相关核心代码、实际运行脚本、兼容性补丁及哈希记录。`backlog.c` 与 `getbclist.py` 的运行副本与附件中上游副本一致；`path_verify.py` 仅将 `home_path` 配置为 `/home/UBITect`。

**环境说明：** 原论文实验使用 Ubuntu 16.04；本组使用 Ubuntu 20.04 兼容性构建方案。录屏复用已有验证镜像。附件中的 `Dockerfile.local`、`兼容性修复.patch` 与 `run-tutorial.sh` 是早期重建参考，后者采用 Python 3 兼容流程，不等同于本次 Python 2 演示。Dockerfile 依赖本机 APT 代理配置，完整依赖、补丁应用与 Python 2 版 psutil 需另行准备；附件不含完整 LLVM/KLEE/Z3 源码或 Docker 镜像，不能仅凭附件直接构建完整工具链。

## 4. 实验复现步骤

以下命令以已构建并配置完成的 `/home/UBITect` 工具链为前提，使用本组 `运行脚本/` 中的原版 Python 2 副本与示例。它们对应视频中的实际分析流程；建议新建空结果目录，以免原脚本追加旧 bitcode 或清理既有结果。先将附件中的 `运行脚本/getbclist.py`、`运行脚本/path_verify.py` 放置于工具根目录，并将 `运行脚本/example/backlog.c` 放置于 `example/`，保持源码行号不变。

```bash
# 在已有运行镜像内执行；确认依赖与根目录配置
cd /home/UBITect
python --version
python -c 'import psutil; print(psutil.__version__)'
grep '^home_path' path_verify.py

# 使用独立的空目录保存本次运行结果
mkdir /home/UBITect/tutorial-run
cd /home/UBITect/tutorial-run
cp ../example/backlog.c .

# 1. 编译为 LLVM bitcode，保留分支结构和调试行号
../llvm/build/bin/clang -emit-llvm -O0 -g -fno-short-wchar -c backlog.c -o backlog.llbc

# 2. 基本块命名并收集 bitcode
python ../getbclist.py /home/UBITect/llvm
cat bitcode.list

# 3. 静态分析：生成候选告警与引导信息
../build/ubitect -ubi-analysis @bitcode.list
cat warnings.json

# 4. 欠约束符号执行：验证候选路径
python ../path_verify.py warnings.json
cat confirm_result.json
```

原演示工作目录为 `/home/UBITect/example`。独立目录中的绝对路径会相应变化，但预期源码行号与核心路径结果相同。以上是已有工具链上的运行说明，不是从零构建脚本；完整构建请参考[固定版本的官方教程](https://github.com/seclab-ucr/UBITect/blob/6974ffe9cebea7d20e38a6426aea8ccb7f884c43/README.md#step-by-step-tutorial)和附件环境配方。

## 5. 实验结果与数理逻辑分析

### 5.1 示例及候选告警

`backlog.c` 中，第 18 行声明局部指针 `backlog`，第 22 行仅在 `a` 非零时进行赋值。若 `a = 0`，赋值被跳过，第 25 行条件判断会读取未初始化的指针；若随后进入真分支，第 26 行成员写入还会使用该指针作为基地址。

```c
// 保留实际源码行号，仅摘录关键语句
18  struct test_struct *backlog;
19  cpg->eng_st = ENGINE_BUSY;
21  if (a) {
22      backlog = init;
23  }
25  if (backlog) {
26      backlog->irq = 0;
27      cpg->eng_st = ENGINE_IDLE;
28  }
```

静态分析终端输出（摘录自本组运行讲解视频约 03:55）：

```text
[[Code] /home/UBITect/example/backlog.c: +25]
[[Code] /home/UBITect/example/backlog.c: +26]
```

`warnings.json` 的记录包含 bitcode 路径行与相应 JSON 行；`lineNo` 定位源代码行，`use` 定位目标基本块，`blacklist` 描述应避开的块，`whitelist` 描述必须经过的块。引导用于缩小第二阶段搜索范围，候选告警本身并不等于已确认的真实漏洞。

### 5.2 符号执行结果

| 源码行号 | 使用方式 | `find` | `symbolic.input_0`（十进制） | 记录中的分支方向 |
| --- | --- | --- | --- | --- |
| 25 | `if (backlog)`：条件读取 | Yes | 0 | false |
| 26 | `backlog->irq = 0`：指针成员访问 | Yes | 0 | false → true |

两条确认记录中的 `symbolic.input_0` 均为 `#x0000000000000000`，表示输入 `a = 0`。作者定制的 `KLEE/klee/lib/Encode/Encode.cpp` 中，`Encode::checkUseList` 在满足目标块与引导要求后，将路径约束交给 Z3；当求解器返回 `z3::sat` 时写入 `find = "Yes"`，并记录路径和符号赋值。由此可知，两处使用均在当前欠约束模型内找到可行路径。

### 5.3 路径条件的逻辑解释

令 `U` 表示模型中未初始化的 `backlog` 读取对应的符号值。忽略完整内存与环境约束，得到以下教学抽象：

- 第 25 行：`Φ25(a) = ¬(a ≠ 0) = (a = 0)`。取 `a = 0` 即可满足；读取条件本身即是使用，不要求 `U` 非零。
- 第 26 行：`Φ26(a, U) = (a = 0) ∧ (U ≠ 0)`。先跳过赋值，再满足进入 `if (backlog)` 真分支的条件；该抽象公式存在满足赋值。

上述公式由实际分支方向归纳而来，并非工具输出的完整 SMT-LIB 公式；`U ≠ 0` 也不代表指针一定指向有效内存，更不是实际记录中给出的某个具体指针值。

## 6. 复现结论与局限性

本组获得两条静态候选告警和两条 `find=Yes` 确认记录，结果与作者 `backlog.c` 教程的预期一致。两处告警对应同一个局部指针初始化遗漏，不能据此称发现两个独立漏洞。

- **模型边界：** 欠约束符号执行只检查分析范围内的路径约束。原示例中的全局指针 `cpg` 在原生 C 环境中默认为空；若未由外部环境设置，直接调用 `test(0)` 会在第 19 行发生空指针解引用的未定义行为。因此，`find=Yes` 不代表完整真实程序必然正常到达第 25、26 行。
- **实验范围：** 本次验证的是官方单函数教程的核心两阶段流程，未复现论文 §6 的 Linux 4.14 全内核扫描、八个历史漏洞检测、跨函数独立对照或与其他分析器的比较实验。
- **证据与复现性：** 现有运行证据见提交视频（约 03:55、05:30、05:50、07:05）和汇报 PPT。当前提交包未单独包含原始 `warnings.json`、`confirm_result.json`、bitcode 或完整终端日志；后续复跑时应将这些文件及环境信息原样保存，以支持独立核验。

可进一步开展已初始化的阴性对照、互斥分支的不可满足路径测试及跨函数初始化测试；这些属于后续实验建议，并非本次已完成的实验。

## 7. 提交材料与完整性核验

```text
第二题目-UBITect-小组1/
├── README.md
├── UBITect_课程汇报.pptx
├── UBITect_工具运行讲解.mp4
└── UBITect_复现源码/
    ├── README.md
    ├── 上游源码/              # 限定符分析、BBTag、定制 KLEE 等核心源码
    ├── 运行脚本/              # 实际演示使用的 Python 2 脚本与 backlog.c
    ├── 环境/                  # 重建配方、兼容性补丁、版本记录
    ├── 来源核验.json          # 上游提交、运行副本来源与哈希
    └── SHA256SUMS             # 源码附件的文件校验清单
```

- [课程汇报 PPT](UBITect_课程汇报.pptx)：方法原理、实验过程、结果、路径约束与结论。
- [运行讲解视频](UBITect_工具运行讲解.mp4)：约 8 分 05 秒，包含终端与 JSON 结果展示。
- [复现源码说明](UBITect_复现源码/README.md)：源码与环境附件的详细说明。

在 Linux 环境中可进入源码附件目录执行 `sha256sum -c SHA256SUMS` 检查清单内文件的一致性。哈希核验只说明文件与清单匹配，不替代完整工具链的独立运行验证。

## 8. 参考资料与许可

1. Zhai, Y., Hao, Y., Zhang, H., et al. *UBITect: A Precise and Scalable Method to Detect Use-before-Initialization Bugs in Linux Kernel*. ESEC/FSE 2020. DOI: [10.1145/3368089.3409686](https://doi.org/10.1145/3368089.3409686)。重点参考 §3、§4.2–4.4、§5–6。
2. [UBITect 官方仓库及固定版本教程](https://github.com/seclab-ucr/UBITect/tree/6974ffe9cebea7d20e38a6426aea8ccb7f884c43)。
3. 本组提交的原始示例、运行脚本、环境记录及运行讲解视频。

上游源码的版权与许可归原作者所有，见 `UBITect_复现源码/上游源码/LICENSE.md`。本组工作为课程复现、结果整理及逻辑分析。
