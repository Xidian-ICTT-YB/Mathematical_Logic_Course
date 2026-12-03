"""【我们补写的脚本】让批处理既能现场看到输出，又能同时落一份真实日志。

用法： .venv\\Scripts\\python.exe -u scripts\\tee_run.py <日志文件> <目标脚本> [参数...]
"""
import subprocess
import sys
from pathlib import Path

# Windows 终端默认 GBK 时，特殊字符会触发 UnicodeEncodeError；强制 UTF-8 输出。
if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
if hasattr(sys.stderr, "reconfigure"):
    sys.stderr.reconfigure(encoding="utf-8", errors="replace")

ROOT = Path(__file__).resolve().parent.parent

if len(sys.argv) < 3:
    print("usage: tee_run.py <logfile> <script.py> [args...]")
    sys.exit(2)

log_path = ROOT / sys.argv[1]
log_path.parent.mkdir(parents=True, exist_ok=True)
target = ROOT / sys.argv[2]
cmd = [sys.executable, "-u", str(target)] + sys.argv[3:]

with log_path.open("w", encoding="utf-8", newline="\n") as f:
    f.write(f"# command: {' '.join(cmd)}\n")
    p = subprocess.Popen(cmd, cwd=str(ROOT), stdout=subprocess.PIPE,
                         stderr=subprocess.STDOUT, text=True,
                         encoding="utf-8", errors="replace", bufsize=1)
    for line in p.stdout:
        sys.stdout.write(line)
        sys.stdout.flush()
        f.write(line)
        f.flush()
    p.wait()
    f.write(f"\n# EXIT_CODE={p.returncode}\n")
sys.exit(p.returncode)
