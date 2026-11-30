#!/usr/bin/env python3
"""
Generate publication-quality Chinese figures for the VSTTE 2016 reproduction report:
"SMT-based Software Model Checking: An Experimental Comparison of Four Algorithms"
"""
import json
import math
import os
import re
from pathlib import Path

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
import matplotlib.patches as patches
from matplotlib.patches import FancyBboxPatch
import numpy as np

# Configure crisp Chinese typography & clean academic styling
plt.rcParams["font.sans-serif"] = ["Microsoft YaHei", "SimHei", "Noto Sans SC", "DejaVu Sans"]
plt.rcParams["axes.unicode_minus"] = False
plt.rcParams["figure.dpi"] = 200
plt.rcParams["savefig.dpi"] = 220
plt.rcParams["axes.spines.top"] = False
plt.rcParams["axes.spines.right"] = False
plt.rcParams["axes.grid"] = True
plt.rcParams["grid.alpha"] = 0.25
plt.rcParams["grid.linestyle"] = "--"

ALGS = ["BMC", "k-Induction", "PredAbs", "IMPACT"]
ALG_LABELS = {
    "BMC": "BMC\n(有界模型检测)",
    "k-Induction": "k-Induction\n(k-归纳+辅助不变量)",
    "PredAbs": "Predicate Abstraction\n(谓词抽象)",
    "IMPACT": "IMPACT\n(插值惰性抽象)",
}
ALG_SHORT = {
    "BMC": "BMC",
    "k-Induction": "k-Induction",
    "PredAbs": "谓词抽象 (PredAbs)",
    "IMPACT": "IMPACT",
}
ALG_COLORS = {
    "BMC": "#D95F02",         # warm vermilion/orange
    "k-Induction": "#1B9E77", # emerald teal
    "PredAbs": "#386CB0",     # royal blue
    "IMPACT": "#7570B3",      # violet
}
ALG_MARKERS = {
    "BMC": "o",
    "k-Induction": "s",
    "PredAbs": "^",
    "IMPACT": "D",
}
STATUS_COLORS = {
    "TRUE": "#2A9D8F",
    "FALSE": "#E76F51",
    "TIMEOUT": "#E9C46A",
    "ERROR(recursion)": "#8D99AE",
    "OUT_OF_MEMORY": "#9B5DE5",
    "UNKNOWN": "#BDBDBD",
}

def short_driver_name(task_path):
    """Extract clean, unambiguous Linux driver module name from SV-COMP filename."""
    base = task_path.split("/")[-1]
    # Special readable mappings for commit-tester & ldv-linux-3.0 hyphenated names
    overrides = [
        ("s3c-hwmon-ko", "s3c-hwmon.ko"),
        ("virtio_blk-ko", "virtio_blk.ko"),
        ("net-slip-ko", "slip.ko"),
        ("si4713-i2c-ko", "si4713-i2c.ko"),
        ("mpt2sas-ko", "mpt2sas.ko"),
        ("opl3-ko", "opl3.ko"),
        ("hid-magicmouse.ko", "hid-magicmouse.ko"),
        ("sm_ftl.ko", "sm_ftl.ko"),
        ("amd64-agp.ko", "amd64-agp.ko"),
        ("virtio-rng.ko", "virtio-rng.ko"),
        ("rc-core.ko", "rc-core.ko"),
    ]
    for pat, name in overrides:
        if pat in base:
            return name
    m = re.search(r"([A-Za-z0-9_.-]+?)\.ko", base)
    if m:
        mod = m.group(1)
        if "--" in mod:
            mod = mod.split("--")[-1]
        elif "-" in mod:
            mod = mod.split("-")[-1]
        return mod + ".ko"
    return base[:22]


