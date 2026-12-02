# 第七题｜LIG-MM / LLM-SE：面向内存操作程序的循环不变式生成

> 本目录是**已经实际搭建并跑过**的演示工程，不是搭建教程。所有结论以 `logs/` 下的真实日志为准。

## 小组成员

| 姓名 | 学号 |
| --- | --- |
| 尹凌 | 26031212612 |
| 原煜凯 | 26181214587 |
| 陈家伟 | 26031212493 |

## 工具来源与官方地址

| 项目 | 地址 |
| --- | --- |
| GitHub 仓库（官方，本目录 `repo/` 为其只读 clone） | <https://github.com/Thinklab-SJTU/LIG-MM> |
| 本次固定的提交 `b12616b` | <https://github.com/Thinklab-SJTU/LIG-MM/tree/b12616beec4477f8bdee9da8cc2998117835ee14> |
| 论文（NeurIPS 2024, Datasets and Benchmarks Track） | *Towards General Loop Invariant Generation: A Benchmark of Programs with Memory Manipulation* |
| 论文 PDF | <https://proceedings.neurips.cc/paper_files/paper/2024/file/e93b673c55d6768cdd39ce90de8c4d4c-Paper-Datasets_and_Benchmarks_Track.pdf> |

> 官方仓库与论文只提供方法与数据；`scripts/`、`remote/`、`cases/` 和四个 `.bat` 是本组为「能在本机复跑并留下日志」补写的部分。

## 本组提交物（对照课程要求）

| 课程要求 | 对应文件 | 内容说明 |
| --- | --- | --- |
| （1）课程讲解 PPT，含工具主要实现原理与运行例子 | `第七题-LIG-MM与LLM-SE-汇报PPT.pptx`（13 页） | 第 2–5 页讲原理（分离逻辑、不变式三义务、LLM-SE 流程、SAT 布尔编码）；第 6–9 页讲搭建与**真实运行例子**（LiteOS 双链表实测表、原 SAT 函数实测表）；第 10–11 页为论文结果与分层思考；第 12–13 页为演示命令与参考资料 |
| （2）工具运行讲解视频，5 分钟以上 | `第七题-LIG-MM-工具运行讲解.mp4` | 时长约 13 分 30 秒 |
| （3）README，含工具 GitHub 地址、成员姓名学号、搭建后的主要思考 | `README.md`（本文件） | 地址见上节「工具来源与官方地址」；姓名学号见「小组成员」；思考见文末「搭建后的主要思考」 |

## 一句话结论

跑通了「官方输入构造 → 服务器上的分离逻辑求解器 → 真实断言关系矩阵 → SAT 候选选择」这条可复核的链条；**没有**复现论文模型的端到端不变式生成，也**没有**验证 `iter.c` 的程序规约。三层结论分别是：L1 部分成立、L2 部分成立、L3 未成立（见 `logs/conclusions.auto.md`）。

---

## 先看这几行

| 想做的事 | 打开 / 执行 |
| --- | --- |
| **录屏第一步打开哪个文件** | `README.md`（就是本文件），再切 `cases/iterator/iter.c` |
| **录屏第一条命令** | `跑主案例.bat` |
| 看讲解视频（约 13 分 30 秒） | `第七题-LIG-MM-工具运行讲解.mp4` |
| 看课程汇报 PPT（13 页） | `第七题-LIG-MM与LLM-SE-汇报PPT.pptx` |
| 查环境、改动、限制、复跑 | `运行记录.md` |
| 看自动生成的三层结论与取证 | `logs/conclusions.auto.md` |
| 看主案例验证器原文 | `logs/main/remote_logs/probe/full_solver_iterator.stdout.txt` |
| 看 SAT 演示原文 | `logs/sat/sat_run.log` |
| 看搭建后的主要思考 | 本文件末尾「搭建后的主要思考」一节 |

---

## 快速开始（在本目录打开 `cmd`，先 `chcp 65001`）

```bat
环境准备.bat
跑主案例.bat
跑SAT演示.bat
跑基座模型.bat
```

- `跑主案例.bat` —— 现场跑本机链条 + 回放事先保存的远端真实日志 + 重新生成三层结论。
- `跑主案例.bat --remote` —— 现场连 `xd-zzf` 服务器重跑 `full_solver` 并回传日志（已实测 `FULL_SOLVER_*_RC=0`）。
- `跑SAT演示.bat` —— SAT 候选选择独立演示（关系来自真实求解器输出）。
- `跑基座模型.bat` —— 公开基座模型现场推理；`跑基座模型.bat --offline-from-log` 只回放已保存输出。

四个 `.bat` 都通过 `scripts/tee_run.py` 同时输出到屏幕和日志，录屏时能看到实时输出，结束后日志已自动落盘。

---

## 目录结构

