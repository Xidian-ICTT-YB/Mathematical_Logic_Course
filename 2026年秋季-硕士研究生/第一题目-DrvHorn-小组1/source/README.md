# Linux 源码核查副本

这四个文件来自 Linux 固定提交 `ffc253263a1375a65fa6c9f62a893e9767fbebfa`，仅用于对照 [项目说明](../README.md) 和 PPT 的路径分析。副本保持原样，行号沿用完整原文件；讲解注释位于 PPT 与讲稿中。

| 文件 | 原始位置 | 许可标识 |
| --- | --- | --- |
| fan_core.c | drivers/acpi/fan_core.c | GPL-2.0-or-later |
| leds-ns2.c | drivers/leds/leds-ns2.c | GPL-2.0-or-later |
| wmi.c | drivers/platform/x86/wmi.c | GPL-2.0-or-later |
| device-core.c | drivers/base/core.c | GPL-2.0 |

[Linux 固定版本](https://github.com/torvalds/linux/tree/ffc253263a1375a65fa6c9f62a893e9767fbebfa) · [GPL-2.0 许可正文](https://github.com/torvalds/linux/blob/ffc253263a1375a65fa6c9f62a893e9767fbebfa/LICENSES/preferred/GPL-2.0)

本项目实际分析输入是镜像中的 `/drvhorn/simple_kernel.bc`，不是此目录。这些 C 文件没有在本项目中重新编译，也未与预编译 bitcode 逐行比对。
