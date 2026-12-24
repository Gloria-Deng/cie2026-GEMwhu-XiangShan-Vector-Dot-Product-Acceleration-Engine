面积与时序评估

含 outer4 的模块详细布线

从武大作业 4657665 已生成的昆明湖 V2 物理设计电路读取 VDotU、VIMacU 和各自实例化的子模块。将两组 SystemVerilog 分别放入输入目录的 VDotU/ 和 VIMacU/，随后在 Linux 中执行：

bash synth/route_vector_units.sh "$rtl" "$output" "$nangate45"

需要 sv2v 0.0.13、Yosys 0.33、OpenROAD 26Q2-1164 和 OpenSTA 3.1.0。工艺目录使用 Nangate45 typical 版，提供 lib/、lef/、setRC.tcl 和 rcx_patterns.rules。两模块使用 10 ns 时钟、同一套端口时序及负载、24% 初始利用率、相同走线层和保持时间修复设置。分别由 OpenRCX 导出 SPEF，由 OpenSTA 重新读入布线后网表和寄生参数。 Nangate45 工艺配置

在同样的 10 ns 时钟下，两模块均完成详细布线，走线违规为零，建立与保持总负余量均为 0。含 outer4 的 VDotU 面积为 VIMacU 的 26.09%，最差建立余量多 5.39 ns。

模块　布线后标准单元面积（µm²）　最差建立余量（ns）　最差保持余量（ns）　已布线且写入 SPEF 的信号网络
VDotU，含 outer4　19,145　+7.70　+0.08　16,072 / 16,072
VIMacU　73,370　+2.31　+0.06　56,757 / 56,757

从布线数据库逐网核对，两个模块中有两个及以上端点的非电源网络均已完成布线，且逐一出现在 SPEF 的 *D_NET 条目中。OpenRCX 内部提取统计另计为 16,594 和 63,986。

OpenSTA 报告的未标注驱动端在 VDotU 有 496 个，在 VIMacU 有 1,696 个。用 report_parasitic_annotation -report_unannotated 导出名称，再在布线数据库中逐个核对，所有这些驱动端都没有下游负载。VDotU 的 452 个为未使用的反向输出，44 个为时钟负载单元的悬空输出。VIMacU 对应 1,616 个未使用的反向输出、59 个时钟负载单元的悬空输出及 21 个未使用的输入。两个模块的部分标注驱动数均为 0。 逐端点核对（results_20261210_vector_units/unannotated-endpoints.tsv） · OpenSTA 命令文档

用各自的布线后网表和 SPEF 扫描 14 个时钟周期。两模块沿用相同的端口延迟、转换时间和输出负载。以下是测到的通过点及相邻的建立违例点。读数适用这两份模块版图及 Nangate45 typical 库。 扫频数据（results_20261210_vector_units/period-sweep.csv） · OpenSTA 脚本（sta_vector_unit_period_sweep.tcl）

模块　最短通过测点（ns）　通过点建立余量（ns）　相邻违例测点（ns）　违例点建立余量（ns）
VDotU，含 outer4　2.31　+0.005480　2.30　−0.004520
VIMacU　7.70　+0.009410　7.69　−0.000590

复现时在对应模块的输出目录执行 sta -exit "$script"，令 script 指向 sta_vector_unit_period_sweep.tcl，并传入 MODULE 和 NANGATE45。脚本读取当前目录下的 routed.v、routed.spef 和 unit.sdc。

配对汇总（results_20261210_vector_units/summary.csv） · VDotU 时序（results_20261210_vector_units/VDotU-timing.txt） · VIMacU 时序（results_20261210_vector_units/VIMacU-timing.txt）

2026-10-30 综合与时序估算

2026-10-30 已实际完成六个对象的 Nangate45 综合与 OpenSTA 分析，见 汇总表（results_20261030_nangate45/summary.csv） 和 分析章节（../../../技术文档/src/T6_面积与时序评估.md）。results_20261029_* 是此前尝试，未用于本次结论；results_20261030_repeat_tree0 是集成脚本重复计算，tree0 的面积、单元数及两级路径时间与主结果一致。

从“相关证明材料/处理器”目录执行以下命令。Ubuntu 24.04 的软件源未提供 opensta，因此使用固定版本源码安装。

sudo apt-get update
sudo apt-get install -y yosys curl unzip build-essential cmake bison flex swig tcl-dev zlib1g-dev libeigen3-dev libfmt-dev
bash synth/install_tools.sh
export TOOLS_DIR="${XDG_CACHE_HOME:-$HOME/.cache}/cie-vdot-synth"
export PATH="$TOOLS_DIR/opensta/build:$TOOLS_DIR/sv2v-Linux:$PATH"
bash synth/run_synth.sh --out synth/results_new --liberty "$TOOLS_DIR/NangateOpenCellLibrary_typical.lib" --sv2v "$TOOLS_DIR/sv2v-Linux/sv2v" --clock-ns 10 --timeout 1800

输出位置必须是新目录或空目录。成功输出为 SYNTH_PASS targets=6。单对象使用 --target tree0。若未给工艺库，只计算通用单元数与逻辑层数；不能把逻辑层数当作纳秒。安装程序使用 sv2v 0.0.13、CUDD 3.0.0、OpenSTA 3.1.0 固定源码版本，以及固定版本的 Nangate45 typical 库；库的原有声明由下载文件保留。安装依赖网络；已准备工具后，综合与时序计算均在本地进行。

各对象目录保留输入转换结果、综合命令、工具输出、单元面积统计、电路连接和时序报告。综合在映射前调用 ltp -noff 计算组合层数；寄存器位数来自 proc/flatten/opt 后的位宽之和，属于映射前表示，不等于最后标准单元触发器数。映射前导入标准单元定义，再检查连接关系，避免把已映射触发器误判为无驱动。

时序统一设置时钟 10 ns，外部输入和输出延迟为零，时钟理想，无布线寄生参数、无额外输出负载、无输入驱动单元与输入变化时间约束，未进行插入缓冲器或单元尺寸优化。max_reported_arrival_ns 是报告路径中的最大到达时间，包含寄存器输出延迟，不包含终点建立时间；不能直接取倒数作为处理器最高频率。multiply_arrival_ns 和 reduce_arrival_ns 分别终止于乘积寄存器与求和寄存器。OpenSTA 输入版本会移除源位置等附加属性，处理 Yosys 0.33 对中文路径的转义问题；连接关系不变。

已完成面积计算的目录可以补充时序，无需重新综合：

python3 synth/analyze_timing.py --results synth/results_new --liberty "$TOOLS_DIR/NangateOpenCellLibrary_typical.lib"

本次参考了 Ibex 综合流程、Yosys 综合文档、OpenSTA、OpenROAD Nangate45。本目录只新增评估程序，不改变 vdot.vv 电路行为或编码。
