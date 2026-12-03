"""【我们补写的脚本】统一日志工具：控制台 + UTF-8 文件双写，外部命令原样留档。

非官方代码。所有成功/失败字样都来自真实子进程输出，本模块不生成任何结论。
"""
import subprocess
import sys
from datetime import datetime
from pathlib import Path

_LOG_PATH = None


def init_log(path):
    global _LOG_PATH
    _LOG_PATH = Path(path)
    _LOG_PATH.parent.mkdir(parents=True, exist_ok=True)
    _LOG_PATH.write_text("", encoding="utf-8")
    return _LOG_PATH


def log(msg=""):
    line = str(msg)
    try:
        print(line, flush=True)
    except UnicodeEncodeError:
        print(line.encode("utf-8", "replace").decode("utf-8", "replace"), flush=True)
    if _LOG_PATH is not None:
        with open(_LOG_PATH, "a", encoding="utf-8", newline="\n") as f:
            f.write(line + "\n")


def banner(title):
    log("")
    log("=" * 72)
    log(f"[{datetime.now().strftime('%Y-%m-%d %H:%M:%S')}] {title}")
    log("=" * 72)


def save_text(path, text):
    p = Path(path)
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text if text is not None else "", encoding="utf-8", newline="\n")
    return p


def run_capture(cmd, label, stdout_path=None, stderr_path=None,
                cwd=None, timeout=None, env=None, shell=False):
    """执行命令，stdout/stderr/returncode 原样落盘并回显；绝不吞掉错误。"""
    log(f"[CMD] {label}")
    log("      " + (" ".join(str(x) for x in cmd) if not isinstance(cmd, str) else cmd))
    rc, out, err = -999, "", ""
    try:
        r = subprocess.run(
            cmd, cwd=cwd, env=env, shell=shell, timeout=timeout,
            capture_output=True, text=True, encoding="utf-8", errors="replace",
        )
        rc, out, err = r.returncode, r.stdout or "", r.stderr or ""
    except Exception as e:  # 包括 Windows 执行 ELF 的 OSError: [WinError 193]
        err = f"{type(e).__name__}: {e}"
        log(f"[EXCEPTION] {err}")
    if stdout_path:
        save_text(stdout_path, out)
    if stderr_path:
        save_text(stderr_path, err)
    log(f"[RC] {label} = {rc}")
    if out.strip():
        log(f"[STDOUT] {label}\n{out.rstrip()}")
    if err.strip():
        log(f"[STDERR] {label}\n{err.rstrip()}")
    return rc, out, err