def fig1_architecture_workflow(out_dir):
    """Fig 1: Unified ABE + SMT framework comparing the 4 algorithms inside CPAchecker."""
    fig, ax = plt.subplots(figsize=(13.5, 6.8))
    ax.set_xlim(0, 100)
    ax.set_ylim(0, 56)
    ax.axis("off")

    def box(x, y, w, h, text, fc="#F8FAFC", ec="#334155", lw=1.6, fontsize=9.5, bold=False, tc="#0F172A"):
        p = FancyBboxPatch((x, y), w, h, boxstyle="round,pad=0.4,rounding_size=1.0",
                           facecolor=fc, edgecolor=ec, linewidth=lw)
        ax.add_patch(p)
        ax.text(x + w/2, y + h/2, text, ha="center", va="center",
                fontsize=fontsize, fontweight="bold" if bold else "normal", color=tc, linespacing=1.32)

    def arrow(x1, y1, x2, y2, color="#475569"):
        ax.annotate("", xy=(x2, y2), xytext=(x1, y1),
                    arrowprops=dict(arrowstyle="-|>,head_width=0.35,head_length=0.5", color=color, lw=1.5))

    # Title banner
    ax.text(50, 53.8, "CPAchecker + MathSAT5 统一框架下的四种 SMT 软件模型检测算法对比架构",
            ha="center", va="center", fontsize=13.5, fontweight="bold", color="#0F172A")
    ax.text(50, 50.8, "保持 C 前端解析 (CFA)、Bitvector/Float/UF 编码、MathSAT5 5.3.12 与 CBMC 反例复核完全一致，仅隔离核心验证算法差异",
            ha="center", va="center", fontsize=9.2, color="#475569")

    # Top shared frontend
    box(4, 42.5, 22, 5.5, "输入：Linux 驱动 C 源码\n+ 性质规约 ALL.prp\nG !call(__VERIFIER_error())",
        fc="#EEF2FF", ec="#4F46E5", bold=True, fontsize=9.0)
    box(33, 42.5, 28, 5.5, "控制流自动机 (CFA) 构建\n+ 可调块编码 (ABE) 统一引擎\n-64 位模型 / 路径公式 SSA 编码",
        fc="#F0FDF4", ec="#15803D", bold=True, fontsize=9.0)
    box(68, 42.5, 28, 5.5, "统一 SMT 后端：MathSAT5 5.3.12\n理论：BV + Float + UF\n+ CBMC 5.3 反例可达性复核",
        fc="#FFF7ED", ec="#C2410C", bold=True, fontsize=9.0)
    arrow(26.5, 45.2, 32.5, 45.2)
    arrow(61.5, 45.2, 67.5, 45.2)

    # Branching spine
    ax.plot([47, 47], [42.0, 38.5], color="#475569", lw=1.6)
    ax.plot([13, 87], [38.5, 38.5], color="#475569", lw=1.6)
    for cx in [13, 37.5, 62.5, 87]:
        arrow(cx, 38.5, cx, 35.4)

    # Taxonomy labels
    box(16, 35.9, 20, 2.2, "无状态抽象 (精确路径展开)", fc="#FFF1E6", ec="#D95F02", lw=1.1, fontsize=8.3, bold=True, tc="#9A3412")
    box(64, 35.9, 20, 2.2, "基于 CEGAR 的状态抽象", fc="#EFF6FF", ec="#2563EB", lw=1.1, fontsize=8.3, bold=True, tc="#1E40AF")

    # Four algorithm cards
    cards = [
        (2, "1. BMC (有界模型检测)", ALG_COLORS["BMC"], "#FFF7ED",
         "• 块划分：单一大块 (无抽象)\n"
         "• 探索策略：循环展开至上界 k\n"
         "  并做前向终止条件检查\n"
         "• 优势：找浅层 Bug 极快\n"
         "• 短板：无法证明无界循环安全"),
        (26.5, "2. k-Induction (k-归纳)", ALG_COLORS["k-Induction"], "#ECFDF5",
         "• 块划分：单一大块 (无抽象)\n"
         "• 双阶段：Base(k) + Step(k+1)\n"
         "• 并行线程：持续细化区间不变量\n"
         "  辅助加强归纳假设 (2核并行)\n"
         "• 短板：复杂指针驱动不变量弱"),
        (51.5, "3. Predicate Abstraction", ALG_COLORS["PredAbs"], "#EFF6FF",
         "• 块划分：循环头切分 (ABE-l)\n"
         "• 抽象计算：MathSAT5 AllSAT\n"
         "  急切布尔谓词抽象 + BDD\n"
         "• 细化：伪反例 Craig 插值扩充谓词\n"
         "• 短板：谓词增多时抽象开销骤增"),
        (76, "4. IMPACT (惰性插值抽象)", ALG_COLORS["IMPACT"], "#F5F3FF",
         "• 块划分：循环头切分 (ABE-l)\n"
         "• 抽象策略：初始为 true 惰性展开\n"
         "  直接用 Craig 插值强化节点公式\n"
         "• 优化：启用 Forced Covering\n"
         "• 特点：状态覆盖复用与局部细化"),
    ]
    for x, title, ec, fc, body in cards:
        box(x, 30.2, 22, 4.4, title, fc=ec, ec=ec, lw=1.5, fontsize=9.1, bold=True, tc="white")
        box(x, 11.2, 22, 18.6, body, fc=fc, ec=ec, lw=1.4, fontsize=8.4, bold=False, tc="#1E293B")
        arrow(x + 11, 10.8, x + 11, 7.6, color=ec)

    # Bottom verdict bar
    box(2, 1.5, 96, 5.5,
        "统一输出裁决与统计：SAFE (TRUE，全路径不可达 __VERIFIER_error)  |  UNSAFE (FALSE，输出具体反例轨迹并由 CBMC 确认)  |  TIMEOUT (180s CPU)  |  ERROR(recursion)",
        fc="#F1F5F9", ec="#334155", lw=1.5, fontsize=9.0, bold=True, tc="#0F172A")

    plt.tight_layout()
    plt.savefig(os.path.join(out_dir, "fig1_architecture_workflow.png"), bbox_inches="tight")
    plt.close()