```
第七题_LIG-MM/
├─ README.md                        ← 入口（本文件，含成员信息与搭建后的思考）
├─ 第七题-LIG-MM与LLM-SE-汇报PPT.pptx  ← 课程汇报 PPT（原理 + 运行例子）
├─ 第七题-LIG-MM-工具运行讲解.mp4       ← 工具运行讲解视频（约 13 分 30 秒）
├─ 运行记录.md                       ← 环境、案例、改动、限制、复跑、思考
├─ 环境准备.bat / 跑主案例.bat / 跑SAT演示.bat / 跑基座模型.bat
├─ scripts/                   ← 我们补写的全部 Python 脚本
│   ├─ build_cases.py         用官方 sol_input_gen.py + split.py 造输入
│   ├─ run_main.py            主案例统一入口（默认回放 / --remote 现场跑）
│   ├─ sat_choose.py          SAT 候选选择独立演示 + 官方源码取证 + 修正版
│   ├─ run_llm_base.py        公开基座模型推理（只到 L1）
│   ├─ check_conclusions.py   只解析真实日志 → logs/conclusions.auto.md
│   ├─ fetch_model.py / log_util.py / tee_run.py
├─ remote/                    ← 上传到服务器的脚本（副本在本目录留底）
│   ├─ setup_conda_env.sh / run_remote.sh / run_probe.sh
│   ├─ glibc_compat.sh / compcert.nom32.ini
├─ cases/
│   ├─ iterator/              主案例（iter.c + 官方辅助文件 + 固定候选）
│   ├─ reverse/               补充案例（选用，1 成功 1 失败）
│   ├─ append/                补充案例（尝试，2 条都失败）
│   └─ sat/                   3 组真实关系探针输入 + candidates.txt
├─ model/codegen-350M-mono/  ← 公开基座权重（本机，797,367,631 bytes）
├─ repo/                      ← 官方仓库 clone，commit b12616b，只读未改
├─ .venv/                     ← 本机独立环境
└─ logs/                      ← 全部真实日志、模型输入输出、结论取证
```

> 上图为**完整工程**结构，`model/`（约 764 MB 公开权重）、`repo/`（官方 clone）、`.venv/` 是本地复跑用的依赖，不随提交上传。课程提交文件夹只需上表三件：PPT、讲解视频、本 README；若需复核源码，另有精简源码包（约 0.15 MB，仅含 `scripts/`、`cases/`、`logs/`、`remote/`、文档与四个 `.bat`，包内附说明文件交代排除项与还原方式），可按需另附。

远端对应目录（服务器 `xd-zzf`）：`/home/zzf/cjw/LIG-MM/`，含独立 conda 环境 `envs/ligmm`、glibc 兼容副本与 `logs/probe/`。

---

## 三层结论（自动生成，勿手改）

| 层级 | 判定 |
| --- | --- |
| L1 模型生成了候选 | **部分成立**（公开基座生成了文本，但非官方权重、非可用不变式、未接入主流程） |
| L2 候选通过某项检查 | **部分成立**（固定候选之间的分离逻辑蕴含判定，有通过也有失败） |
| L3 程序规约已验证 | **未成立**（无 `SUCCESS GUESS!!!` / `Invariant PASS`；符号执行示例 `fail in Inv entail`） |

重新生成：`.venv\Scripts\python.exe scripts\check_conclusions.py`

---

## 环境与版本（详见 `运行记录.md`）

- 官方仓库 `Thinklab-SJTU/LIG-MM` @ `b12616beec4477f8bdee9da8cc2998117835ee14`（只读）。
- 本机 Windows / Python 3.11.7 / 独立 `.venv`；`z3-solver 4.12.2.0`、`torch 2.6.0+cpu`、`transformers 4.53.2`。
- 服务器 Ubuntu 18.04（glibc 2.27）；独立 prefix 环境 `conda create -p /home/zzf/cjw/LIG-MM/envs/ligmm python=3.9`；公共 `envs` 目录数 `41 → 41`、base 包清单 sha256 前后一致，**未污染公用环境**。

## 已知限制

本机 Windows 不能执行 ELF64（`WinError 193`），WSL 被安全策略禁用、Docker 未安装；官方未修改二进制在服务器上因 glibc 2.27 缺 `GLIBC_2.28/2.29` 而失败（用标注改动的副本绕开）；服务器缺 `gcc -m32` / compcert 且无 sudo；官方 MEGA 微调权重链接失效。因此**没有**跑 `invgen.py` 端到端主流程。完整清单见 `运行记录.md` 第 3 节。

---

## 搭建后的主要思考

> 以下 7 条出自本次实际搭建与运行，每条都能回到 `运行记录.md` 第 8 节和 `logs/` 里的日志原文。

1. **工具链的可用性比算法更早成为瓶颈。** 论文方法还没开始跑，就先撞上 ELF/Windows、WSL 策略、服务器 glibc 版本、32 位头文件、失效的模型权重五道环境关卡。把「卡在哪一步」写清楚，本身就是可复核的实验结果，而不是含糊的「没做出来」。
2. **必须区分三层结论。** 模型产出了文本 ≠ 候选通过了检查 ≠ 程序规约已验证。本次只有前两层「部分成立」，第三层明确「未成立」（无 `SUCCESS GUESS!!!` / `Invariant PASS`），判定全部只解析日志字符串，见 `logs/conclusions.auto.md`。
3. **论文描述与实现存在落差。** 附录 A.2 说选「最小集合」，但官方 `inv_choose()` 既没被主流程调用，也没写最小化目标；实测在真实关系矩阵上枚举出 4 个大小不同的 sat 解。源码取证比读论文文字更可靠。
4. **分离逻辑和 SAT 分工不同。** 关系矩阵由分离逻辑求解器给出，Z3 只在这张已知关系图上解布尔约束；把两者混为一谈是最容易讲错的地方。
5. **「少」不等于「好」。** 加上最小化目标后，选出的恰好是语义最弱的断言 `dlistrep(l, pstPrev)`，说明选择环节必须和符号执行图、Cover/Pick Point 一起约束。
6. **公共服务器的隔离是可验证的。** 用 `conda create -p` 把环境放进项目目录，并用前后 `envs` 子目录数 `41 → 41`、base 包清单 sha256 一致留痕，比口头说明「没污染别人」更有说服力。
7. **负结果要保留。** `append` 两条都 `Fail to entail`、`asymexe` 官方示例 `fail in Inv entail`、公开基座生成无关 C 代码——这些日志都原样留着，没有被删掉或改写成成功。

