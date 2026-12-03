"""【我们补写的脚本】主案例统一入口：一条命令复跑「本机链条 + 远端求解器日志 + 三层结论」。

用法：
    跑主案例.bat                      # 现场跑本机部分，远端部分展示事先保存的真实日志
    python scripts/run_main.py --remote   # 额外真的连一次 xd-zzf 服务器重跑求解器

视频里请明确说明：默认模式在「远端求解器」这一步切到事先保存的真实日志；
只有加 --remote 才是现场连服务器重跑。两种模式下的输出都来自真实运行，不编造。
"""
import argparse
import subprocess
import sys
from pathlib import Path

# Windows 终端默认 GBK 时，特殊字符会触发 UnicodeEncodeError；强制 UTF-8 输出。
if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
if hasattr(sys.stderr, "reconfigure"):
    sys.stderr.reconfigure(encoding="utf-8", errors="replace")

ROOT = Path(__file__).resolve().parent.parent
PY = ROOT / ".venv" / "Scripts" / "python.exe"
M = ROOT / "logs" / "main"
PROBE = M / "remote_logs" / "probe"
SRV = "/home/zzf/cjw/LIG-MM"


def hr(t):
    print("\n" + "=" * 76)
    print(t)
    print("=" * 76)


def show(path, limit=None, prefix=""):
    if not path.exists():
        print(f"[缺失] {path.relative_to(ROOT).as_posix()}")
        return
    lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
    if limit:
        lines = lines[:limit]
    for ln in lines:
        print(prefix + ln)


def grep(path, pattern, limit=12):
    import re
    if not path.exists():
        print(f"[缺失] {path.relative_to(ROOT).as_posix()}")
        return
    n = 0
    for ln in path.read_text(encoding="utf-8", errors="replace").splitlines():
        if re.search(pattern, ln):
            print("  | " + ln)
            n += 1
            if n >= limit:
                break


def run(cmd, **kw):
    r = subprocess.run(cmd, capture_output=True, text=True,
                       encoding="utf-8", errors="replace", **kw)
    print(r.stdout, end="")
    if r.stderr.strip():
        print("[stderr] " + r.stderr.strip()[:500])
    return r.returncode


def remote_replay():
    hr("第 4 步：远端分离逻辑求解器输出 —— 【切换到事先保存的真实日志】")
    print("说明：这一段现在不连服务器，展示的是之前在 xd-zzf 上真实运行留下的日志。")
    print("      命令是 remote/run_probe.sh（服务器副本 full_solver.glibc231，标注改动）。")
    print("      现场重跑请执行：跑主案例.bat --remote 或 python scripts/run_main.py --remote\n")
    for name in ["full_solver_iterator.stdout.txt", "full_solver_reverse.stdout.txt"]:
        p = PROBE / name
        print(f"--- logs/main/remote_logs/probe/{name} ---")
        show(p)
        print()
    p = M / "remote_logs" / "glibc_full_solver_official.stdout.txt"
    print(f"--- 官方自带示例：{p.relative_to(ROOT).as_posix()} ---")
    grep(p, r"Success entail|Fail to entail|End solver|execution finished")
    print("\n--- 官方未修改二进制的真实失败（logs/main/remote_run.log）---")
    grep(M / "remote_run.log", r"GLIBC_|M32_FAIL|compcert|_RC=", 10)
    print("\n--- 兼容副本成功的退出码（logs/main/glibc_compat_retry.log）---")
    grep(M / "glibc_compat_retry.log", r"GLIBC_.*_RC=|Success entail|Fail to entail", 10)


