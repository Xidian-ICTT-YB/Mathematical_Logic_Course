# KUBO：Linux 内核未定义行为静态分析

> 西安电子科技大学 · 数理逻辑课程大作业 · 第四组（大三）  
> 小组成员：宋文博、屈弋卓（学号：待补充）  
> 工具主页：[RiS3-Lab / KUBO](https://github.com/RiS3-Lab/kubo)（固定提交 `d6b85cda4a9c5da92c9a4e437f91c28c923f91ee`）

本项目复现 NDSS 2021 论文 **KUBO** 的核心静态分析流程，并在 Linux 5.4.1 的 `sound/` 子系统上完成分析，同时用 `snd_hwdep_dsp_load` 做单编译单元案例演示。

**主要结果：** 覆盖 **1,172 / 1,341** 个 C 文件（87.4%），生成并链接 **1,125** 个 LLVM 编译单元，分析 **18,939** 个 IR 函数（完成 18,937 个），得到 **3 条** KUBO `confirmed UB` 记录。

**汇报材料：** [PPT（PDF 预览）](PPT/KUBO-项目复现与实例分析.pdf) · [演示视频](video/KUBO-声音驱动-演示视频.mp4)

## 1. 小组分工

- **宋文博**（24079100005）：环境搭建、KUBO 兼容适配、sound 目录编译与分析、结果整理。
- **屈弋卓**（24039100618）：PPT 与视频制作、案例源码与约束推导、结果核对与文档。

## 2. 复现内容

- **环境**：WSL2 Ubuntu 22.04、GCC/G++ 11、Python 3.10、Z3 4.8.9、定制 LLVM/Clang 9。
- **工具适配**：修复 KUBO 两处缺失返回值、调用图 `!!EMPTY` 解析、优化后 sanitizer 分支识别、`llvm.trap` 重复终结指令等问题；IR 生成启用 `-fno-discard-value-names`。
- **sound 全目录**：使用 Linux 5.4.1 的 allyesconfig + COMPILE_TEST，捕获真实 Kbuild 命令，编译并链接 1,125 个编译单元。
- **分析流程**：IR 生成 → 用户输入标注 → 链接/验证 → 调用图 → 入口分析 → 污点摘要 → KUBO。
- **规模化处理**：初次运行在 10 GiB 限制处中止；使用逐函数隔离、8 GiB 大型函数进程、超时重试和小批量隔离续跑到 18,937 / 18,939 个函数。
- **结果映射**：用 `print_func` 将 3 条确认记录映射回源码，并保留原始日志、源码切片和输入哈希。
- **案例演示**：Linux v5.4.1 `snd_hwdep_dsp_load` 旧版得到 1 条 `confirmed`，上游 `1` → `1u` 修复版为 0 条。

### 3 条 sound 确认记录

| 源文件 | 函数 | 行号 |
| --- | --- | ---: |
| `sound/core/timer.c` | `snd_timer_user_next_device` | 1525 |
| `sound/isa/wavefront/wavefront_synth.c` | `wavefront_send_multisample` | 1244 |
| `sound/isa/wavefront/wavefront_synth.c` | `wavefront_send_alias` | 1193 |

---

## 3. 目录结构

```text
第四组（大三）：KUBO：内核未定义行为静态分析/
├── README.md
├── PPT/
│   ├── KUBO-项目复现与实例分析.pptx
│   └── KUBO-项目复现与实例分析.pdf
├── video/
│   ├── KUBO-声音驱动-演示视频.mp4
│   └── KUBO-声音驱动-演示视频.srt
└── paper_reproduction/
    ├── scripts/          # 准备、编译、分析、续跑、汇总脚本
    ├── sources/          # floppy、微基准、hop 等固定输入
    ├── logs/             # 早期流水线日志
    └── results/
        ├── sound-full/   # sound 目录的配置、日志、结果、源码映射
        ├── micro/        # 5 个合成正负例
        ├── kernel-demo/  # 内核演示模块
        ├── custom/       # 三跳正负例
        ├── hop-validation/
        └── *.json/*.smt2
```

---

## 4. 复现命令

### 4.1 环境与 KUBO

```bash
sudo apt install -y build-essential cmake git python3 python3-pip \
  z3 libz3-dev flex bison libelf-dev libssl-dev bc libncurses-dev
python3 -m pip install networkx matplotlib termcolor ipython

git clone https://github.com/RiS3-Lab/kubo.git ~/kubo-repro/paper/sound-case/kubo
cd ~/kubo-repro/paper/sound-case/kubo
git checkout d6b85cda4a9c5da92c9a4e437f91c28c923f91ee
(cd llvm && ./init.sh)
(cd deps && ./build.sh)
(cd work && python3 llvm.py build -c)

# 课程兼容补丁
git apply '/path/to/paper_reproduction/results/analyzer-fixes.patch'
(cd work && python3 llvm.py build -c)
```

### 4.2 Linux 5.4.1 与 sound 分析

```bash
cd ~/kubo-repro/paper/sound-case
wget https://cdn.kernel.org/pub/linux/kernel/v5.x/linux-5.4.1.tar.xz
tar -xf linux-5.4.1.tar.xz
source ~/kubo-repro/env.sh

cd '/path/to/第四组（大三）：KUBO：内核未定义行为静态分析/paper_reproduction'

# 准备配置并捕获 Kbuild 命令
python scripts/prepare_sound_full.py

# 编译、链接、调用图、入口、污点、KUBO
# 初次运行会在 10 GiB 限制处中止（预期），已保存 6,340 个函数和全部 3 条 confirmed
python scripts/run_sound_full.py

# 逐函数隔离续跑与大型函数处理
python scripts/build_sound_isolated.py
python scripts/resume_sound_full.py
python scripts/finish_sound_full.py
python scripts/retry_sound_limits.py

# 隔离与 trap 规范化回归
python scripts/check_sound_isolation.py
python scripts/verify_sound_normalization.py
```

### 4.3 只核对已有结果

```bash
cd paper_reproduction

python -c "import json; print(json.dumps(json.load(open('results/sound-full/allyes/summary.json')), indent=2, ensure_ascii=False))"
grep -c '^confirmed UB:' results/sound-full/allyes/result.txt
cat results/sound-full/allyes/confirmed-source-reports.json
```

3 条记录的去重坐标和源码位置在 `results/sound-full/allyes/confirmed-source-reports.json`，原始结果在 `result.txt`，源码切片在 `source-report-{0,1,2}.txt`。

### 4.4 案例演示

```bash
cd ~/kubo-repro/paper/sound-case/case
bash run_kubo.sh old     # 1 条 confirmed，1 << 31
bash run_kubo.sh fixed   # 0 条，1u 修复
```

案例来源：Linux v5.4.1 `sound/core/hwdep.c`，上游修复提交 [`fb8cd6481ffd`](https://github.com/torvalds/linux/commit/fb8cd6481ffd126f35e9e146a0dcf0c4e8899f2e)。

---

## 5. 限制

1. 3 条 `confirmed` 是工具记录，不是 3 个已证实漏洞；同一表达式可能对应多个检查点或调用层次，需要结合路径条件、输入来源和后续使用人工核查。
2. 只分析 `sound/`，不是论文的 166 个模块。
3. 2 个根函数未完成：`_snd_emu10k1_audigy_init_efx`、`_snd_emu10k1_init_efx`；5 个污点摘要达到时限；`summary.json` 的 `status` 为 `partial`。
4. 全程未启动历史内核、加载驱动或执行 ioctl；静态报告不能写成运行时可利用性证明。
5. GCC 11 / Ubuntu 22.04 与论文的 GCC 5.4 / Ubuntu 16.04 不同，兼容补丁和资源限制也会影响可比性。

## 6. 参考资料

- KUBO 论文：<https://www.ndss-symposium.org/wp-content/uploads/ndss2021_1B-5_24461_paper.pdf>
- KUBO 源码：<https://github.com/RiS3-Lab/kubo>
- Linux 5.4.1：<https://cdn.kernel.org/pub/linux/kernel/v5.x/linux-5.4.1.tar.xz>
- `snd_hwdep_dsp_load` 上游修复：<https://github.com/torvalds/linux/commit/fb8cd6481ffd126f35e9e146a0dcf0c4e8899f2e>
- LLVM UBSan：<https://clang.llvm.org/docs/UndefinedBehaviorSanitizer.html>