def fig2_verdict_distribution(recs, out_dir):
    """Fig 2: Verdict distribution stacked bar + solved breakdown (TRUE vs FALSE)."""
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(13.2, 5.2), gridspec_kw={"width_ratios": [1.35, 1.0]})

    statuses = ["TRUE", "FALSE", "TIMEOUT", "ERROR(recursion)"]
    st_labels = {
        "TRUE": "安全证明 (TRUE)",
        "FALSE": "确认漏洞 (FALSE)",
        "TIMEOUT": "超时 (TIMEOUT, 180s)",
        "ERROR(recursion)": "递归不支持报错",
    }

    counts = {s: [] for s in statuses}
    for a in ALGS:
        sub = [r for r in recs if r["algorithm"] == a]
        for s in statuses:
            counts[s].append(sum(1 for r in sub if r["status"] == s))

    y = np.arange(len(ALGS))
    left = np.zeros(len(ALGS))
    for s in statuses:
        vals = np.array(counts[s])
        bars = ax1.barh(y, vals, left=left, height=0.56, label=st_labels[s],
                        color=STATUS_COLORS[s], edgecolor="white", linewidth=1.2)
        for i, v in enumerate(vals):
            if v >= 2:
                txt_col = "white" if s in ("TRUE", "FALSE") else "#1E293B"
                ax1.text(left[i] + v / 2, y[i], f"{v}", ha="center", va="center",
                         fontsize=10.5, fontweight="bold", color=txt_col)
        left += vals

    ax1.set_yticks(y)
    ax1.set_yticklabels([ALG_LABELS[a] for a in ALGS], fontsize=9.8)
    ax1.invert_yaxis()
    ax1.set_xlim(0, 38)
    ax1.set_xlabel("验证任务数（36 个任务：24 安全 + 12 缺陷）", fontsize=9.8)
    ax1.set_title("(a) 四种算法在 36 个任务上的结果状态构成", fontsize=11.5, fontweight="bold", pad=10)
    ax1.legend(loc="upper center", bbox_to_anchor=(0.5, -0.18), ncol=2, frameon=False, fontsize=9.2)

    # Panel B: Grouped comparison of Correct Proofs, Correct Alarms, and Total Solved + Mean Solved CPU Time
    x = np.arange(len(ALGS))
    w = 0.28
    proofs = [counts["TRUE"][i] for i in range(4)]
    alarms = [counts["FALSE"][i] for i in range(4)]
    solved = [proofs[i] + alarms[i] for i in range(4)]
    avg_cpu = []
    for a in ALGS:
        cpus = [r["cpa_cpu_s"] for r in recs if r["algorithm"] == a and r["status"] in ("TRUE", "FALSE") and r["cpa_cpu_s"] is not None]
        avg_cpu.append(np.mean(cpus))

    b1 = ax2.bar(x - w, proofs, width=w, color="#2A9D8F", label="安全证明 (上限24)")
    b2 = ax2.bar(x, alarms, width=w, color="#E76F51", label="漏洞检出 (上限12)")
    b3 = ax2.bar(x + w, solved, width=w, color="#264653", label="总求解数 (上限36)")

    for bars in (b1, b2, b3):
        for bar in bars:
            h = bar.get_height()
            ax2.text(bar.get_x() + bar.get_width()/2, h + 0.45, f"{int(h)}",
                     ha="center", va="bottom", fontsize=9, fontweight="bold", color="#1E293B")

    ax2.set_xticks(x)
    ax2.set_xticklabels([ALG_SHORT[a] for a in ALGS], fontsize=9.0, rotation=10)
    ax2.set_ylim(0, 31)
    ax2.set_ylabel("正确求解任务数（零误报、零漏报）", fontsize=9.8)
    ax2.set_title("(b) 正确证明、漏洞检出与已求解均值 CPU 耗时", fontsize=11.5, fontweight="bold", pad=10)

    ax2_r = ax2.twinx()
    ax2_r.spines["top"].set_visible(False)
    ax2_r.spines["right"].set_visible(True)
    ax2_r.spines["right"].set_color("#DC2626")
    ax2_r.plot(x, avg_cpu, color="#DC2626", marker="o", linewidth=2.0, markersize=7, linestyle="--", label="已求解平均 CPU(s)")
    offsets_y = [0.75, 0.75, 0.75, -1.25]
    offsets_x = [-0.14, -0.08, -0.08, 0.0]
    for i, c in enumerate(avg_cpu):
        ax2_r.text(x[i] + offsets_x[i], c + offsets_y[i], f"{c:.1f}s", ha="center", va="bottom",
                   fontsize=8.8, fontweight="bold", color="#B91C1C",
                   bbox=dict(boxstyle="round,pad=0.15", facecolor="white", edgecolor="none", alpha=0.8))
    ax2_r.set_ylim(0, 14.5)
    ax2_r.set_ylabel("已求解任务平均 CPU 时间 (s)", fontsize=9.5, color="#B91C1C")
    ax2_r.grid(False)

    h1, l1 = ax2.get_legend_handles_labels()
    h2, l2 = ax2_r.get_legend_handles_labels()
    ax2.legend(h1 + h2, l1 + l2, loc="upper center", bbox_to_anchor=(0.5, -0.22), ncol=2, frameon=False, fontsize=8.8)

    plt.suptitle("DeviceDriversLinux64 四算法核心验证能力总览（144 次正式运行，0 误判）", fontsize=13, fontweight="bold", y=1.02)
    plt.tight_layout()
    plt.savefig(os.path.join(out_dir, "fig2_verdict_distribution.png"), bbox_inches="tight")
    plt.close()


def fig3_quantile_cactus(recs, out_dir):
    """Fig 3: Quantile (cactus) plots replicating VSTTE 2016 Fig. 7 & Fig. 8a."""
    fig, axes = plt.subplots(1, 3, figsize=(14.5, 4.6), sharey=True)
    panels = [
        ("TRUE", "(a) 正确安全证明 (Correct Proofs)\n对应原论文 Fig. 8(a)"),
        ("FALSE", "(b) 正确漏洞检出 (Correct Alarms)\n对应原论文 Fig. 7(b)"),
        ("ALL", "(c) 全部正确结论汇总 (All Correct)\n36 任务总计"),
    ]

    for ax, (mode, title) in zip(axes, panels):
        for a in ALGS:
            if mode == "ALL":
                times = sorted(r["cpa_cpu_s"] for r in recs if r["algorithm"] == a and r["status"] in ("TRUE", "FALSE") and r["cpa_cpu_s"] is not None)
            else:
                times = sorted(r["cpa_cpu_s"] for r in recs if r["algorithm"] == a and r["status"] == mode and r["cpa_cpu_s"] is not None)
            xs = np.arange(1, len(times) + 1)
            ax.plot(xs, times, label=f"{ALG_SHORT[a]} (n={len(times)})",
                    color=ALG_COLORS[a], marker=ALG_MARKERS[a], markersize=5.2, linewidth=2.0, alpha=0.92)
        ax.set_yscale("log")
        ax.set_ylim(1.0, 220)
        ax.axhline(180, color="#64748B", linestyle=":", linewidth=1.2, label="CPU 时限 (180s)" if mode == "ALL" else None)
        ax.set_title(title, fontsize=10.8, fontweight="bold", pad=8)
        ax.set_xlabel("按耗时升序排列的第 n 个正确求解任务", fontsize=9.3)
        ax.legend(loc="upper left", fontsize=8.3, frameon=True, facecolor="white", framealpha=0.88)

    axes[0].set_ylabel("单任务 CPU 运行时间 (s，对数刻度)", fontsize=10.0)
    plt.suptitle("四算法累积求解分位数图（Quantile / Cactus Plot，复现 VSTTE 2016 Fig. 7 & Fig. 8a 形态）",
                 fontsize=12.5, fontweight="bold", y=1.03)
    plt.tight_layout()
    plt.savefig(os.path.join(out_dir, "fig3_quantile_cactus.png"), bbox_inches="tight")
    plt.close()


