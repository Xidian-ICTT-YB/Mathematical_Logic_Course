"""【我们补写的脚本】只解析真实日志，自动判定三层结论并生成 logs/conclusions.auto.md。

三层结论（课程要求严格区分）：
  L1 模型生成了候选
  L2 候选通过某项检查
  L3 程序规约已验证

本脚本不写死「成功」字样：所有判定都来自对日志文件的字符串取证，
并在输出里附上被引用的原文行，方便讲稿逐行核对。
"""
import hashlib
import re
from pathlib import Path
import sys

# Windows 终端默认 GBK 时，特殊字符会触发 UnicodeEncodeError；强制 UTF-8 输出。
if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
if hasattr(sys.stderr, "reconfigure"):
    sys.stderr.reconfigure(encoding="utf-8", errors="replace")

ROOT = Path(__file__).resolve().parent.parent
L = ROOT / "logs"
M = L / "main"
P = M / "remote_logs" / "probe"
OUT = L / "conclusions.auto.md"

FILES = {
    "clone": L / "clone.log",
    "env_setup": L / "env_setup.log",
    "model_download": L / "model_download.log",
    "conda_iso": L / "remote_conda_isolation.log",
    "local_chain": M / "local_chain.log",
    "remote_run": M / "remote_run.log",
    "glibc_retry": M / "glibc_compat_retry.log",
    "llm_prompt": M / "llm_prompt.txt",
    "llm_output": M / "llm_output.txt",
    "llm_run": M / "llm_run.log",
    "solver_iterator": M / "remote_logs" / "glibc_full_solver_iterator.stdout.txt",
    "solver_iterator_probe": P / "full_solver_iterator.stdout.txt",
    "solver_reverse": P / "full_solver_reverse.stdout.txt",
    "solver_append": P / "full_solver_append.stdout.txt",
    "solver_official": M / "remote_logs" / "glibc_full_solver_official.stdout.txt",
    "asymexe": M / "remote_logs" / "glibc_asymexe_official.stdout.txt",
    "sat_run": L / "sat" / "sat_run.log",
    "build_cases": M / "build_cases.log",
    "remote_probe": M / "remote_probe.log",
}


def read(key):
    p = FILES[key]
    return p.read_text(encoding="utf-8", errors="replace") if p.exists() else ""


def count(key, word):
    return read(key).count(word)


def quote_lines(key, pattern, limit=4):
    out = []
    for ln in read(key).splitlines():
        if re.search(pattern, ln) and ln.strip():
            out.append("> " + ln.strip())
            if len(out) >= limit:
                break
    return "\n".join(out) or "> (无匹配行)"


