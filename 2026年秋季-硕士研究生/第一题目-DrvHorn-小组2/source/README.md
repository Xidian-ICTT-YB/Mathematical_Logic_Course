# 源码文件说明

这里放了分析几个案例时对照用的 Linux v6.6 源码、EDMA 上游修复补丁，以及 DrvHorn 仓库（commit `e0fc158`）里和引用计数插桩、切片、求解有关的几个核心文件，方便翻报告和 PPT 时直接查行号。

- `edma-v6.6.c`、`edma-fix.patch`、`edma-loop-bound.patch`：对应 `drivers/dma/ti/edma.c` 和上游的两个修复补丁（`e883c64778e5`、`0ab433180eb2`）。
- `evged-v6.6.c`：对应 `drivers/acpi/evged.c`（GED 案例）。
- `wmi-v6.6.c`：对应 `drivers/platform/x86/wmi.c`（ACPI WMI 案例）。
- `acer-wmi-v6.6.c`：对应 `drivers/platform/x86/acer-wmi.c`（论文附录 B.1 的 Acer 案例）。
- `eval.sh`、`HornSolver.cc`、`kernel-transform/*.cc`：来自 DrvHorn 作者仓库，用来对照工具的实现逻辑。
- `GPL-2.0.txt`、`LICENSE.DrvHorn`：对应的开源许可证文件。

工具实际运行吃的是镜像里自带的 `/drvhorn/simple_kernel.bc`，这里的 C 文件只是拿来看代码对照用的，不参与编译。