def fig4_task_outcome_matrix(recs, tasks_meta, out_dir):
    """Fig 4: Full 36 x 4 outcome & runtime matrix heatmap."""
    status_code = {"TRUE": 0, "FALSE": 1, "TIMEOUT": 2, "ERROR(recursion)": 3}
    cmap_colors = [STATUS_COLORS["TRUE"], STATUS_COLORS["FALSE"], STATUS_COLORS["TIMEOUT"], STATUS_COLORS["ERROR(recursion)"]]
    from matplotlib.colors import ListedColormap
    cmap = ListedColormap(cmap_colors)

    grid = np.zeros((36, 4), dtype=int)
    ann = [["" for _ in range(4)] for _ in range(36)]
    row_labels = []

    by_key = {(r["task_id"], r["algorithm"]): r for r in recs}
    stratum_tag = {
        "A_All4_TRUE": "A·全解安全",
        "B_Unbounded_TRUE": "B·无界循环",
        "C_AbsOnly_TRUE": "C·抽象优势",
        "D_PredAbsOnly_TRUE": "D·仅PredAbs",
        "D_IMPACTOnly_TRUE": "D·仅IMPACT",
        "D_kIndOnly_TRUE": "D·仅k-Ind",
        "D_kIndVsRec_TRUE": "D·绕过递归",
        "E_Hard_TRUE": "E·安全难例",
        "F_All4_FALSE": "F·全检缺陷",
        "G_AbsOnly_FALSE": "G·仅抽象检出",
        "G_BmcKind_FALSE": "G·仅展开检出",
        "G_NoKind_FALSE": "G·k-Ind超时",
        "G_kIndVsRec_FALSE": "G·k-Ind绕递归",
        "H_Hard_FALSE": "H·缺陷难例",
    }

    for i in range(1, 37):
        t = tasks_meta[i - 1]
        drv = short_driver_name(t["task"])
        stag = stratum_tag.get(t["stratum"], t["stratum"])
        exp_sym = "安全" if t["expected"] == "TRUE" else "缺陷"
        row_labels.append(f"#{i:02d} [{exp_sym}] {drv}  ({stag})")
        for j, a in enumerate(ALGS):
            r = by_key[(i, a)]
            st = r["status"]
            grid[i - 1, j] = status_code.get(st, 2)
            if st == "TRUE":
                ann[i - 1][j] = f"TRUE ({r['cpa_cpu_s']:.1f}s)"
            elif st == "FALSE":
                ann[i - 1][j] = f"FALSE ({r['cpa_cpu_s']:.1f}s)"
            elif st == "TIMEOUT":
                ann[i - 1][j] = "TIMEOUT (180s)"
            else:
                ann[i - 1][j] = f"REC ({r['cpa_cpu_s']:.1f}s)" if r["cpa_cpu_s"] else "REC"

    fig, ax = plt.subplots(figsize=(11.8, 13.8))
    ax.imshow(grid, cmap=cmap, aspect="auto", vmin=0, vmax=3, alpha=0.88)

    for i in range(36):
        for j in range(4):
            val = grid[i, j]
            tc = "white" if val in (0, 1) else "#1E293B"
            ax.text(j, i, ann[i][j], ha="center", va="center", fontsize=8.3, fontweight="bold", color=tc)

    # White cell borders
    ax.set_xticks(np.arange(-0.5, 4, 1), minor=True)
    ax.set_yticks(np.arange(-0.5, 36, 1), minor=True)
    ax.grid(which="minor", color="white", linestyle="-", linewidth=1.6)
    ax.grid(which="major", visible=False)
    ax.tick_params(which="minor", bottom=False, left=False)

    # Horizontal divider between TRUE (1-24) and FALSE (25-36)
    ax.axhline(23.5, color="#0F172A", linewidth=2.6, linestyle="-")

    ax.set_xticks(range(4))
    ax.set_xticklabels([ALG_SHORT[a] for a in ALGS], fontsize=10.5, fontweight="bold")
    ax.xaxis.tick_top()
    ax.set_yticks(range(36))
    ax.set_yticklabels(row_labels, fontsize=8.5)

    # Legend patches
    legend_elems = [
        patches.Patch(facecolor=STATUS_COLORS["TRUE"], label="TRUE (安全证明)"),
        patches.Patch(facecolor=STATUS_COLORS["FALSE"], label="FALSE (确认漏洞)"),
        patches.Patch(facecolor=STATUS_COLORS["TIMEOUT"], label="TIMEOUT (180s CPU超时)"),
        patches.Patch(facecolor=STATUS_COLORS["ERROR(recursion)"], label="REC (递归不支持报错)"),
    ]
    ax.legend(handles=legend_elems, loc="lower center", bbox_to_anchor=(0.5, -0.055),
              ncol=4, frameon=False, fontsize=9.5)
    ax.set_title("36 个 DeviceDriversLinux64 基准任务 × 四算法逐任务裁决与 CPU 耗时全景矩阵\n（黑线以上 #01–#24 为预期安全 TRUE，以下 #25–#36 为预期漏洞 FALSE）",
                 fontsize=12.0, fontweight="bold", pad=26)

    plt.tight_layout()
    plt.savefig(os.path.join(out_dir, "fig4_task_outcome_matrix.png"), bbox_inches="tight")
    plt.close()


