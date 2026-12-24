处理器

这里放香山昆明湖 V2、NEMU 以及 vdot.vv 指令扩展的完整源码、RTL、测试、波形、综合和测量记录。

完整处理器构建（Linux）

需要 Java 17、Verilator、GCC/G++ 和 riscv64-unknown-elf 工具链。随附 Mill 0.12.3 和 firtool 1.62.1 在 ../工具/ 下，RUN_ROOT 指定工程外的新目录：

chmod +x ../工具/bin/mill ../工具/firtool/bin/firtool
source scripts/env.sh
export RUN_ROOT="$HOME/vdot-work/full-new"
export BUILD_JOBS=2
export EMU_COMPILE_JOBS=2
python3 -B run_latency.py build --work "$RUN_ROOT" --jobs 2 --java-heap 64G
python3 -B scripts/run_full.py --run-root "$RUN_ROOT" --workers 4 --repeat 3

根目录文件作用

build_vadd.py　编译阶段一向量加法测试程序。
run_latency.py　整核构建和延迟测量入口脚本。
rerun_simulation.sh　重新运行仿真流程的 shell 脚本。
requirements.txt / requirements-local-check.txt　Python 依赖清单。
source_revisions.csv　香山、NEMU 及各子模块固定 commit 版本表。
source_locations.csv　关键源码路径索引。
source_comment_changes.csv / source_function_changes.csv　源码精简注释和函数改动记录。
.gitattributes　Git LFS 规则（.fst 波形）。

子目录作用

sources　上游香山昆明湖 V2 和 NEMU 源码。
source_additions　构建时补入香山源码树的文件。
rtl　vdot.vv 的 Chisel 与 SystemVerilog 实现、香山补丁及生成的 SoC/包装模块。
gen　Chisel 生成的各参数 Verilog/SV 以及集群用向量加法程序。
nemu　NEMU 补丁脚本与 DiffTest 协同仿真胶水代码。
llvm / spike / software / examples　LLVM TableGen 与投影代码、Spike 补丁、软件接口内核和最小汇编示例。
programs / tests / tb / sim　汇编测试程序、939 组测试向量、RTL Testbench 和仿真辅助脚本。
verification　编码兼容、形式化、分组点积、多配置/故障注入及原补充验证材料。
environment / recorded_operations　三层 hello 输出（含超算任务 3950525）和重部署终端日志。
waveforms / results / recorded　FST 波形（含 整核波形4127407）、DiffTest 结果和构建清单。
experiments / applications / shared_execution / synth / performance　吞吐与发射微架构实验、GEMM/Q8/Q4/IQ4/混合精度应用、共享执行单元实验、综合与时序分析、报告绘图脚本。
scripts / tools / cluster　构建运行脚本、波形和补丁辅助工具、超算 Slurm 作业脚本。
reference / licenses　香山代码片段/RVV 指令表与第三方许可证。
