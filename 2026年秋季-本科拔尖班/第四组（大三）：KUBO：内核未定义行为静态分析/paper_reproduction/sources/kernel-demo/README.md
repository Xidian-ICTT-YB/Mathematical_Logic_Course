# KUBO 内核模块部分验证

验证日期：2026-11-10。本实验使用自编写的 Linux 内核模块，完成 Linux 5.2 Kbuild 构建与 KUBO 静态分析。它是演示核心能力的合成样例，不是真实历史 CVE。

## 已完成的验证

| 验证项目 | 缺陷版 buggy | 修复版 fixed |
| --- | --- | --- |
| Linux 5.2 Kbuild 构建 `.o`、`.ko` | 成功 | 成功 |
| 自动识别 `file_operations.unlocked_ioctl` | `IOCTL:kubo_demo_ioctl` | 相同 |
| 人工指定用户参数 | 无 | 无 |
| 编译后除法检查点 | 1 | 1 |
| KUBO confirmed 记录 | 1 | 0 |
| KUBO false 记录 | 0 | 1 |
| 跨函数调用分析 | 已观察到 | 已观察到 |

两版都保留了除法检查点。因此修复版的结果能够体现调用者路径检查的作用，不能简单归因于编译器删掉了除法。

## 代码如何工作

`kubo_demo.c` 定义一个 misc 字符设备，通过真实的 `struct file_operations` 注册 IOCTL 回调。回调只接受命令 `0x4b01`，把参数 `arg` 拆成 `bytes = arg >> 16` 和 `items = arg & 0xffff`，然后调用 `average_bytes(bytes, items)`。

缺陷版没有检查 `items`。例如，在静态路径上，`arg = 65536` 对应 `bytes = 1`、`items = 0`，会到达第 9 行的除法。这是根据源码说明的输入例子，不是已执行的触发记录，也不是 KUBO 输出的具体见证。

脚本生成修复版时，在调用前增加：

```c
if (!items)
    return -EINVAL;
```

KUBO 先分析辅助函数中的除法，再沿调用关系分析 IOCTL 回调。缺陷版候选从 unsure 变为 confirmed；修复版在加入调用者约束后变为 false。confirmed/false 是工具对该候选的分类，不能推广成整个模块的正确性证明。

本实验从原生 Kbuild 的 GCC 编译命令提取并转换 KUBO 支持的选项，用真实内核头文件、生成配置和 `__KERNEL__`、`MODULE` 宏重新生成分析用 LLVM IR；GCC 构建产物与 Clang 分析产物属于两条相关的构建流程。入口由 KUBO 的原始入口识别工具发现，没有使用伪造的系统调用名或 `--user-arg` 参数。

## 在当前电脑重跑

在 PowerShell 中进入已经配置好的 WSL：

```powershell
wsl -d Ubuntu-22.04 -u ok
```

随后在 WSL 中执行：

```bash
source /home/ok/kubo-repro/env.sh
python '/mnt/c/Users/Lenovo/Desktop/数理逻辑大作业/paper_reproduction/scripts/validate_kernel_demo.py'
```

预期看到 `PASS buggy confirmed= 1`、`PASS fixed confirmed= 0` 和最后的 `COMPLETE`。脚本依赖当前电脑已准备好的工具链、Linux 5.2 源码与输出配置，不是新电脑的一键安装脚本。重跑会更新 `results/kernel-demo` 和对应日志；分析器原始输出另存于带时间戳的 `results/custom` 目录。

## 查看分析证据与录屏

下面命令在 WSL 中展示自动入口和分类差异：

```bash
cd '/mnt/c/Users/Lenovo/Desktop/数理逻辑大作业/paper_reproduction'
cat results/kernel-demo/buggy/entry.txt
grep -E 'confirmed UB:|false UB:' results/kernel-demo/buggy/result.txt
grep -E 'confirmed UB:|false UB:' results/kernel-demo/fixed/result.txt
```

一分钟演示可以按以下顺序：约 15 秒介绍第 9 行除法及调用前检查；约 20 秒运行脚本并展示两版 PASS；约 15 秒展示自动识别的 IOCTL 与 confirmed/false 差异；最后约 10 秒说明完成了模块构建与静态验证，尚未做加载触发。

项目目录 `paper_reproduction` 下的产物：

- `results/kernel-demo/validation.json`：步骤退出码、内核版本、配置摘要、编译参数、模块摘要、入口与分类统计。
- `results/kernel-demo/buggy/`、`fixed/`：两版源码、Makefile、`.o`、`.ko`、IR、调用图、污点信息、入口与分析日志；缺陷版另有源码定位报告。
- `logs/kernel-demo/`：完整 Kbuild 与分析流程日志。

## 验证边界

本轮没有执行 `insmod`、`modprobe` 或 IOCTL，没有启动测试内核，也没有触发内核异常。`.ko` 是 x86-64 ELF，记录的 vermagic 为 `5.2.0 SMP mod_unload`。

Kbuild 日志出现 `Module.symvers` 缺失的警告；当前没有完成完整内核符号与版本兼容性验证，因此 `.ko` 构建成功不能当作可成功加载的证据。当前 WSL 内核运行为 6.6 系列，也不是本实验的 5.2 目标内核。本机检查时没有 QEMU 和 `/dev/kvm`。

后续动态验证应另建隔离虚拟机，准备匹配的 Linux 5.2 内核、配置与符号信息，再在来宾环境中测试。动态触发、全内核扫描、真实 CVE 自动确认与论文性能复现都没有因本实验而完成。此前真实 `floppy.c` 的分析结果也没有被本例替代。
