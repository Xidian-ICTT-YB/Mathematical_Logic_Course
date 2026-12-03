"""【我们补写的脚本】把公开基座模型下载到本机交付目录。

非官方代码。官方 README 只说微调权重在 MEGA 网盘（链接已失效），
这里用的是用户指定的公开基座 Salesforce/codegen-350M-mono，
必须标注「非官方微调权重」。服务器 huggingface.co 不可达，模型只放本机。
"""
import argparse
import os
import subprocess
import sys
import time
from pathlib import Path

REPO = "Salesforce/codegen-350M-mono"
FILES = [
    "config.json",
    "merges.txt",
    "pytorch_model.bin",
    "special_tokens_map.json",
    "tokenizer.json",
    "tokenizer_config.json",
    "vocab.json",
    "added_tokens.json",
]
EXPECTED_MAIN_BIN = 797367631  # 只读侦察时从 HF API tree 取得


def report(out: Path):
    print("[fetch_model] 目录内容：")
    for f in sorted(out.iterdir()):
        if f.is_file():
            print(f"  {f.name}\t{f.stat().st_size} bytes")
    bin_path = out / "pytorch_model.bin"
    if bin_path.exists():
        size = bin_path.stat().st_size
        print(f"[fetch_model] pytorch_model.bin = {size} bytes; 期望 {EXPECTED_MAIN_BIN} bytes; "
              f"{'MATCH' if size == EXPECTED_MAIN_BIN else 'MISMATCH'}")
    missing = [f for f in FILES if not (out / f).exists()]
    print("[fetch_model] 缺失文件：", missing if missing else "无")


def curl_fallback(out: Path):
    """HF 直连不稳时，用 curl 逐文件下载 resolve 链接（带 LFS 重定向）。"""
    print("[fetch_model] snapshot_download 失败，降级为 curl 逐文件下载")
    ok = True
    for name in FILES:
        dst = out / name
        if dst.exists() and dst.stat().st_size > 0:
            print(f"[fetch_model] 已存在，跳过 {name}")
            continue
        url = f"https://huggingface.co/{REPO}/resolve/main/{name}"
        tmp = dst.with_suffix(dst.suffix + ".part")
        print(f"[fetch_model] 下载 {name} <- {url}")
        rc = subprocess.run(
            ["curl", "-sL", "--fail", "--retry", "3", "--retry-delay", "2",
             "-o", str(tmp), url],
        ).returncode
        if rc == 0 and tmp.exists() and tmp.stat().st_size > 0:
            tmp.replace(dst)
        else:
            ok = False
            print(f"[fetch_model] 下载失败 {name}, curl rc={rc}")
            if tmp.exists():
                tmp.unlink()
    return ok


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", required=True, help="模型落盘目录（绝对路径）")
    ap.add_argument("--offline-check", action="store_true", help="只核验已有文件，不联网")
    args = ap.parse_args()

    out = Path(args.out).resolve()
    out.mkdir(parents=True, exist_ok=True)
    os.environ.setdefault("HF_HUB_DISABLE_SYMLINKS_WARNING", "1")
    print(f"[fetch_model] repo = {REPO}")
    print(f"[fetch_model] out  = {out}")
    print("[fetch_model] 标注：非官方微调权重 · 公开基座 · 仅演示 LLM 生成候选环节")

    if args.offline_check:
        report(out)
        return 0

    t0 = time.time()
    ok = False
    try:
        from huggingface_hub import snapshot_download
        print("[fetch_model] 使用 huggingface_hub.snapshot_download")
        snapshot_download(
            repo_id=REPO,
            local_dir=str(out),
            allow_patterns=["*.json", "*.txt", "*.bin"],
            max_workers=4,
        )
        ok = (out / "pytorch_model.bin").exists()
    except Exception as e:
        print(f"[fetch_model] snapshot_download 异常：{type(e).__name__}: {e}")
    if not ok:
        ok = curl_fallback(out)
    print(f"[fetch_model] 总耗时 {time.time() - t0:.1f} 秒")
    report(out)
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
