# UBITect 复现源码附件

工具来源：https://github.com/seclab-ucr/UBITect
固定提交：6974ffe9cebea7d20e38a6426aea8ccb7f884c43

- 上游源码/src/：UBITect 限定符分析与候选告警生成的核心源码。
- 上游源码/KLEE/klee/lib/Encode/：作者定制符号执行的约束编码与结果输出源码。
- 上游源码/llvm/llvm.src/projects/BBTag/：作者基本块命名 LLVM pass。
- 上游源码/：原始教程示例、配套脚本、Makefile 和许可证。
- 运行脚本/：本次原始脚本演示实际使用的副本，Python 2 执行；path_verify.py 仅按作者教程配置 home_path。
- 环境/：本机构建配方、兼容性补丁与固定版本记录。补丁中的 Python 3 兼容修改用于早期镜像流程；本次演示采用运行脚本/中的 Python 2 副本。
- 来源核验.json：运行脚本来源及哈希记录。
- SHA256SUMS：本附件文件校验清单。

本附件用于查阅本次复现相关源码，不包含完整 LLVM、KLEE、Z3 依赖和 Docker 镜像。完整构建需获取上述固定提交的完整仓库，并按作者安装说明及所附配方准备依赖；仅凭此源码目录不能直接编译完整工具链。

原始源码版权与许可归作者所有，见上游源码/LICENSE.md。