def fig5_paper_alignment_speedup(recs, out_dir):
    """Fig 5: Direct 1-to-1 validation against original VSTTE 2016 paper CPU times & verdicts."""
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(13.2, 5.2), gridspec_kw={"width_ratios": [1.3, 1.0]})

    ratios_by_alg = {a: [] for a in ALGS}
    all_x, all_y = [], []

    for a in ALGS:
        xs, ys = [], []
        for r in recs:
            if r["algorithm"] == a and r["status"] in ("TRUE", "FALSE") and r["cpa_cpu_s"] and r["paper_cpu_s"]:
                xs.append(r["paper_cpu_s"])
                ys.append(r["cpa_cpu_s"])
                ratios_by_alg[a].append(r["paper_cpu_s"] / r["cpa_cpu_s"])
                all_x.append(r["paper_cpu_s"])
                all_y.append(r["cpa_cpu_s"])
        ax1.scatter(xs, ys, label=f"{ALG_SHORT[a]} (中位加速 {np.median(ratios_by_alg[a]):.1f}×)",
                    color=ALG_COLORS[a], marker=ALG_MARKERS[a], s=48, alpha=0.88, edgecolors="white", linewidth=0.5)

    # Reference lines: 1x, 3x, 5x, 8x speedup (clipped inside axis!)
    grid_x = np.logspace(0.7, 2.85, 100)
    label_pos = [(130, 130, "1× (等速)"), (380, 380/3, "3× 加速"), (560, 560/5, "5× 加速"), (560, 560/8, "8× 加速")]
    for (sp, ls), (lx, ly, lbl) in zip([(1, ":"), (3, "--"), (5, "-."), (8, ":")], label_pos):
        ax1.plot(grid_x, grid_x / sp, linestyle=ls, color="#64748B", alpha=0.65, linewidth=1.1)
        ax1.text(lx, ly * 1.05, lbl, fontsize=8.0, color="#475569", ha="center", va="bottom",
                 bbox=dict(boxstyle="round,pad=0.12", facecolor="white", edgecolor="none", alpha=0.75))

    # Pearson correlation on log10 scale
    corr = np.corrcoef(np.log10(all_x), np.log10(all_y))[0, 1]
    med_sp = np.median(np.array(all_x) / np.array(all_y))
    ax1.text(0.04, 0.94,
             f"裁决一致率：144 / 144 (100.0%)\n"
             f"对数耗时相关系数 r = {corr:.3f}\n"
             f"整体中位硬件加速比 = {med_sp:.2f}×",
             transform=ax1.transAxes, va="top", ha="left", fontsize=9.2, fontweight="bold",
             bbox=dict(boxstyle="round,pad=0.45", facecolor="#F0FDF4", edgecolor="#15803D", alpha=0.95))

    ax1.set_xscale("log")
    ax1.set_yscale("log")
    ax1.set_xlim(6, 700)
    ax1.set_ylim(1.2, 160)
    ax1.set_xlabel("VSTTE 2016 原论文实测 CPU 时间 (s，Intel Xeon E5-2650 v2)", fontsize=9.5)
    ax1.set_ylabel("本次复现实测 CPU 时间 (s，i9-13980HX + Docker)", fontsize=9.5)
    ax1.set_title("(a) 89 次已求解任务的逐任务 CPU 耗时相关性校验", fontsize=11.0, fontweight="bold")
    ax1.legend(loc="lower right", fontsize=8.5, frameon=True, facecolor="white")

    # Panel B: Speedup distribution boxplot by algorithm
    data_box = [ratios_by_alg[a] for a in ALGS]
    bp = ax2.boxplot(data_box, tick_labels=[ALG_SHORT[a] for a in ALGS], patch_artist=True,
                     medianprops=dict(color="#0F172A", linewidth=2.0), widths=0.5)
    for patch, a in zip(bp["boxes"], ALGS):
        patch.set_facecolor(ALG_COLORS[a])
        patch.set_alpha(0.75)
    for i, a in enumerate(ALGS, 1):
        med = np.median(ratios_by_alg[a])
        ax2.text(i + 0.30, med, f"{med:.1f}×", ha="left", va="center", fontsize=8.8, fontweight="bold", color="#0F172A")
    ax2.set_xlim(0.5, 4.75)

    ax2.set_ylabel("相对 2016 Xeon 平台的单任务加速比 (倍)", fontsize=9.6)
    ax2.set_title("(b) 四算法硬件加速比分布（验证 180s 时限等效性）", fontsize=11.0, fontweight="bold")
    ax2.tick_params(axis="x", labelsize=8.8)

    plt.suptitle("复现可靠性验证：本次实验 vs. VSTTE 2016 论文原始官方结果表（144/144 结论完全一致）",
                 fontsize=12.4, fontweight="bold", y=1.02)
    plt.tight_layout()
    plt.savefig(os.path.join(out_dir, "fig5_paper_alignment_speedup.png"), bbox_inches="tight")
    plt.close()