def main():
    rows = []

    # ---------- L1 ----------
    llm = read("llm_output")
    has_completion = "模型原始续写（真实输出，未修改）" in llm and len(llm.strip()) > 200
    base_tag = "非官方微调权重" in llm
    not_connected = "不接入 invgen.py" in llm
    l1 = "部分成立" if has_completion else "未成立"
    rows.append((
        "L1 模型生成了候选", l1,
        f"公开基座模型真实前向跑通，产生文本续写（日志 {len(llm)} 字符）。"
        f"但权重是公开基座而非论文微调权重（标注命中={base_tag}），"
        f"且输出未接入 invgen.py（标注命中={not_connected}）；"
        "生成内容本身也不是合法的循环不变式。因此只能说「生成了候选文本」，"
        "不能说「论文模型生成了候选不变式」。",
        "llm_output", r"参数量|模型原始续写|生成耗时|结论边界"))

    # ---------- L2 ----------
    s_it = count("solver_iterator", "Success entail")
    f_it = count("solver_iterator", "Fail to entail")
    s_it2 = count("solver_iterator_probe", "Success entail")
    f_it2 = count("solver_iterator_probe", "Fail to entail")
    s_rv = count("solver_reverse", "Success entail")
    f_rv = count("solver_reverse", "Fail to entail")
    s_ap = count("solver_append", "Success entail")
    f_ap = count("solver_append", "Fail to entail")
    s_of = count("solver_official", "Success entail")
    l2 = "部分成立" if (s_it + s_it2 + s_rv + s_of) > 0 else "未成立"
    rows.append((
        "L2 候选通过某项检查", l2,
        f"主案例 iterator 固定候选：Success entail={s_it} / Fail to entail={f_it}"
        f"（复跑探针 Success={s_it2} / Fail={f_it2}）；"
        f"补充案例 reverse：Success={s_rv} / Fail={f_rv}；"
        f"补充案例 append：Success={s_ap} / Fail={f_ap}；"
        f"官方自带示例：Success={s_of}。"
        "这些是【断言之间的蕴含判定】，被检查的候选是人工固定的，不是模型生成的；"
        "「通过蕴含检查」也不等于「候选不变式对程序成立」。",
        "solver_iterator", r"Success entail|Fail to entail|End solver"))

    # ---------- L3 ----------
    all_text = "\n".join(read(k) for k in FILES)
    success_guess = "SUCCESS GUESS!!!" in all_text
    invariant_pass = "Invariant PASS" in all_text
    asym_fail = "fail in Inv entail" in read("asymexe")
    l3 = "成立" if (success_guess or invariant_pass) else "未成立"
    rows.append((
        "L3 程序规约已验证", l3,
        f"全部日志中未出现官方主流程的 SUCCESS GUESS!!!（命中={success_guess}）"
        f"或符号执行的 Invariant PASS（命中={invariant_pass}）；"
        f"asymexe 官方示例真实输出为 fail in Inv entail（命中={asym_fail}），RC=1。"
        "我们没有跑 invgen.py 端到端主流程，也没有对 iter.c 做完整规约验证。"
        "因此【不能】声称程序规约已验证。",
        "asymexe", r"fail in Inv entail|Invariant PASS|Dead"))

    # ---------- 环境/阻塞 ----------
    blockers = []
    if "GLIBC_2.29" in read("remote_run") or "GLIBC_2.28" in read("remote_run"):
        blockers.append("官方未修改 ELF 二进制在服务器 Ubuntu 18.04 / glibc 2.27 上"
                        "缺 GLIBC_2.28 / GLIBC_2.29；已用【标注改动】的用户空间"
                        "glibc 2.31 + patchelf 副本绕开，官方原二进制未改动。")
    if "M32_FAIL" in read("remote_run"):
        blockers.append("服务器缺 gcc -m32 32 位头文件与 /usr/local/lib/compcert；"
                        "无 sudo 权限，未安装；full_solver 在本演示输入上不依赖它即可运行。")
    if "WinError 193" in read("local_chain"):
        blockers.append("本机 Windows 无法执行 ELF64 的 full_solver / asymexe"
                        "（WinError 193），因此求解器部分必须放到 Linux 服务器。")
    if "非官方微调权重" in read("model_download"):
        blockers.append("官方 MEGA 微调权重链接失效，无法复现论文模型；"
                        "用公开基座 Salesforce/codegen-350M-mono 只演示 L1 环节。")

    # ---------- 输出 ----------
    lines = [
        "# 三层结论自动判定（由 scripts/check_conclusions.py 解析真实日志生成）",
        "",
        "> 本文件由脚本自动生成，不手工编辑。所有判定均来自 `logs/` 下的真实日志。",
        "> 复跑：`跑主案例.bat` 或 `.venv\\Scripts\\python.exe scripts\\check_conclusions.py`",
        "",
        "| 层级 | 判定 | 依据 |",
        "| --- | --- | --- |",
    ]
    for level, status, reason, _, _ in rows:
        lines.append(f"| {level} | **{status}** | {reason} |")
    lines += ["", "## 逐层取证", ""]
    for level, status, reason, key, pat in rows:
        lines += [f"### {level} —— {status}", "", reason, "",
                  f"引用日志：`logs/{FILES[key].relative_to(L).as_posix()}`", "",
                  quote_lines(key, pat), ""]

    lines += ["## 已记录的环境限制 / 未完成部分", ""]
    for b in blockers:
        lines.append(f"- {b}")
    lines += [
        "- WSL 在本机被安全策略禁止、Docker 未安装；本机不承担 ELF 求解器运行。",
        "- 官方 `src/invgen.py` 的 `inv_choose()` 从未被主流程调用；SAT 部分是独立演示。",
        "- `run_llm.use_llm()`/`refine_output()` 期待微调模型输出 `<|OUTPUT1|>`/"
          "`<|OUTPUT2|>` 标记；公开基座不产出，故未接入 `invgen.py`。",
        "",
        "## 证据文件校验（sha256 前 12 位）", "",
        "| 文件 | 字节 | sha256[:12] |", "| --- | --- | --- |",
    ]
    for k, p in FILES.items():
        if p.exists():
            b = p.read_bytes()
            lines.append(f"| `logs/{p.relative_to(L).as_posix()}` | {len(b)} | "
                         f"{hashlib.sha256(b).hexdigest()[:12]} |")
    OUT.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

    print(f"[生成] {OUT}")
    for level, status, _, _, _ in rows:
        print(f"  {level:<24} -> {status}")
    for b in blockers:
        print(f"  [限制] {b[:70]}...")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
