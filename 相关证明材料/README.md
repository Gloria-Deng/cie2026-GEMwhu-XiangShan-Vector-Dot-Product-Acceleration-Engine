香山昆明湖 V2 向量点积工程

本目录保留完整工程文件（已移除一键检查、历史回放与离线复算/审计包装脚本）。复制时保留整个目录。

运行程序示例

以下程序已展开，进入运行程序下的对应目录即可执行。
六层选词　在 Windows 使用 WSL，双击现场复现.cmd。程序依次运行点积、投影、完整六层推理和选词。
三十层共读　在 x86-64 Linux 或 WSL 下安装 GCC 和 Python 3.10 以上版本，执行下列命令，示例输出词号为 665 436 253 1528。
python3 -B live30.py "Once upon a time," --tokens 4 --head shared --adaptive
RV64GCV_Linux　在支持 RVV 1.0 的 RISC-V Linux 设备上执行下列两条命令。
chmod +x gemwhu-rvv
./gemwhu-rvv "Once upon a time" 4
也可用安装了 QEMU 用户模式模拟器的 Linux 主机运行。128 位向量示例输出词号为 29892 727 471 263。
qemu-riscv64-static -cpu rv64,v=true,vlen=128,elen=64,vext_spec=v1.0 ./gemwhu-rvv "Once upon a time" 4

目录用途

处理器　香山昆明湖 V2、NEMU、指令扩展、测试程序、波形（含整核波形4127407）、综合、计时及补充验证资料（处理器/verification/补充验证）。完整构建方法见处理器/README.md。
模型推理　词表筛选、推测解码、权重共读、设备选型、指令计时、功耗分析、多模型对比、编译优化、量化与混合精度、算子扩展、模型与长上下文、集中去重后的模型权重、技术说明与推理输入。
运行程序　六层选词、三十层共读与 RV64GCV_Linux。六层选词的重编脚本直接使用处理器中的香山和 NEMU 源码。
编译扩展　LLVM 与 GGML 的指令和选词实现。
交互演示　在浏览器打开索引.html。
工具　电路生成工具（firtool、mill、sv2v）、Maven 依赖与 Python 依赖包。
环境构建　集群作业脚本与环境记录，使用前需按目标集群调整目录与分区。
物理设计　四词元 QKV 原始波形、布线起点、双发射详细布线输入，以及按脚本与约束、布局与时序数据、波形整合的布局布线与时序资料。

说明

全部容器压缩包（zip、tar 等）已展开并去重重组。物理设计目录下约 51 GB 的原始波形与布线数据库（.vcd.gz、.odb.zst）因磁盘剩余空间限制且仿真/布线工具原生支持压缩读取，保留原格式；功耗分析目录下的 .saif.gz、.spef.gz、.bin.gz、.bin.xz 同样保留原格式。