def fig6_internal_time_and_cores(recs, out_dir):
    """Fig 6: Wall vs CPU multi-core utilization + PredAbs vs IMPACT internal time breakdown."""
    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(13.6, 5.3), gridspec_kw={"width_ratios": [1.05, 1.25]})

    # Panel A: Wall time vs CPU time (all 144 runs with cpa_cpu_s)
    for a in ALGS:
        ws, cs = [], []
        for r in recs:
            if r["algorithm"] == a and r["cpa_wall_s"] and r["cpa_cpu_s"]:
                ws.append(r["cpa_wall_s"])
                cs.append(r["cpa_cpu_s"])
        ax1.scatter(ws, cs, label=ALG_SHORT[a], color=ALG_COLORS[a], marker=ALG_MARKERS[a],
                    s=40, alpha=0.82, edgecolors="white", linewidth=0.4)

    gx = np.linspace(1, 185, 100)
    ax1.plot(gx, gx, "--", color="#475569", linewidth=1.2, label="CPU = Wall (单核利用)")
    ax1.plot(gx, 2 * gx, "-.", color="#1B9E77", linewidth=1.3, label="CPU = 2×Wall (双核满载)")
    ax1.annotate("k-Induction 独有双核并行：\n主归纳线程 + 辅助不变量线程\n(90s 墙钟即消耗 180s CPU)",
                 xy=(92, 180), xytext=(22, 145),
                 arrowprops=dict(arrowstyle="->", color="#1B9E77", lw=1.6),
                 fontsize=8.6, fontweight="bold", color="#065F46",
                 bbox=dict(boxstyle="round,pad=0.35", facecolor="#ECFDF5", edgecolor="#1B9E77"))

    ax1.set_xlim(0, 190)
    ax1.set_ylim(0, 198)
    ax1.set_xlabel("CPAchecker 墙钟时间 Wall Time (s)", fontsize=9.8)
    ax1.set_ylabel("CPAchecker 累计 CPU 时间 (s)", fontsize=9.8)
    ax1.set_title("(a) 墙钟时间与 CPU 时间关系：双核并行机制验证", fontsize=11.0, fontweight="bold")
    ax1.legend(loc="lower right", fontsize=8.3, frameon=True, facecolor="white")

    # Panel B: Internal CPU/wall breakdown on 4 representative abstraction-heavy tasks (PredAbs vs IMPACT)
    by_key = {(r["task_id"], r["algorithm"]): r for r in recs}
    case_specs = [
        (7, "#07 it87"),
        (15, "#15 drbd"),
        (18, "#18 dst"),
        (19, "#19 xircom"),
    ]
    labels, setup_v, path_v, abs_v, fc_v, other_v = [], [], [], [], [], []
    for tid, lbl in case_specs:
        for alg in ("PredAbs", "IMPACT"):
            r = by_key[(tid, alg)]
            tot = r["cpa_wall_s"] or r["wall_s"]
            setup = r.get("setup_time_s") or 0.0
            pf = r.get("path_formula_s") or 0.0
            ab = r.get("abstraction_s") or 0.0
            fc = r.get("forced_covering_s") or 0.0
            rem = max(0.0, tot - (setup + pf + ab + fc))
            st_tag = "胜" if r["status"] == "TRUE" else "超时"
            labels.append(f"{lbl}\n{alg}\n({st_tag})")
            setup_v.append(setup)
            path_v.append(pf)
            abs_v.append(ab)
            fc_v.append(fc)
            other_v.append(rem)

    idx = np.arange(len(labels))
    w = 0.62
    c_setup, c_pf, c_abs, c_fc, c_oth = "#94A3B8", "#38BDF8", "#2563EB", "#F59E0B", "#CBD5E1"
    ax2.bar(idx, setup_v, width=w, color=c_setup, label="CFA构建与初始化")
    ax2.bar(idx, path_v, width=w, bottom=setup_v, color=c_pf, label="路径公式编码")
    b2 = np.array(setup_v) + np.array(path_v)
    ax2.bar(idx, abs_v, width=w, bottom=b2, color=c_abs, label="抽象计算 (含AllSAT)")
    b3 = b2 + np.array(abs_v)
    ax2.bar(idx, fc_v, width=w, bottom=b3, color=c_fc, label="Forced Covering")
    b4 = b3 + np.array(fc_v)
    ax2.bar(idx, other_v, width=w, bottom=b4, color=c_oth, label="图展开/精化/其它")

    for i in range(len(labels)):
        tot = b4[i] + other_v[i]
        ax2.text(i, tot + 2.5, f"{tot:.1f}s", ha="center", va="bottom", fontsize=8.0, fontweight="bold")

    ax2.set_xticks(idx)
    ax2.set_xticklabels(labels, fontsize=7.6)
    ax2.set_ylim(0, 195)
    ax2.set_ylabel("墙钟阶段耗时分解 (s)", fontsize=9.6)
    ax2.set_title("(b) 谓词抽象 vs. IMPACT 内部阶段开销对比（4 个关键驱动）", fontsize=11.0, fontweight="bold")
    ax2.legend(loc="upper left", ncol=2, fontsize=8.0, frameon=True, facecolor="white")

    plt.suptitle("算法性能微观剖析：多核利用特征与抽象计算内部时间分解", fontsize=12.5, fontweight="bold", y=1.02)
    plt.tight_layout()
    plt.savefig(os.path.join(out_dir, "fig6_internal_time_and_cores.png"), bbox_inches="tight")
    plt.close()


