# 自定义 C 代码的 KUBO 演示

当前入口专门演示：**单个 C 翻译单元上的整数除零静态分析**。它沿用已经验证的 LLVM 9、入口分析、PEX、污点摘要和 KUBO 插件，不会执行被分析的 C 程序。

## 一、最适合录屏的两条命令

在 Windows PowerShell 中先进入 WSL：

```powershell
wsl -d Ubuntu-22.04 -u ok
```

然后在 Ubuntu 终端中执行：

```bash
source ~/kubo-repro/env.sh
cd /mnt/c/Users/Lenovo/Desktop/数理逻辑大作业/paper_reproduction
python scripts/analyze_c_file.py sources/demo/buggy.c
python scripts/analyze_c_file.py sources/demo/fixed.c
```

预期摘要：

```text
buggy.c: CHECKPOINTS=1 | CONFIRMED=1 | FALSE_RECORDS=0
fixed.c: CHECKPOINTS=1 | CONFIRMED=0 | FALSE_RECORDS=1
```

实际终端还会展示每个步骤、自动识别的入口、正例源码行号和结果目录。两版已在本机实测，原版报告定位到 `buggy.c` 第 5 行。

## 二、这段代码在讲什么

`buggy.c` 用总字节数除以条目数，计算平均大小：

```c
__attribute__((noinline))
unsigned long average_bytes(unsigned long bytes, unsigned long items)
{
    return bytes / items;
}

unsigned long __x64_sys_demo_average(unsigned long bytes, unsigned long items)
{
    return average_bytes(bytes, items);
}
```

`fixed.c` 保持辅助函数不变，只在调用前检查：

```c
if (items == 0)
    return 0;
return average_bytes(bytes, items);
```

`noinline` 用于保留函数边界，让演示确实包含跨函数分析。

`__x64_sys_` 是 KUBO 原入口分析器能够识别的系统调用命名形式。这里借用这个名字建立“入口参数来自用户”的合成实验条件，**不会注册真正的系统调用，也没有把它装进内核**。

## 三、想用你自己的代码

先把代码保存为一个能独立编译的 `.c` 文件。只有函数中的几行片段时，需要补上函数声明、参数类型和必要头文件。

推荐第一种方式：复制 `buggy.c` 到一个新文件，保留入口形式，修改辅助函数中的代码。例如：

```bash
cp sources/demo/buggy.c sources/demo/my_demo.c
# 用编辑器修改并保存 my_demo.c，然后运行：
python scripts/analyze_c_file.py sources/demo/my_demo.c
```

运行自定义文件时，这个入口会真实编译你保存的文件，不是读取旧的固定样例结果。

### 普通函数也可以，但需要说明输入来源

`plain_function.c` 是没有系统调用命名入口的普通函数。若要假设它的两个参数均来自用户，显式运行：

```bash
python scripts/analyze_c_file.py sources/demo/plain_function.c \
  --user-arg average_bytes:0 \
  --user-arg average_bytes:1
```

索引从 0 开始：`0` 表示 `bytes`，`1` 表示 `items`。

这两个声明是**你为演示提供的输入来源假设**。它们不表示工具自动证明了某个实际应用的参数来自用户。普通 `main()` 参数或任意函数参数也不会自动被当成内核用户输入。

不加声明直接分析普通函数也可以，但工具可能只能得到 unsure 或无法确认。不能因此说“这段代码没有除零风险”。

### 有自己的头文件

可以传入编译选项，例如：

```bash
python scripts/analyze_c_file.py /path/to/my_demo.c \
  --clang-arg=-I/path/to/include \
  --user-arg my_function:0
```

编译时以源文件目录为工作目录。单独增加 include 路径并不能替代完整工程的构建配置、依赖函数和模块链接。

## 四、去哪里看结果

每次运行会生成独立目录，避免覆盖上一版：

```text
paper_reproduction/results/custom/<文件名>-<UTC时间戳>/
├─ input.c                 本次输入源码副本
├─ status.json             步骤状态、输入假设、结果统计和哈希
├─ result.txt              KUBO 的实际分类与调用者传播记录
├─ module.ll               生成的 LLVM IR
├─ module.bc               bitcode
├─ entry.txt               原入口分析器的识别结果
├─ user.txt                显式输入声明（若有）
├─ cg.txt                  调用图记录
├─ taint.txt               污点摘要
├─ source-report-0.txt     出现 confirmed 时生成的源码定位
└─ logs/                   每个工具的命令和原始输出
```

原生 Linux 中的中间工作目录位于 `~/kubo-repro/paper/custom/`。终端会打印本轮完整路径。

统计的解释：

- `CHECKPOINTS`：编译后的除零处理器调用点数，不是漏洞数。
- `CONFIRMED`：KUBO 本轮确认记录数。
- `FALSE_RECORDS`：原始结果中 false 分类记录数，不是整个程序的安全证明。
- `unsure_records`：原始日志里的不确定分类记录数；某个候选之后可能继续变成 confirmed 或 false。
- `status=complete`：工具流程正常结束；若编译、分析失败或超时，则保存 `status=failed` 并返回非零退出码。

## 五、一分钟演示的建议顺序

1. 展示 `buggy.c`，说明“总量除以条目数，但没有排除零条目”。
2. 运行 `analyze_c_file.py sources/demo/buggy.c`，指向 `CONFIRMED=1` 和源码行号。
3. 展示 `fixed.c` 新增的两行检查。
4. 运行 `analyze_c_file.py sources/demo/fixed.c`，指向 `CHECKPOINTS=1`、`CONFIRMED=0`、`FALSE_RECORDS=1`。
5. 说明“检查点还在，KUBO 分析调用者的条件后排除了这个候选”。

可以这样结尾：

> 这是使用用户输入假设构造的合成演示，展示 KUBO 的静态分析与跨函数路径排除能力。它不是实际内核漏洞触发，也不代表工具能分析任意代码或证明整个程序安全。

## 六、范围限制

该入口依赖当前已经准备好的 WSL 工具链，只启用整数除零检查。它不是任意 C/C++ 工程的一键漏洞扫描器。循环、复杂指针、外部函数、副作用、缺失调用上下文等都可能使结果不完整或出现工具自身错误。只分析一个代码片段时，输入来源与调用前置条件尤其重要。

需要更长的单步分析时间时，可增加 `--timeout 120`。不要修改 KUBO 的分类输出或为了演示改写工具判定规则。
