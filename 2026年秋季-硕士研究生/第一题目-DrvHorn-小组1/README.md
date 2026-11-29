# DrvHorn：Linux 驱动引用计数验证复现

数理逻辑课程大作业_第一题目_第 1 小组

我们使用作者提供的 DrvHorn Docker 镜像复现轻量实验，选取 ACPI Fan、NS2 LED 和 WMI 三个案例，把工具输出与 Linux 源码中的错误处理路径逐一对照。

## 1. 搭建工具的 GitHub 网址或主页

| 工具    | 在本项目中的用途                               | GitHub 或主页                                                                                                                 |
| ------- | ---------------------------------------------- | ----------------------------------------------------------------------------------------------------------------------------- |
| DrvHorn | 检查 Linux 驱动初始化失败路径上的引用计数      | [作者的 GitHub 仓库](https://github.com/joehattori/drvhorn) · [轻量评估说明](https://github.com/joehattori/drvhorn#evaluation) |
| SeaHorn | 将分析后的程序和断言编码为约束 Horn 子句       | [SeaHorn GitHub 仓库](https://github.com/seahorn/seahorn)                                                                      |
| Z3      | 求解约束 Horn 子句，判断违反断言的状态是否可达 | [Z3 GitHub 仓库](https://github.com/Z3Prover/z3)                                                                               |
| LLVM    | 提供工具分析所用的 LLVM bitcode 表示           | [LLVM 项目主页](https://llvm.org/)                                                                                             |
| Docker  | 运行作者提供的镜像，复用预编译工具和实验输入   | [Docker Engine 官方文档](https://docs.docker.com/engine/)                                                                      |

论文与方法说明见 [《Automatic Detection of Reference Counting Bugs in Linux Kernel Drivers》](https://arxiv.org/html/2605.13246v2)。

## 2. 小组成员信息

| 姓名   | 学号        |
| ------ | ----------- |
| 罗嘉辉 | 26031212711 |
| 柳宇磊 | 26031212508 |
| 罗林昊 | 26181214288 |

## 3. 工具搭建与复现后的主要思考

### 把引用计数规则写成可验证的性质

读 Fan 和 NS2 LED 的失败路径时，我们先追踪具体对象，再看驱动在哪一步取得和归还引用。Fan 在散热设备注册成功后仍可能遇到链接创建失败。NS2 LED 在提前退出遍历时需要释放当前节点。用 `Δrc = 0` 表示初始化失败时引用计数应恢复到基准值，就可以把这两种资源清理过程放在同一个断言下检查。PPT 中从 `rc = 1` 开始的计数用于演示净变化。

### 求解结果要与源码和验证范围一起看

Fan 和 WMI 都输出 `sat`。Fan 可以通过旧源码和上游修复补丁确认缺失的清理操作。WMI 则由作者标为误报，本组能从源码确认顶层总线设备的注销操作，但现有日志不足以追溯告警涉及的对象和分支。NS2 LED 的 `unsat` 也只回答本次输入和模型下的引用计数断言是否会被违反。解读输出时，需要同时说明检查的是哪个入口、哪条性质，以及源码能支持什么结论。

### 复现要保留输入和输出

作者镜像提供了预编译工具和轻量内核 bitcode。记录镜像摘要、输入校验值和逐项日志，让其他人能按相同条件复跑并对照结果。如果后续要定位 WMI 这类差异，还需要保留实际送入求解器的查询和可读反例，才能把模型中的状态与源码中的对象、分支和清理操作对应起来。

## 4. 其他材料

- [课堂讲解 PPT](./课程讲解.pptx)。
- [工具运行讲解视频](./工具运行讲解视频.mp4)。
- [Linux 源码核查说明](./source/README.md)。

## 5. 工具原理与实验结果

DrvHorn 以 Linux 内核的 LLVM bitcode 和目标驱动名称为输入。工具定位驱动初始化入口，建模相关内核 API，并在初始化失败时检查受检对象的引用计数净变化是否为零。程序切片保留与断言有关的代码，SeaHorn 将状态转移和断言编码为约束 Horn 子句（CHC），随后由 Z3 求解。对这里的可达性查询，`sat` 表示模型中存在违反断言的路径，`unsat` 表示在本次输入和模型下违反断言的状态不可达。[论文方法说明](https://arxiv.org/html/2605.13246v2#S3)

| 案例                            | 实际输出                                        | 源码核查与结论                                                                                                                                                                                                     |
| ------------------------------- | ----------------------------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ |
| ACPI Fan（`acpi_fan_driver`） | [`sat`](./results/acpi-fan.log)                | `thermal_cooling_device_register()` 成功后，创建名为 `device` 的 sysfs 链接失败，旧代码跳到 `err_end`，遗漏散热设备注销。Linux 上游补丁补上了失败路径的清理。                                                |
| NS2 LED（`ns2_led_driver`）   | [`unsat`](./results/ns2-led.log)               | `ns2_led_register()` 失败时，代码在提前返回前调用 `fwnode_handle_put(child)` 归还当前节点的引用。本次检查的断言未被违反。                                                                                      |
| WMI（`acpi_wmi_driver`）      | [`sat`](./results/wmi.log)，作者预期 `unsat` | 作者将其列为误报。源码显示 `parse_wdg()` 失败时会调用 `device_unregister(wmi_bus_dev)`，而 `device_unregister()` 内部会调用 `put_device()`。现有材料支持确认这笔顶层设备引用的清理，具体误报原因仍未定位。 |

轻量评估共记录 17 项，实际输出为 7 项 `sat` 和 10 项 `unsat`，其中 16 项与作者预期一致，唯一差异是 WMI。这个统计只描述本次轻量实验。[轻量评估日志](./results/eval.log)

## 6. 复现方式与实验版本

在可运行 Docker 的 Bash 环境中，从本目录执行以下命令：

```bash
bash scripts/run_cases.sh
```

脚本通过固定摘要运行作者镜像，使用其中的 `/drvhorn/simple_kernel.bc` 分析三个案例。首次运行时，Docker 会自动获取本机缺少的镜像。新日志默认写入 `rerun-results/`，已有实验日志位于 `results/`。随附的 Linux C 文件用作人工核查副本，实验直接使用镜像内的预编译 bitcode。[复跑脚本](./scripts/run_cases.sh)