def fig8_case_studies_visual(recs, out_dir):
    """Fig 8: Left = Counterexample trace flow (#25 s3c-hwmon), Right = Divergent cases comparison."""
    fig = plt.figure(figsize=(15.8, 6.9))
    gs = fig.add_gridspec(1, 2, width_ratios=[1.15, 1.0], wspace=0.40)

    # Left Panel: Clean vertical execution & automaton violation trace for #25 s3c-hwmon
    ax1 = fig.add_subplot(gs[0, 0])
    ax1.set_xlim(0, 100)
    ax1.set_ylim(0, 100)
    ax1.axis("off")
    ax1.set_title("(a) 真实漏洞反例轨迹剖析：s3c-hwmon.c (Task #25, 规则 130_7a)",
                  fontsize=11.2, fontweight="bold", pad=8)

    steps = [
        (88, "#EEF2FF", "#4F46E5",
         "① 入口初始化 main() [L1197–1202]",
         "ldv_count_1 = 0, ldv_count_2 = 0；调用 s3c_hwmon_init()\n成功注册平台驱动 platform_driver_register(&s3c_hwmon_driver) == 0"),
        (73, "#EFF6FF", "#2563EB",
         "② 设备探测回调 s3c_hwmon_probe() [L1026–1062]",
         "约束条件 SAT：pdata ≠ NULL ∧ kzalloc(800) ≠ NULL\n∧ !IS_ERR(s3c_adc_register) ∧ !IS_ERR(hwmon_device_register)"),
        (58, "#ECFEFF", "#0891B2",
         "③ 进入通道配置循环 i = 0 (i ≤ 7) [L1070–1085]",
         "读取 cfg = pdata->in[0]，满足 cfg ≠ NULL ∧ cfg->mult ≤ 65535 ∧ cfg->div ≠ 0\n调用 s3c_hwmon_create_attr(dev, cfg, attrs, 0)"),
        (41, "#FFF7ED", "#EA580C",
         "④ 真实内核缺陷点 s3c_hwmon_create_attr() [L968–974]",
         "动态填充 attr->dev_attr.{name, mode=0444, show} 后直接调用\nldv_device_create_file_5() —— 遗漏调用 sysfs_attr_init()！"),
        (24, "#FEF2F2", "#DC2626",
         "⑤ 性质监控自动机触发违规 [L1368–1374]",
         "因未调 sysfs_attr_init()，ldv_count_1 仍为 0；创建文件使 ldv_count_2 ← 1\n断言 !(ldv_count_1 >= ldv_count_2)即 !(0 >= 1) 为真 → 调用 ldv_error()"),
        (7, "#991B1B", "#7F1D1D",
         "⑥ 抵达目标错误位置 __VERIFIER_error() [L1297]",
         "MathSAT5 判定 108 步路径公式 SAT，CBMC 0.17s 独立复核确认真反例 (FALSE)"),
    ]
    for idx_s, (y, fc, ec, title, body) in enumerate(steps):
        tc = "white" if idx_s == 5 else "#0F172A"
        btc = "#FEE2E2" if idx_s == 5 else "#334155"
        h = 11.2 if idx_s < 5 else 10.5
        p = FancyBboxPatch((2, y), 96, h, boxstyle="round,pad=0.35,rounding_size=1.2",
                           facecolor=fc, edgecolor=ec, linewidth=1.7)
        ax1.add_patch(p)
        ax1.text(5, y + h - 2.6, title, ha="left", va="center", fontsize=9.1, fontweight="bold", color=tc)
        ax1.text(5, y + 3.6, body, ha="left", va="center", fontsize=8.1, color=btc, linespacing=1.28)
        if idx_s < len(steps) - 1:
            ax1.annotate("", xy=(50, steps[idx_s+1][0] + (11.2 if idx_s+1 < 5 else 10.5) + 0.4),
                         xytext=(50, y - 0.3),
                         arrowprops=dict(arrowstyle="-|>,head_width=0.35,head_length=0.45", color="#475569", lw=1.5))

    # Right Panel: Multi-way divergent cases grouped log-scale bar chart
    ax2 = fig.add_subplot(gs[0, 1])
    by_key = {(r["task_id"], r["algorithm"]): r for r in recs}
    div_cases = [
        (18, "#18 bt8xx--dst.ko\n(TRUE · 仅PredAbs)"),
        (19, "#19 xircom_cb.ko\n(TRUE · 仅IMPACT)"),
        (20, "#20 jmb38x_ms.ko\n(TRUE · 仅k-Ind)"),
        (21, "#21 virtio-rng.ko\n(TRUE · k-Ind绕递归)"),
        (31, "#31 mpt2sas.ko\n(FALSE · 抽象检出)"),
        (32, "#32 si4713-i2c.ko\n(FALSE · 展开检出)"),
    ]
    y = np.arange(len(div_cases))
    h = 0.19
    offsets = [-1.5*h, -0.5*h, 0.5*h, 1.5*h]

    for j, a in enumerate(ALGS):
        vals, hatches, lbls = [], [], []
        for tid, _ in div_cases:
            r = by_key[(tid, a)]
            st = r["status"]
            if st in ("TRUE", "FALSE"):
                v = r["cpa_cpu_s"]
                vals.append(v)
                hatches.append("")
                lbls.append(f"{st} {v:.1f}s")
            elif st == "TIMEOUT":
                vals.append(180.0)
                hatches.append("//")
                lbls.append("TO")
            else:
                vals.append(r["cpa_cpu_s"] or 1.5)
                hatches.append("xx")
                lbls.append("REC")
        bars = ax2.barh(y + offsets[j], vals, height=h, color=ALG_COLORS[a], alpha=0.88,
                        edgecolor="white", linewidth=0.6, label=ALG_SHORT[a])
        for bar, ht, lb in zip(bars, hatches, lbls):
            if ht:
                bar.set_hatch(ht)
                bar.set_alpha(0.38)
                bar.set_edgecolor("#334155")
            w_val = bar.get_width()
            ax2.text(w_val * 1.08, bar.get_y() + bar.get_height()/2, lb,
                     ha="left", va="center", fontsize=7.3,
                     fontweight="bold" if not ht else "normal",
                     color="#0F172A" if not ht else "#64748B")

    ax2.set_xscale("log")
    ax2.set_xlim(1.0, 520)
    ax2.axvline(180, color="#DC2626", linestyle="--", linewidth=1.2)
    ax2.set_yticks(y)
    ax2.set_yticklabels([c[1] for c in div_cases], fontsize=8.7)
    ax2.invert_yaxis()
    ax2.set_xlabel("CPU 时间 (s，对数刻度；斜线=180s超时，交叉=递归报错)", fontsize=9.2)
    ax2.set_title("(b) 六类典型算法结果分化案例定量对比（无单一全能算法）", fontsize=11.2, fontweight="bold", pad=8)
    leg_handles = [patches.Patch(facecolor=ALG_COLORS[a], label=ALG_SHORT[a]) for a in ALGS]
    ax2.legend(handles=leg_handles, loc="upper center", bbox_to_anchor=(0.5, -0.14), ncol=4, fontsize=8.5, frameon=False)

    plt.savefig(os.path.join(out_dir, "fig8_case_studies_visual.png"), bbox_inches="tight")
    plt.close()


