# 第一题目：DrvHorn 工具搭建与复现（第 2 小组）

## 1. 小组成员

| 姓名 | 学号 |
| --- | --- |
| 何瑞成 | 26031212659 |
| 杨磊 | 26031212614 |
| 陈鹏羽 | 26031111108 |

## 2. 工具简介与相关链接

DrvHorn 是基于 SeaHorn 和 Z3 开发的静态检测工具，用来找 Linux 内核驱动里的引用计数泄漏问题。它的基本思路是：如果驱动的 `probe()` 初始化失败返回，之前申请的设备或节点引用计数应该恢复到进入函数时的状态；工具把这一要求插成断言，再经过切片交给 SeaHorn 转成 Horn 子句，最后用 Z3（Spacer）检查错误状态能不能到达。

- DrvHorn GitHub 仓库：https://github.com/joehattori/drvhorn
- 原论文（arXiv:2605.13246v2）：https://arxiv.org/abs/2605.13246v2
- SeaHorn 仓库：https://github.com/seahorn/seahorn
- Z3 仓库：https://github.com/Z3Prover/z3

## 3. 实验环境与结果

本实验是在 macOS（Apple Silicon，arm64）上完成的。

结果如下（完整输出见 [results/official-lightweight.log](./results/official-lightweight.log)）：
- 17 个驱动全部跑完，没有超时，一共得到 7 个 `sat`、10 个 `unsat`。
- 其中 16 个结果和作者脚本里的预期一致，只有 `acpi_wmi_driver` 输出 `sat`（预期 `unsat`），这个在作者仓库 README 里也写明了是误报。

- **EDMA（`edma_driver`，`sat`）**：真实 bug。`edma_probe()` 循环里解析设备树节点拿到引用后，出错退出时没调 `of_node_put()`，Linux 上游后面已经合入了修复补丁。
- **GED（`ged_driver`，`unsat`）**：正常对照。代码里没有额外增加被检查对象的引用；导出中间文件后发现 `drvhorn.fail()` 实际为空，送给求解器的只有 `(query false)`。
- **ACPI WMI（`acpi_wmi_driver`，`sat`）**：误报。对照 `wmi.c` 能看到顶层总线的创建和释放是配对的。为了把误报是怎么产生的讲明白，我们也照着论文附录的 **Acer** 例子写了对比模型，演示切片把前后条件拆断以后为什么会多出一条假路径。


## 4. 目录内容与运行方式

- [课程讲解.pptx](./课程讲解.pptx)：课堂汇报 PPT
- [工具运行讲解视频.mp4](./工具运行讲解视频.mp4)：工具运行和案例演示视频（约 7 分 15 秒）
- `results/`：17 项实验日志、结果汇总、环境记录，以及三个案例的单独运行和 Z3 重放日志
- `models/`：5 个手写的 Z3 小模型（EDMA 修复前后、GED、Acer 切片前后）
- `scripts/`：复跑脚本和日志解析脚本
- `source/`：对应几个案例的 Linux v6.6 源码、EDMA 修复补丁以及 DrvHorn 的关键实现文件（见 [source/README.md](./source/README.md)）



```bash
python3 scripts/run_models.py
```

如果要重跑完整的 17 个官方驱动，可以根据系统选择对应脚本：

```bash
# Linux + Docker（需要 Bash 4 及以上）
bash scripts/run_official.sh

# macOS + Apple container（需要开启 Rosetta）
bash scripts/run_apple_container.sh
```

## 5. 工具搭建与实验后的主要思考

最开始看论文的时候，觉得“初始化失败时引用计数变化为 0”这句话很直观，真正去翻 DrvHorn 源码才明白怎么落到 LLVM IR 上。代码里并没有真的从 0 开始算，而是把模型里的引用计数初值设为 1，最后只在 `probe()` 返回非零的分支上检查它是不是还等于 1。把程序里的一条编程规范写成这样的断言，再交给 SeaHorn 转成 Horn 子句、由 Z3 自动推循环不变量，确实把课上学的数理逻辑和真实内核代码联系起来了。

跑完 17 个驱动再一个个回源码核对，一个很明显的感受是不能只看工具吐出来的 `sat` 或 `unsat` 就下结论。像 EDMA 确实是真泄漏，但 WMI 同样报了 `sat` 却是误报，因为切片或者指针分析为了能算得动，必须做近似，近似太松就会出现代码里根本走不到的假路径。反过来，GED 虽然给了 `unsat`，但打开导出文件一看，前端其实已经把断言消空了，只剩一句 `(query false)`，这说明 `unsat` 永远只在工具建模的范围内成立。

