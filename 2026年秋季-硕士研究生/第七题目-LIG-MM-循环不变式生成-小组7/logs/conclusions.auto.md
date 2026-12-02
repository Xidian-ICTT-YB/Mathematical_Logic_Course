# 三层结论自动判定（由 scripts/check_conclusions.py 解析真实日志生成）

> 本文件由脚本自动生成，不手工编辑。所有判定均来自 `logs/` 下的真实日志。
> 复跑：`跑主案例.bat` 或 `.venv\Scripts\python.exe scripts\check_conclusions.py`

| 层级 | 判定 | 依据 |
| --- | --- | --- |
| L1 模型生成了候选 | **部分成立** | 公开基座模型真实前向跑通，产生文本续写（日志 661 字符）。但权重是公开基座而非论文微调权重（标注命中=True），且输出未接入 invgen.py（标注命中=True）；生成内容本身也不是合法的循环不变式。因此只能说「生成了候选文本」，不能说「论文模型生成了候选不变式」。 |
| L2 候选通过某项检查 | **部分成立** | 主案例 iterator 固定候选：Success entail=1 / Fail to entail=1（复跑探针 Success=1 / Fail=1）；补充案例 reverse：Success=1 / Fail=1；补充案例 append：Success=0 / Fail=2；官方自带示例：Success=2。这些是【断言之间的蕴含判定】，被检查的候选是人工固定的，不是模型生成的；「通过蕴含检查」也不等于「候选不变式对程序成立」。 |
| L3 程序规约已验证 | **未成立** | 全部日志中未出现官方主流程的 SUCCESS GUESS!!!（命中=False）或符号执行的 Invariant PASS（命中=False）；asymexe 官方示例真实输出为 fail in Inv entail（命中=True），RC=1。我们没有跑 invgen.py 端到端主流程，也没有对 iter.c 做完整规约验证。因此【不能】声称程序规约已验证。 |

## 逐层取证

### L1 模型生成了候选 —— 部分成立

公开基座模型真实前向跑通，产生文本续写（日志 661 字符）。但权重是公开基座而非论文微调权重（标注命中=True），且输出未接入 invgen.py（标注命中=True）；生成内容本身也不是合法的循环不变式。因此只能说「生成了候选文本」，不能说「论文模型生成了候选不变式」。

引用日志：`logs/main/llm_output.txt`

> 参数量: 356,712,448
> 生成耗时: 9.8s
> ---------- 模型原始续写（真实输出，未修改）----------
> [结论边界] 这只是模型生成了文本（L1），不证明正确、不证明通过任何分离逻辑检查。

### L2 候选通过某项检查 —— 部分成立

主案例 iterator 固定候选：Success entail=1 / Fail to entail=1（复跑探针 Success=1 / Fail=1）；补充案例 reverse：Success=1 / Fail=1；补充案例 append：Success=0 / Fail=2；官方自带示例：Success=2。这些是【断言之间的蕴含判定】，被检查的候选是人工固定的，不是模型生成的；「通过蕴含检查」也不等于「候选不变式对程序成立」。

引用日志：`logs/main/remote_logs/glibc_full_solver_iterator.stdout.txt`

> Success entail
> Fail to entail
> End solver

### L3 程序规约已验证 —— 未成立

全部日志中未出现官方主流程的 SUCCESS GUESS!!!（命中=False）或符号执行的 Invariant PASS（命中=False）；asymexe 官方示例真实输出为 fail in Inv entail（命中=True），RC=1。我们没有跑 invgen.py 端到端主流程，也没有对 iter.c 做完整规约验证。因此【不能】声称程序规约已验证。

引用日志：`logs/main/remote_logs/glibc_asymexe_official.stdout.txt`

> fail in Inv entail

## 已记录的环境限制 / 未完成部分

- 官方未修改 ELF 二进制在服务器 Ubuntu 18.04 / glibc 2.27 上缺 GLIBC_2.28 / GLIBC_2.29；已用【标注改动】的用户空间glibc 2.31 + patchelf 副本绕开，官方原二进制未改动。
- 服务器缺 gcc -m32 32 位头文件与 /usr/local/lib/compcert；无 sudo 权限，未安装；full_solver 在本演示输入上不依赖它即可运行。
- 本机 Windows 无法执行 ELF64 的 full_solver / asymexe（WinError 193），因此求解器部分必须放到 Linux 服务器。
- 官方 MEGA 微调权重链接失效，无法复现论文模型；用公开基座 Salesforce/codegen-350M-mono 只演示 L1 环节。
- WSL 在本机被安全策略禁止、Docker 未安装；本机不承担 ELF 求解器运行。
- 官方 `src/invgen.py` 的 `inv_choose()` 从未被主流程调用；SAT 部分是独立演示。
- `run_llm.use_llm()`/`refine_output()` 期待微调模型输出 `<|OUTPUT1|>`/`<|OUTPUT2|>` 标记；公开基座不产出，故未接入 `invgen.py`。

## 证据文件校验（sha256 前 12 位）

| 文件 | 字节 | sha256[:12] |
| --- | --- | --- |
| `logs/clone.log` | 3813 | ea9812f4744e |
| `logs/env_setup.log` | 1025 | f756506a55c8 |
| `logs/model_download.log` | 1905 | cbb65d3ea44a |
| `logs/remote_conda_isolation.log` | 7889 | 28f0ddf5eb83 |
| `logs/main/local_chain.log` | 3542 | 52ced9e2334c |
| `logs/main/remote_run.log` | 14278 | 9995fc51670f |
| `logs/main/glibc_compat_retry.log` | 8772 | 68a3fa331d91 |
| `logs/main/llm_prompt.txt` | 1107 | 766482c8a237 |
| `logs/main/llm_output.txt` | 944 | 76793df59ca3 |
| `logs/main/llm_run.log` | 4579 | d52665e70313 |
| `logs/main/remote_logs/glibc_full_solver_iterator.stdout.txt` | 499 | 7083b8f2f757 |
| `logs/main/remote_logs/probe/full_solver_iterator.stdout.txt` | 499 | 7083b8f2f757 |
| `logs/main/remote_logs/probe/full_solver_reverse.stdout.txt` | 661 | 14fa69b782f4 |
| `logs/main/remote_logs/probe/full_solver_append.stdout.txt` | 807 | 34b440d47198 |
| `logs/main/remote_logs/glibc_full_solver_official.stdout.txt` | 763 | 7cf425fb6c68 |
| `logs/main/remote_logs/glibc_asymexe_official.stdout.txt` | 297 | 9f76b81a759f |
| `logs/sat/sat_run.log` | 7915 | a673d961061a |
| `logs/main/build_cases.log` | 1151 | e65e2dd9545c |
| `logs/main/remote_probe.log` | 726 | ff3846e16449 |
