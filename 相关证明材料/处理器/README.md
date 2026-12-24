处理器

本目录包含香山昆明湖 V2 与 NEMU 完整源码、vdot.vv 自定义指令扩展、测试程序、波形、综合结果与测量数据。

完整处理器构建

Linux 环境需配置 Java 17、Verilator、GNU 编译工具和 riscv64-unknown-elf 工具链。随附 Mill 0.12.3 和 firtool 1.62.1。Mill 首次构建可能需要联网获取完整处理器的依赖。工具位置由 scripts/env.sh 和本机环境决定。按机器内存设置并行数和 Java 堆大小。下面采用 2 个构建任务及 64G Java 堆，RUN_ROOT 使用新的工程外目录。

chmod +x ../工具/bin/mill ../工具/firtool/bin/firtool
source scripts/env.sh
export RUN_ROOT="$HOME/vdot-work/full-new"
export BUILD_JOBS=2
export EMU_COMPILE_JOBS=2
python3 -B run_latency.py build --work "$RUN_ROOT" --jobs 2 --java-heap 64G
python3 -B scripts/run_full.py --run-root "$RUN_ROOT" --workers 4 --repeat 3

目录说明

sources/XiangShan　昆明湖 V2 原始源码及处理器子模块。
sources/NEMU　参考模拟器及其依赖。
source_additions　构建程序自动补入的源码。
source_revisions.csv　各组件固定版本。
licenses、reference　许可证和指令资料。
rtl、gen、nemu　指令设计、生成电路和模拟器扩展。
programs、tests、tb、sim、verification　汇编、输入、仿真、整核测试与补充验证资料（verification/补充验证）。
examples、software、llvm、spike　调用示例、软件接口和其他工具支持。
scripts、tools、cluster　构建、运行与集群任务脚本。
environment、recorded_operations、waveforms　环境部署、实际操作及波形（含 waveforms/整核波形4127407）。
recorded、results　原始执行记录和输出。
experiments、applications、performance、synth、shared_execution　延迟、应用、综合与补充实验。
