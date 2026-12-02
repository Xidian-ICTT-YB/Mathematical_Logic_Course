"""【我们补写的脚本】用官方仓库自带的纯 Python 工具构造求解器输入。

本脚本不改动官方代码，只做三件事：
  1. 主案例 iterator：复跑官方 concatenate_solver_files + split.py
  2. 补充案例 append：同上，固定候选来自数据集 app.c / I0.txt / 前置条件
  3. SAT 探针 rel_0..rel_2：模仿官方 check_entail() 的写法
     （把「目标断言」放第一行，再列全部候选），让 full_solver 逐对给出
     Success entail / Fail to entail，得到【真实】的断言间蕴含关系矩阵。

所有候选断言都是【固定候选演示】，不是 LLM 生成、不是 invgen.py 产出。
"""
import shutil
import subprocess
import sys
from pathlib import Path

# Windows 终端默认 GBK 时，特殊字符会触发 UnicodeEncodeError；强制 UTF-8 输出。
if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
if hasattr(sys.stderr, "reconfigure"):
    sys.stderr.reconfigure(encoding="utf-8", errors="replace")

ROOT = Path(__file__).resolve().parent.parent
REPO = ROOT / "repo"
PY = ROOT / ".venv" / "Scripts" / "python.exe"
sys.path.insert(0, str(REPO / "src"))
from sol_input_gen import concatenate_solver_files  # 官方函数，未修改

DATA = REPO / "dataset" / "System" / "lightos" / "changed_codes" / "los_list"
NEEDED = ["spec_def.txt", "variable_use.txt", "local_variable.txt",
          "call_func.txt", "I0.txt", "loop_body.txt", "post_assertion.txt"]


def build_split(case_dir, out_path):
    """官方两段：concatenate_solver_files(path) -> split.py sol_input.txt"""
    concatenate_solver_files(str(case_dir) + "/")
    r = subprocess.run([str(PY), str(REPO / "symbolic" / "split.py"),
                        str(case_dir / "sol_input.txt")],
                       capture_output=True, text=True, encoding="utf-8")
    if r.returncode != 0:
        print(f"[FAIL] split.py {case_dir.name}: {r.stderr.strip()}")
        return False
    out_path.write_text(r.stdout, encoding="utf-8", newline="\n")
    print(f"[OK] {case_dir.name}: sol_input.txt + {out_path.name} "
          f"({len(r.stdout.encode('utf-8'))} bytes)")
    return True


def copy_official(src_case, dst):
    dst.mkdir(parents=True, exist_ok=True)
    cfile = {"iterator": "iter.c", "append": "app.c", "reverse": "rev.c"}[src_case]
    for f in NEEDED + [cfile]:
        s = DATA / src_case / f
        if not s.exists():
            s2 = ROOT / "cases" / src_case / f
            if s2.exists():
                s = s2
        if s.exists():
            shutil.copyfile(s, dst / f)


def main():
    out_root = ROOT / "cases"
    ok = True

    # ---- 1. 主案例 iterator（固定候选，沿用已写好的 assertions.txt）----
    it = out_root / "iterator"
    ok &= build_split(it, it / "sol_input_iterator.txt")

    # ---- 2. 补充案例 append ----
    ap = out_root / "append"
    copy_official("append", ap)
    (ap / "assertions.txt").write_text(
        "/*@ dlistrep(y, 0) * dlistrep(u, t) * dlseg(x, 0, t->pstPrev, t) */\n"
        "/*@ x != 0 && x == t && data_at(field_addr(x , pstNext), u) * "
        "data_at(field_addr(x , pstPrev), 0) * dlistrep(u, x) * dlistrep(y, 0) */\n"
        "/*@ dlistrep(x, 0) * dlistrep(y, 0) */\n",
        encoding="utf-8", newline="\n")
    print("[固定候选演示] cases/append/assertions.txt 三行来自 app.c 注释 / I0.txt / Require")
    ok &= build_split(ap, ap / "sol_input_append.txt")

    # ---- 2b. 补充案例 reverse（与 append 二选一，选结果更清楚的）----
    rv = out_root / "reverse"
    copy_official("reverse", rv)
    (rv / "assertions.txt").write_text(
        "/*@ dlistrep(w, v) * dlistrep(v, w) */\n"
        "/*@ w == 0 && v == p && dlistrep(p, 0) */\n"
        "/*@ dlistrep(p, 0) */\n",
        encoding="utf-8", newline="\n")
    print("[固定候选演示] cases/reverse/assertions.txt 三行来自 rev.c 注释 / I0.txt / Require")
    ok &= build_split(rv, rv / "sol_input_reverse.txt")

    # ---- 3. SAT 探针：用真实求解器测 3x3 蕴含关系 ----
    cands = [ln.strip() for ln in
             (it / "assertions.txt").read_text(encoding="utf-8").splitlines() if ln.strip()]
    print(f"\n[真实关系探针] 候选数 = {len(cands)}（来自 cases/iterator/assertions.txt）")
    for i, c in enumerate(cands):
        print(f"  A{i}: {c}")
    sat_dir = out_root / "sat"
    sat_dir.mkdir(parents=True, exist_ok=True)
    for j in range(len(cands)):
        d = sat_dir / f"rel_{j}"
        copy_official("iterator", d)
        # 官方 check_entail() 的写法：目标断言在第一行，随后列全部候选
        lines = [cands[j]] + cands
        (d / "assertions.txt").write_text("\n".join(lines) + "\n",
                                          encoding="utf-8", newline="\n")
        ok &= build_split(d, sat_dir / f"sol_input_rel_{j}.txt")
    (sat_dir / "candidates.txt").write_text(
        "\n".join(f"A{i}\t{c}" for i, c in enumerate(cands)) + "\n",
        encoding="utf-8", newline="\n")
    print("[说明] 关系来自 full_solver 的 Success entail / Fail to entail，非人工指定")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