def remote_live():
    hr("第 4 步：现场连 xd-zzf 服务器重跑求解器（--remote）")
    files = [ROOT / "cases" / "iterator" / "sol_input_iterator.txt",
             ROOT / "cases" / "reverse" / "sol_input_reverse.txt",
             ROOT / "cases" / "append" / "sol_input_append.txt"]
    files += [ROOT / "cases" / "sat" / f"sol_input_rel_{i}.txt" for i in range(3)]
    scp_cmd = ["scp", "-q"] + [str(f) for f in files] + [f"xd-zzf:{SRV}/solver/"]
    print("[上传求解器输入] " + " ".join(scp_cmd[:2]) + " ... ")
    rc = run(scp_cmd)
    if rc != 0:
        print("[远端重跑失败] scp 失败；自动改为展示事先保存的真实日志。")
        remote_replay()
        return
    script = ROOT / "remote" / "run_probe.sh"
    run(["scp", "-q", str(script), f"xd-zzf:{SRV}/run_probe.sh"])
    ssh = ["ssh", "-o", "BatchMode=yes", "xd-zzf",
           f"chmod +x {SRV}/run_probe.sh && bash {SRV}/run_probe.sh"]
    print("[远端执行] bash run_probe.sh")
    rc = run(ssh, timeout=300)
    print(f"REMOTE_RC={rc}")
    PROBE.mkdir(parents=True, exist_ok=True)
    run(["scp", "-q", f"xd-zzf:{SRV}/logs/probe/*", str(PROBE) + "/"], timeout=120)
    print("[回传完成] 原始 stdout/stderr 已写入 logs/main/remote_logs/probe/")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--remote", action="store_true", help="现场连服务器重跑求解器")
    ap.add_argument("--skip-build", action="store_true")
    args, _ = ap.parse_known_args()

    hr("第 0 步：题目、版本与环境（全部来自真实日志）")
    print("题目：LIG-MM / LLM-SE —— 面向内存操作程序的循环不变式生成")
    print("目标：搭起来、真跑一遍、按日志区分「生成 / 检查 / 验证」三层结论\n")
    print("[仓库版本] logs/clone.log")
    grep(ROOT / "logs" / "clone.log", r"b12616beec4477f8bdee9da8cc2998117835ee14|HEAD is now")
    print("\n[本机环境] logs/env_setup.log")
    grep(ROOT / "logs" / "env_setup.log", r"Python 3|VENV_RC|z3 4|torch 2|transformers 4")
    print("\n[服务器独立 conda 环境，不污染公共环境] logs/remote_conda_isolation.log")
    grep(ROOT / "logs" / "remote_conda_isolation.log",
         r"CONDA_CREATE_RC|env python|env z3|PUBLIC_ENVS_DIR_UNCHANGED|BASE_PACKAGES_UNCHANGED")
    print("\n[公开基座权重] logs/model_download.log（标注：非官方微调权重）")
    grep(ROOT / "logs" / "model_download.log", r"pytorch_model.bin|MATCH|总耗时|标注")

    hr("第 1 步：看一个 LiteOS 循环（cases/iterator/iter.c）")
    show(ROOT / "cases" / "iterator" / "iter.c")
    print("\n[讲稿要点] while (p) { p = p->pstNext; } 每次走到 while 判断那行，")
    print("           「循环不变式」就是那一刻都成立的那句话。")
    print("           数据集给的参考不变式是：exists p_prev, "
          "dlseg(l, pstPrev, p_prev, p) * dlistrep(p, p_prev)")
    print("           意思是：l 到 p 已经走过的一段链表段，接上 p 往后剩下的整段双向链表。")

    hr("第 2 步：候选断言 —— 【固定候选演示】，不是模型生成")
    show(ROOT / "cases" / "iterator" / "assertions.txt")
    print("来源：iter.c 参考不变式 / I0.txt 初始状态 / 函数前置条件。")

    hr("第 3 步：本机链条 —— 官方纯 Python 输入构造真跑")
    if not args.skip_build:
        rc = run([str(PY), "-u", str(ROOT / "scripts" / "build_cases.py")], cwd=str(ROOT))
        print(f"BUILD_CASES_RC={rc}")
    p = ROOT / "cases" / "iterator" / "sol_input_iterator.txt"
    print(f"\n--- 官方 split.py 分段结果（{p.relative_to(ROOT).as_posix()}，"
          f"{p.stat().st_size} bytes）末尾的候选断言 ---")
    grep(p, r"/\*@|\$", 20)
    print("\n[本机 ELF 限制] logs/main/local_chain.log")
    grep(M / "local_chain.log", r"MAGIC|EXCEPTION|WinError 193", 6)

    if args.remote:
        remote_live()
    else:
        remote_replay()

    hr("第 5 步：把验证器输出翻译成人话（主案例）")
    it = PROBE / "full_solver_iterator.stdout.txt"
    print(f"引用：{it.relative_to(ROOT).as_posix()}")
    print("验证器实际检查的是【两条蕴含】：")
    print("  (1) A1  l == p && dlistrep(p, pstPrev)")
    print("      能否推出 A0  exists __24, dlseg(l,pstPrev,__24,p) * dlistrep(p,__24)")
    print("      -> 日志：Success entail，残差 Res 是 ... l == __37 && emp")
    print("         含义：p == l 时，dlseg 退化成空段，前半段为空、后半段就是整条链表。")
    print("  (2) A2  dlistrep(l, pstPrev) 能否推出 A0")
    print("      -> 日志：Fail to entail，残差仍是 dlistrep(l, pstPrev) 本身")
    print("         含义：光说「有一条链表」推不出「已经走到 p 这里」这个位置信息。")
    print("\n[结论边界] 这是断言之间的关系检查，不是对 iter.c 程序规约的验证。")

    hr("第 6 步：三层结论自动判定（只解析真实日志）")
    rc = run([str(PY), "-u", str(ROOT / "scripts" / "check_conclusions.py")], cwd=str(ROOT))
    print(f"CHECK_CONCLUSIONS_RC={rc}")
    print("完整取证表：logs/conclusions.auto.md")
    print("\n主案例演示结束。SAT 候选选择请单独运行：跑SAT演示.bat")
    return 0


if __name__ == "__main__":
    sys.exit(main())
