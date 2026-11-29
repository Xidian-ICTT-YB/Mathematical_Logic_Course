# 题目六

对于《计算机科学使用的数理逻辑》课程，我们的研究对象是 **QCP: A Practical Separation Logic-based C Program Verification Tool**。本项目复现作者已有的初始化、插入、删除案例，解释分离逻辑、符号执行、SMT 与 Coq/Rocq 证明后端的分工，并对照 OpenHarmony 的真实函数实现。

## 小组成员

| 姓名 | 学号 |
|---|---|
| 王曦 | 26031212345 |
| 许可 | 26031111134 |
| 王一帆 | 26181214331 |

> 已在本机完整跑通：3 个案例文件、5 个函数、16 个 VC，全部通过 Coq 8.20.1 检查和依赖审计。原始 v1.0 自动输出中的 9 个 Admitted 已在独立的补强证明中补齐，原始输出仍保留供对照。证明依赖的基础公理与模型参数见下文及审计说明；不将符号执行成功等同于证明完成。

## 1. 资料与搭建工具

| 资料/工具 | 官方 GitHub 或主页 | 本项目用途 |
|---|---|---|
| QCP | https://github.com/QinxiangCao/QualifiedCProgramming | 注解 C 程序的符号执行与 VC 生成 |
| 指定发布版 | https://github.com/QinxiangCao/QualifiedCProgramming/releases/tag/v1.0 | 固定实验基准 |
| 论文 | https://arxiv.org/abs/2505.12878 | 理论、架构与实验说明 |
| 本次阅读版本 | https://arxiv.org/abs/2505.12878v3 | PDF 标注 2026-04-24；避免无版本链接未来改变 |
| Coq / Rocq | https://github.com/rocq-prover/rocq | 使用 Coq 8.20.1 检查证明项；Rocq 是项目现名 |
| OCaml | https://github.com/ocaml/ocaml | 4.14.2，编译 Coq |
| Dune | https://github.com/ocaml/dune | 3.16.1，OCaml 构建工具 |
| Findlib | https://github.com/ocaml/ocamlfind | 1.9.6，OCaml 库管理 |
| Zarith | https://github.com/ocaml/Zarith | 1.14，任意精度整数 |
| GMP | https://gmplib.org/ | Zarith 需要的整数库；开发包仅解压到本地 sysroot |
| GCC | https://gcc.gnu.org/ | 编译 C 正反例，执行 AddressSanitizer / UBSan 检查 |
| WSL | https://github.com/microsoft/WSL | Windows 上运行 Ubuntu 22.04 环境 |
| OpenHarmony LiteOS-A | https://github.com/openharmony/kernel_liteos_a | 对比真实内核链表实现 |
| VS Code（可选） | https://code.visualstudio.com/ | 阅读注解、证明和运行终端 |

## 2. 实验范围与结果

| 案例文件 | 实际函数 | VC 总数 | QCP 自动分类 | QCP 人工分类 |
|---|---:|---:|---:|---:|
| LOS_ListInit.c | 1 | 1 | 0 | 1 |
| List_Add.c | 3 | 8 | 4 | 4 |
| LOS_ListDelete.c | 1 | 7 | 5 | 2 |
| 合计 | 5 | 16 | 9 | 7 |

List_Add.c 内包含 LOS_ListAdd、LOS_ListTailInsert、LOS_ListHeadInsert。因此这是 **3 个案例文件、5 个函数**，不能把文件数当作函数数。9/16=56.25% 仅表示这组选定 VC 的自动分类比例，不是全工具成功率，也不能与论文全套基准性能直接等同。

本次做了四层核验：重新运行 QCP 生成 VC；恢复作者手工证明并补齐自动占位；检查 goal_check 的模块覆盖及 Print Assumptions；从原文件提取函数体进行动态正反例测试。动态测试不能替代形式化证明。

最终 `all` 入口退出码为 0；三例的 goal、auto、manual、goal_check 共 12 个文件均编译通过。生成的 goal 与 goal_check 和固定上游版本一致，7 个 manual 证明与作者原文一致。

## 3. 数理逻辑中的位置

使用 Hoare 三元组 {P} C {Q} 表示：在前置条件 P 成立时，程序 C 正常结束后满足 Q。这里不只描述整数值，还要描述“哪一块内存归当前操作使用”。

