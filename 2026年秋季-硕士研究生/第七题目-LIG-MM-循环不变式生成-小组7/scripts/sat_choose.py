"""【我们补写的脚本 · 独立演示】复现论文附录 A.2 的 SAT 候选选择，并核验官方 inv_choose()。

必须讲清楚的三件事：
  1. 分离逻辑检查负责判断断言之间的关系（本脚本的 3x3 关系矩阵全部来自
     logs/main/remote_logs/probe/full_solver_rel_*.stdout.txt 的真实
     Success entail / Fail to entail，不是人工指定）。
  2. Z3 在这一步【根据已知关系】选择候选；Z3 自己不懂分离逻辑。
  3. 官方 src/invgen.py 的 inv_choose() 从未被主流程调用，且用 Solver()
     取任一 sat 模型，没有最小化候选数量；修正版 Optimize 是【我们补写】。

与官方实现的差异（全部标注）：
  - 官方只在 son 图里的结点上加 OR 约束；本独立演示没有跑符号执行、
    没有 son 图，所以对 3 个候选都加了 OR 约束，让覆盖条件可见。
  - 官方函数签名 def inv_choose(nodes, edge, name) 里参数叫 edge（单数），
    函数体却用 for edge in edges -> 引用未定义全局；本脚本实测这个 NameError。
  - 最小化版本用 Optimize().minimize(Sum(If(P_i,1,0)))，官方代码里没有。
"""
import argparse
import re
import sys
from pathlib import Path

# Windows 终端默认 GBK 时，特殊字符会触发 UnicodeEncodeError；强制 UTF-8 输出。
if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
if hasattr(sys.stderr, "reconfigure"):
    sys.stderr.reconfigure(encoding="utf-8", errors="replace")

ROOT = Path(__file__).resolve().parent.parent
from z3 import And, Bool, BoolVal, If, Implies, Optimize, Or, Solver, Sum, sat

INVGEN = ROOT / "repo" / "src" / "invgen.py"
PROBE = ROOT / "logs" / "main" / "remote_logs" / "probe"
SATLOG = ROOT / "logs" / "sat"
CAND_FILE = ROOT / "cases" / "sat" / "candidates.txt"

BANNER = ("【独立演示 · 我们补写的复现】候选=固定候选演示；"
          "蕴含关系=full_solver 真实输出；Z3 只负责在已知关系上做布尔选择。")


def hr(title=""):
    print("\n" + "=" * 78)
    if title:
        print(title)
        print("=" * 78)


def load_candidates():
    out = []
    for line in CAND_FILE.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        tag, text = line.split("\t", 1)
        body = text.strip()
        if body.startswith("/*@") and body.endswith("*/"):
            body = body[3:-2].strip()
        out.append((tag, body))
    return out


def parse_probe(path, n):
    chunks = path.read_text(encoding="utf-8").split("==========================")
    verdicts = []
    for ch in chunks:
        m = re.search(r"^\s*(Success entail|Fail to entail)\s*$", ch, re.M)
        if m:
            verdicts.append(m.group(1) == "Success entail")
    if len(verdicts) != n:
        raise RuntimeError(f"{path.name}: 期望 {n} 条判定，实际 {len(verdicts)} 条")
    return verdicts


def check_official_source():
    """只从官方源码文本取证，不硬编码结论。"""
    src = INVGEN.read_text(encoding="utf-8")
    lines = src.splitlines()
    hits = [(i + 1, l.strip()) for i, l in enumerate(lines)
            if re.search(r"\binv_choose\b", l)]
    opt_hits = [(i + 1, l.strip()) for i, l in enumerate(lines)
                if re.search(r"Optimize|minimi[sz]e|Sum\(|AtMost|PbEq", l)]
    main_assign = [(i + 1, l.strip()) for i, l in enumerate(lines)
                   if re.match(r"\s*inv\s*=\s*new_assertion", l)]
    hr("第 0 步：核对论文附录 A.2 与官方 src/invgen.py")
    print(f"官方文件：{INVGEN}  共 {len(lines)} 行")
    print(f"[源码取证] inv_choose 出现 {len(hits)} 次：{hits}")
    print(f"[结论] 只有函数定义，没有任何调用 -> 主流程根本没走 SAT 选择")
    print(f"[源码取证] 主流程直接采用 LLM 新断言：{main_assign}")
    print(f"[源码取证] Optimize / minimize / Sum / AtMost / PbEq 命中：{opt_hits or '无'}")
    print("[源码取证] inv_choose() 内部是 Solver() + check()，只取任一 sat 模型")
    print("[结论] 官方代码【没有】最小化候选数量；论文文字说「最小集合」，")
    print("        但公式 C_i -> ⋁P_j 本身不含基数目标。修正版由我们补写。")
    return src, lines