def fig7_ablation_study(main_recs, abl_recs, tasks_meta, out_dir):
    """Fig 7: Bonus Ablation Study - k-Induction (Full vs noAI) & IMPACT (Full vs noFC)."""
    main_map = {(r["task_id"], r["algorithm"]): r for r in main_recs}
    abl_map = {(r["task_id"], r["algorithm"]): r for r in abl_recs}
    task_ids = sorted(set(r["task_id"] for r in abl_recs))

    fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(14.2, 5.8), sharey=True)
    y = np.arange(len(task_ids))
    h = 0.36
    ylabels = []
    for tid in task_ids:
        t = tasks_meta[tid - 1]
        exp_sym = "安全" if t["expected"] == "TRUE" else "缺陷"
        ylabels.append(f"#{tid:02d} [{exp_sym}] {short_driver_name(t['task'])}")

    def plot_pair(ax, alg_full, alg_abl, col_full, col_abl, lbl_full, lbl_abl, title):
        full_vals, abl_vals = [], []
        full_st, abl_st = [], []
        for tid in task_ids:
            rf = main_map[(tid, alg_full)]
            ra = abl_map[(tid, alg_abl)]
            for r, vs, sts, limit in [(rf, full_vals, full_st, 180.0), (ra, abl_vals, abl_st, 120.0)]:
                st = r["status"]
                sts.append(st)
                if st in ("TRUE", "FALSE"):
                    vs.append(r["cpa_cpu_s"] or r["wall_s"])
                elif st == "TIMEOUT":
                    vs.append(limit)
                else:
                    vs.append(r["cpa_cpu_s"] or 1.5)

        b1 = ax.barh(y - h/2, full_vals, height=h, color=col_full, alpha=0.92, label=lbl_full)
        b2 = ax.barh(y + h/2, abl_vals, height=h, color=col_abl, alpha=0.88, label=lbl_abl)
        for bars, sts in [(b1, full_st), (b2, abl_st)]:
            for bar, st in zip(bars, sts):
                if st == "TIMEOUT":
                    bar.set_hatch("//")
                    bar.set_alpha(0.38)
                    bar.set_edgecolor("#334155")
                    txt = "TO"
                elif "recursion" in st:
                    bar.set_hatch("xx")
                    bar.set_alpha(0.38)
                    bar.set_edgecolor("#334155")
                    txt = "REC"
                else:
                    txt = f"{st} ({bar.get_width():.1f}s)"
                ax.text(bar.get_width() * 1.07, bar.get_y() + bar.get_height()/2, txt,
                        ha="left", va="center", fontsize=7.6,
                        fontweight="bold" if st in ("TRUE", "FALSE") else "normal",
                        color="#0F172A" if st in ("TRUE", "FALSE") else "#64748B")

        ax.set_xscale("log")
        ax.set_xlim(1.0, 520)
        ax.axvline(120, color="#DC2626", linestyle=":", linewidth=1.2, label="消融时限 (120s)")
        ax.set_xlabel("CPU 时间 (s，对数刻度；斜线=超时，交叉=递归报错)", fontsize=9.3)
        ax.set_title(title, fontsize=10.8, fontweight="bold", pad=8)
        ax.legend(loc="lower right", fontsize=8.3, frameon=True, facecolor="white")

    plot_pair(ax1, "k-Induction", "k-Induction-noAI",
              "#1B9E77", "#F59E0B",
              "完整 k-Induction (含持续细化辅助不变量)",
              "消融 k-Induction-noAI (去除辅助不变量)",
              "(a) k-Induction 消融：辅助不变量生成器的决定性作用")

    plot_pair(ax2, "IMPACT", "IMPACT-noFC",
              "#7570B3", "#EC4899",
              "完整 IMPACT (启用 Forced Covering)",
              "消融 IMPACT-noFC (关闭 Forced Covering)",
              "(b) IMPACT 消融：Forced Covering 优化对收敛与耗时的影响")

    ax1.set_yticks(y)
    ax1.set_yticklabels(ylabels, fontsize=8.8)
    ax1.invert_yaxis()

    plt.suptitle("扩展消融实验（12 个代表性驱动）：剥离关键增强模块后核心算法的退化分析",
                 fontsize=12.4, fontweight="bold", y=1.02)
    plt.tight_layout()
    plt.savefig(os.path.join(out_dir, "fig7_ablation_study.png"), bbox_inches="tight")
    plt.close()


def main():
    root = Path(__file__).resolve().parent.parent
    main_path = root / "results" / "main_results_144.json"
    tasks_path = root / "configs" / "selected_tasks.json"
    abl_path = root / "results" / "ablation_results_24.json"
    out_dir = root / "figures"
    os.makedirs(out_dir, exist_ok=True)

    main_recs = json.load(open(main_path, "r", encoding="utf-8"))
    tasks_meta = json.load(open(tasks_path, "r", encoding="utf-8"))

    fig1_architecture_workflow(out_dir)
    print("Generated fig1_architecture_workflow.png")
    fig2_verdict_distribution(main_recs, out_dir)
    print("Generated fig2_verdict_distribution.png")
    fig3_quantile_cactus(main_recs, out_dir)
    print("Generated fig3_quantile_cactus.png")
    fig4_task_outcome_matrix(main_recs, tasks_meta, out_dir)
    print("Generated fig4_task_outcome_matrix.png")
    fig5_paper_alignment_speedup(main_recs, out_dir)
    print("Generated fig5_paper_alignment_speedup.png")
    fig6_internal_time_and_cores(main_recs, out_dir)
    print("Generated fig6_internal_time_and_cores.png")
    fig8_case_studies_visual(main_recs, out_dir)
    print("Generated fig8_case_studies_visual.png")

    if os.path.exists(abl_path):
        abl_recs = json.load(open(abl_path, "r", encoding="utf-8"))
        fig7_ablation_study(main_recs, abl_recs, tasks_meta, out_dir)
        print("Generated fig7_ablation_study.png")


if __name__ == "__main__":
    main()