分离合取 P * Q 表示堆可以拆成互不相交的两部分，分别满足 P 与 Q。与普通逻辑合取相比，它能表达指针字段的独占访问权限，限制危险别名。堆蕴涵 P |-- Q 表示满足 P 的堆也满足 Q。框架规则允许把当前函数不触碰的那部分堆保留下来。

验证流程：注解 C → 符号执行 → 验证条件（VC）→ 分离逻辑规则处理空间部分 → SMT 处理适合的纯逻辑约束 → Coq/Rocq 检查或补充证明。

论文 §4.2 描述内置 SMT 支持线性整数算术 LIA 与未解释函数 UF，并采用 Nelson–Oppen 理论组合；不支持一般量词公式。SAT 负责命题层面的可满足性，SMT 在此基础上加入算术/函数等理论。本作业并非重新实现 SAT 求解器。

需要严谨区分：空间谓词消去、框架匹配、SMT 纯事实推理、Coq 的 entailer!/lia 等 tactic 不是同一个步骤；“自动文件里的目标”不一定全由 SMT 独自解决。

## 4. 三个案例的含义

### 初始化

LOS_ListInit 的两条赋值令表头的 next 和 prev 都指向自身。前置条件不是“list 非空”这么弱，而是拥有两个字段的合法可写存储；后置条件 store_dll(storeA,list,nil) 表示带哨兵的空循环双向链表。

生成的唯一 VC 要把两个自指向字段重新折叠成 store_dll。作者证明展开定义、取两个存在见证为 list，再用 entailer! 结束。此处没有复杂整数算术，因此“没有自动分类 VC”不代表初始化不正确。

### 插入

LOS_ListAdd 执行四次指针更新。局部规格只需要新节点字段、原 list->next、原后继的 prev 以及节点数据所有权；高层规格则表达序列从 l 变成 (a,node)::l。尾插表达 l ++ [(a,node)]。

高层规格不是无证明地替换低层规格：工具会生成 derive_high_level_spec_by_low_level_spec，证明局部更新可以与其余链段组合。这正体现分离逻辑的局部推理与框架规则。尾插通过低层规格调用同一个 LOS_ListAdd；头插通过高层规格调用。

### 删除

LOS_ListDelete 先把前驱和后继连起来，再清空被删节点的两个指针。中层规格把 l1 ++ [(a,node)] ++ l2 改成 l1 ++ l2，同时返回被删节点字段及数据的所有权，并没有释放节点。

需要注意：代码把指针写成 0，但原作者后置条件仅要求 undef_data_at，也就是不再规定字段中的具体值。证明了较弱规格，不能据此声称原定理已经保证“两个字段一定为 NULL”。动态测试另外检查了清零行为。

安全 VC 中出现 INT_MIN <= 0 <= INT_MAX，这是空指针转换相关的整数范围条件，可归入简单纯算术检查。链段拆分、拼接、递归谓词折叠等不是一般 SMT 求解器擅长的对象，由 Coq 中的 dllseg_split、dllseg_concat 等引理处理。

## 5. 工具搭建后的主要思考

1. **工具可运行不等于证明可信。** 本次实际发现 auto 文件含 Admitted。只有检查证明内容与依赖，才能识别“接受一个假设”和“构造一个证明”的区别。
2. **规格决定结论强弱。** 删除函数清零，但规格只承诺字段仍归调用方使用；验证不会自动证明没有写在规格中的性质。
3. **数据结构证明的难点是抽象转换。** 四行插入代码不长，局部指针变化到整体序列性质却需要链段引理和规格推导。
4. **自动化存在明确边界。** 纯整数边界很适合自动处理；递归链表谓词、存在量词见证与空间资源重组仍需领域知识。不能将所有自动结果归功于 SMT。
5. **可复现性包含工具链与信任边界。** 固定版本、保存原始输出、分开补强证明、记录 Print Assumptions 比仅展示绿色终端更有说服力。
6. **本结果是模块级的顺序程序验证。** 与 OpenHarmony 函数体匹配不代表完整内核已验证；并发调度、锁、中断、编译器及整个操作系统均不在本次证明范围内。

## 6. 运行与演示

在当前项目目录打开 PowerShell，运行：

```powershell
powershell -NoProfile -ExecutionPolicy Bypass -File .\scripts\run.ps1 -Stage all
```