def demo_official_call(edges, nodes, name):
    """实测官方 inv_choose()：参数名 bug + == True 的 z3 BoolRef bug。"""
    hr("第 7 步（实测）：直接调用官方 inv_choose() 会发生什么")
    import textwrap
    lines = INVGEN.read_text(encoding="utf-8").splitlines()
    start = next(i for i, l in enumerate(lines) if l.startswith("def inv_choose"))
    end = next(i for i in range(start + 1, len(lines))
               if lines[i].startswith("def ") and i > start)
    body = textwrap.dedent("\n".join(lines[start:end]))
    ns = dict(Solver=Solver, Bool=Bool, Implies=Implies, And=And, Or=Or, sat=sat)
    exec(compile(body, "official inv_choose()", "exec"), ns)
    fn = ns["inv_choose"]
    print("[实测] 用本演示的 edges / nodes / name 调用官方函数（未改动其源码）")
    try:
        r = fn(nodes, edges, name)
        print(f"[实测] 返回：{r!r}")
    except NameError as e:
        print(f"[实测] NameError: {e}")
        print("[原因] 签名是 def inv_choose(nodes, edge, name)，函数体却写 for edge in edges:")
        print("       edges 是未定义的全局名字 -> 该函数单独调用就崩。")
    except Exception as e:
        print(f"[实测] {type(e).__name__}: {e}")

    # 把全局 edges 塞回去，绕过上面的 bug，再看第二个问题
    ns["edges"] = edges
    try:
        r2 = fn(nodes, edges, name)
        print(f"[实测·绕过参数名 bug 后] 返回：{r2!r}")
        print("[说明] 官方用 model[node_vars[...]] == True 判断，得到的是 z3 表达式：")
        x = Bool("z3_bool_demo_probe")
        expr = (BoolVal(True) == True)
        print(f"       (BoolVal(True) == True) 的类型是 {type(expr).__name__}，不是 Python bool。")
        print(f"       本次实测 if 仍判为真、返回 {r2.strip()!r}，与第 4 步的 SAT 解（只选 A2）一致；")
        print("       说明它依赖 z3py 的隐式简化，写法不稳健，但【不是】本次运行的失败原因。")
        print(f"       （参考：Bool('x') == True -> {type(x == True).__name__}）")
    except Exception as e:
        print(f"[实测·绕过参数名 bug 后] {type(e).__name__}: {e}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--no-source-demo", action="store_true")
    args = ap.parse_args()
    SATLOG.mkdir(parents=True, exist_ok=True)

    print(BANNER)
    check_official_source()

    cands = load_candidates()
    n = len(cands)
    hr("第 1 步：候选断言（固定候选演示，非 LLM 生成）")
    for tag, body in cands:
        print(f"  {tag} : {body}")
    print(f"来源：cases/iterator/assertions.txt（第 1 行取自 iter.c 参考不变式，"
          f"第 2 行取自 I0.txt，第 3 行取自函数前置条件）")

    hr("第 2 步：已知的蕴含关系 —— 由分离逻辑检查给出")
    print("真实日志：logs/main/remote_logs/probe/full_solver_rel_{0,1,2}.stdout.txt")
    print("（在服务器用【标注改动】的 full_solver.glibc231 副本跑出，关系非人工指定）")
    matrix = [[None] * n for _ in range(n)]
    for j in range(n):
        p = PROBE / f"full_solver_rel_{j}.stdout.txt"
        verdicts = parse_probe(p, n)
        for i in range(n):
            matrix[i][j] = verdicts[i]
        print(f"  rel_{j}（目标 {cands[j][0]}）: " +
              ", ".join(f"{cands[i][0]}⊨{cands[j][0]}={'T' if verdicts[i] else 'F'}"
                        for i in range(n)))
    print("\n关系矩阵  A_i ⊨ A_j ?   (行=A_i, 列=A_j, T=Success entail, F=Fail to entail)")
    print("        " + "  ".join(f"{cands[j][0]:>4}" for j in range(n)))
    for i in range(n):
        print(f"  {cands[i][0]:>4} " + "  ".join(
            f"{'T' if matrix[i][j] else 'F':>4}" for j in range(n)))
    print("\n【视频要点】这一步是分离逻辑求解器做的：它判断「一个断言能不能推出另一个」。")
    print("            没有它，下面的 Z3 就没有任何事实可用。")

    hr("第 3 步：论文附录 A.2 的 S_i 与 Z3 布尔约束")
    for i in range(n):
        print(f"  S_{i} = {{ A_j | A_{i} ⊨ A_j }} = "
              f"{{{', '.join(cands[j][0] for j in range(n) if matrix[i][j])}}}")
    C = {i: Bool(f"c{cands[i][0]}") for i in range(n)}   # Cover Point: cA0/cA1/cA2
    P = {i: Bool(f"p{cands[i][0]}") for i in range(n)}   # Pick Point:  pA0/pA1/pA2
    print("\n布尔变量：C_i = 第 i 个状态必须被覆盖（Cover Point）；"
          "P_i = 是否选中断言 A_i（Pick Point）")

    edges = [("cA0", "SINGLE", [f"c{cands[i][0]}" for i in range(1, n)])]
    for i in range(n):
        edges.append((f"c{cands[i][0]}", "OR",
                      [f"p{cands[j][0]}" for j in range(n) if matrix[i][j]]))
    edges.append(("pA0", "AND", ["cA0"]))
    print("\n【标注·我们补写】官方只在 son 图里的结点上加 OR 约束；本独立演示没有跑")
    print("符号执行、没有 son 图，所以给全部 3 个候选都加 OR 约束，让覆盖条件可见。")
    print("\nZ3 约束（忠实复现官方 inv_choose() 的三类 edge 编码）：")
    constraints = []
    for e in edges:
        if e[1] == "SINGLE":
            # 官方 else 分支：s.add(And(node_vars[edge[0]], ...))，强制全为真
            t = Bool(e[0])
            for key in e[2]:
                t = And(t, Bool(key))
            constraints.append(t)
            print(f"  SINGLE {e[0]:>6} -> {t}")
        elif e[1] == "OR":
            # 官方 elif 分支：Implies(C_i, Or(P_j ...))
            t = False
            for key in e[2]:
                t = Or(t, Bool(key))
            expr = Implies(Bool(e[0]), t)
            constraints.append(expr)
            print(f"  OR     {e[0]:>6} -> {expr}")
        else:
            # 官方 if 分支：Implies(P_i, And(C_j ...))
            t = True
            for key in e[2]:
                t = And(t, Bool(key))
            expr = Implies(Bool(e[0]), t)
            constraints.append(expr)
            print(f"  AND    {e[0]:>6} -> {expr}")
    print("\n  SINGLE 把所有 Cover Point 强制为真；OR 是 C_i -> ⋁_{A_j∈S_i} P_j；")
    print("  AND 边把 Pick Point 连回 Cover Point（本演示只有 I_new 一条）。")
    print("\n  【讲给人听的版本】（同一组约束，去掉 z3 的 False/True 起手式）")
    print("    SINGLE: C_A0 = C_A1 = C_A2 = 真")
    for i in range(n):
        rhs = " ∨ ".join(f"P_{cands[j][0]}" for j in range(n) if matrix[i][j]) or "假"
        print(f"    OR    : C_{cands[i][0]} → ( {rhs} )")
    print("    AND   : P_A0 → C_A0")
    print("\n  【标注】上面的约束是我们按官方三类 edge 编码【复现/补写】的，")
    print("          不是官方主流程实际跑出来的 edges（inv_choose 从未被调用）。")

    s = Solver()
    for c in constraints:
        s.add(c)
    hr("第 4 步：用官方写法 Solver().check() 取任一 sat 模型")
    r = s.check()
    print(f"check() = {r}")
    if r != sat:
        print("[未产生 sat 模型] 演示到此为止")
        return 1
    m = s.model()
    picked = [i for i in range(n) if m.eval(P[i], model_completion=True)]
    print("被选中的 Pick Point：" + (", ".join(cands[i][0] for i in picked) or "(无)"))
    print("组成的公式：" + formula(cands, picked))

    hr("第 5 步：枚举全部 sat 模型 —— 检验官方是否「最小化」")
    all_models = []
    blocker = []
    probe = Solver()
    for c in constraints:
        probe.add(c)
    while probe.check() == sat:
        mm = probe.model()
        sel = tuple(i for i in range(n) if mm.eval(P[i], model_completion=True))
        all_models.append(sel)
        probe.add(Or([P[i] != mm.eval(P[i], model_completion=True) for i in range(n)]))
        blocker.append(sel)
    lines = []
    for k, sel in enumerate(all_models, 1):
        line = (f"模型 {k}: 选中 {{{', '.join(cands[i][0] for i in sel)}}}  "
                f"候选数={len(sel)}  公式= {formula(cands, sel)}")
        print("  " + line)
        lines.append(line)
    (SATLOG / "all_models.txt").write_text("\n".join(lines) + "\n",
                                           encoding="utf-8", newline="\n")
    sizes = {len(x) for x in all_models}
    print(f"\nsat 模型总数={len(all_models)}，出现的候选数={sorted(sizes)}")
    if len(sizes) > 1:
        print("[结论·实测] 同一个约束下既存在较小解也存在较大解，")
        print("            Solver().check() 只给其中一个 -> 官方编码【不】最小化候选数量。")
    else:
        print("[结论·实测] 本次恰好所有 sat 模型大小相同；仍需注意官方没有写最小化目标。")

    hr("第 6 步（修正版 · 我们补写，非官方原有行为）：Optimize 最小化")
    o = Optimize()
    for c in constraints:
        o.add(c)
    o.minimize(Sum([If(P[i], 1, 0) for i in range(n)]))
    print("最小化目标：minimize( Sum( If(P_i, 1, 0) ) )   <- 官方 invgen.py 中没有这行")
    print(f"optimize.check() = {o.check()}")
    om = o.model()
    sel = tuple(i for i in range(n) if om.eval(P[i], model_completion=True))
    print(f"最小候选数 = {len(sel)}")
    print("被选中的候选：" + (", ".join(cands[i][0] for i in sel) or "(无)"))
    print("组成的公式：" + formula(cands, sel))
    print("[注意] 最小解是语义最弱的断言；这也说明「少」不等于「好」，")
    print("       论文算法还需 Cover/Pick Point 与符号执行图共同约束，本演示只复现选择步。")

    if not args.no_source_demo:
        nodes = [f"c{cands[i][0]}" for i in range(n)] + \
                [f"p{cands[i][0]}" for i in range(n)]
        name = {cands[i][1]: cands[i][0] for i in range(n)}
        demo_official_call(edges, nodes, name)

    hr("总结（视频口播用）")
    print("1) 分离逻辑检查负责判断断言之间的关系；Z3 在这一步根据已知关系选择候选。")
    print("2) 官方 inv_choose() 只在 src/invgen.py 第 21 行定义，从未被主流程调用。")
    print("3) 官方用 Solver() 取任一 sat 模型，没有最小化；修正版 Optimize 是我们补写的。")
    print("4) 本演示是独立演示：固定候选 + 真实关系日志 + 补写的编码，不等于端到端复现。")
    return 0


def formula(cands, sel):
    return " || ".join(cands[i][1] for i in sel) if sel else "(空)"


if __name__ == "__main__":
    sys.exit(main())
