"""【我们补写的脚本】公开基座模型推理演示 —— 只到 L1「模型生成了候选」。

重要标注：
- 用的不是论文/仓库的微调权重（README 给的 MEGA 链接已失效，issue #1/#2/#3 反馈），
  而是用户指定的公开基座 Salesforce/codegen-350M-mono。
- 官方 run_llm.use_llm() / refine_output() 期待微调模型输出 <|OUTPUT1|>/<|OUTPUT2|>
  特殊标记；公开基座不会产出，因此本脚本的输出【绝不接入 invgen.py】，
  也【不冒充论文模型的生成结果】。
- 本脚本只证明「给了 prompt，模型产生了文本」，不证明正确、不证明通过任何检查。
- 服务器 huggingface 不可达，模型只放本机；服务器也不放 torch/transformers。
"""
import argparse
import hashlib
import sys
import time

# Windows 终端默认 GBK 时，特殊字符会触发 UnicodeEncodeError；强制 UTF-8 输出。
if hasattr(sys.stdout, "reconfigure"):
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
if hasattr(sys.stderr, "reconfigure"):
    sys.stderr.reconfigure(encoding="utf-8", errors="replace")
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CASE = ROOT / "cases" / "iterator"
MODEL = ROOT / "model" / "codegen-350M-mono"
MAIN = ROOT / "logs" / "main"

TAG = ("[非官方微调权重 · 公开基座 Salesforce/codegen-350M-mono · "
       "仅演示 LLM 生成候选环节 · 不代表论文模型输出]")


def read_real(name):
    return (CASE / name).read_text(encoding="utf-8")


def build_prompt():
    """prompt 全部由官方数据集里的真实文件拼成；参考不变式不塞进去（避免抄答案）。"""
    spec_def = read_real("spec_def.txt").rstrip()
    i0 = read_real("I0.txt").strip()
    loop_body = read_real("loop_body.txt").rstrip()
    post = read_real("post_assertion.txt").strip()
    return (
        "/* Predicates, verbatim from LIG-MM LiteOS iterator/spec_def.txt */\n"
        f"{spec_def}\n\n"
        "/* Initial symbolic state I[0], verbatim from I0.txt */\n"
        f"/*@ {i0} */\n\n"
        "/* Loop body, verbatim from loop_body.txt */\n"
        f"{loop_body}\n\n"
        "/* Post-condition, verbatim from post_assertion.txt */\n"
        f"/*@ Ensure {post} */\n\n"
        "/* Complete the loop invariant annotation for this C function. */\n"
        "struct LOS_DL_LIST *iter(struct LOS_DL_LIST *l)\n"
        "/*@ With pstPrev\n"
        "    Require dlistrep(l, pstPrev)\n"
        f"    Ensure  {post}\n"
        " */\n"
        "{\n"
        "    struct LOS_DL_LIST *p;\n"
        "    p = l;\n"
        "    /*@ loop invariant:"
    )


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--offline-from-log", action="store_true",
                    help="复跑：只读事先保存的真实输出，不重新推理")
    ap.add_argument("--max-new-tokens", type=int, default=80)
    args = ap.parse_args()

    MAIN.mkdir(parents=True, exist_ok=True)
    prompt_path = MAIN / "llm_prompt.txt"
    output_path = MAIN / "llm_output.txt"

    print(TAG)
    prompt = build_prompt()
    prompt_path.write_text(prompt, encoding="utf-8", newline="\n")
    print("[真实模型输入] 来源：cases/iterator/{spec_def.txt,I0.txt,loop_body.txt,post_assertion.txt}")
    print(f"[真实模型输入] llm_prompt.txt  {len(prompt.encode('utf-8'))} bytes  "
          f"sha256={hashlib.sha256(prompt.encode('utf-8')).hexdigest()}")
    print("---------- prompt 全文 ----------")
    print(prompt)
    print("--------------------------------")

    ref_inv = ("exists p_prev, dlseg(l, pstPrev, p_prev, p) * dlistrep(p, p_prev)")
    print(f"[数据集自带参考不变式 · 非模型输出] {ref_inv}")
    print("[说明] 该参考不变式未放入 prompt；仅作对照，不做自动判等、不给通过结论。")

    if args.offline_from_log:
        print("[复跑：读取已保存真实输出] 不重新加载模型，输出来自事先那次真实运行")
        if not output_path.exists():
            print("[未生成] llm_output.txt 不存在，L1 记为「未生成」")
            return 1
        print(output_path.read_text(encoding="utf-8"))
        return 0

    if not (MODEL / "pytorch_model.bin").exists():
        print("[模型前向未跑通] 找不到 model/codegen-350M-mono/pytorch_model.bin")
        return 1

    print("[加载模型] " + str(MODEL) + " (local_files_only=True)")
    t0 = time.time()
    import torch
    from transformers import AutoModelForCausalLM, AutoTokenizer
    torch.set_num_threads(4)
    tok = AutoTokenizer.from_pretrained(str(MODEL), local_files_only=True)
    model = AutoModelForCausalLM.from_pretrained(
        str(MODEL), local_files_only=True, torch_dtype=torch.float32,
    )
    model.eval()
    load_s = time.time() - t0
    print(f"[加载完成] class={type(model).__name__} dtype={next(model.parameters()).dtype} "
          f"params={sum(p.numel() for p in model.parameters()):,} 耗时={load_s:.1f}s")

    enc = tok(prompt, return_tensors="pt")
    print(f"[输入 token 数] {enc['input_ids'].shape[1]}")
    t1 = time.time()
    with torch.no_grad():
        out = model.generate(
            **enc, max_new_tokens=args.max_new_tokens, do_sample=False,
            pad_token_id=tok.eos_token_id,
        )
    gen_s = time.time() - t1
    completion = tok.decode(out[0][enc["input_ids"].shape[1]:], skip_special_tokens=True)

    report = (
        f"{TAG}\n"
        f"模型目录: {MODEL}\n"
        f"类名: {type(model).__name__}\n"
        f"dtype: {next(model.parameters()).dtype}\n"
        f"参数量: {sum(p.numel() for p in model.parameters()):,}\n"
        f"输入 token 数: {enc['input_ids'].shape[1]}\n"
        f"加载耗时: {load_s:.1f}s\n"
        f"生成耗时: {gen_s:.1f}s\n"
        f"max_new_tokens: {args.max_new_tokens}\n"
        f"do_sample: False\n"
        f"---------- 模型原始续写（真实输出，未修改）----------\n"
        f"{completion}\n"
        f"---------------------------------------------------\n"
        f"[结论边界] 这只是模型生成了文本（L1），不证明正确、不证明通过任何分离逻辑检查。\n"
        f"[结论边界] 官方微调权重不可用；本输出不接入 invgen.py，不构成端到端复现。\n"
    )
    output_path.write_text(report, encoding="utf-8", newline="\n")
    print(report)
    return 0


if __name__ == "__main__":
    sys.exit(main())
