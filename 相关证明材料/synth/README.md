# 面积与时序评估

## 含 `outer4` 的模块详细布线

从武大作业 4657665 已生成的昆明湖 V2 物理设计电路读取 `VDotU`、`VIMacU` 和各自实例化的子模块。将两组 SystemVerilog 分别放入输入目录的 `VDotU/` 和 `VIMacU/`，随后在 Linux 中执行：

```bash
bash synth/route_vector_units.sh "$rtl" "$output" "$nangate45"
```

需要 sv2v 0.0.13、Yosys 0.33、OpenROAD 26Q2-1164 和 OpenSTA 3.1.0。工艺目录使用 Nangate45 typical 版，提供 `lib/`、`lef/`、`setRC.tcl` 和 `rcx_patterns.rules`。两模块使用 10 ns 时钟、同一套端口时序及负载、24% 初始利用率、相同走线层和保持时间修复设置。分别由 OpenRCX 导出 SPEF，由 OpenSTA 重新读入布线后网表和寄生参数。 [Nangate45 工艺配置](https://github.com/The-OpenROAD-Project/OpenROAD-flow-scripts/tree/master/flow/platforms/nangate45)

在同样的 10 ns 时钟下，两模块均完成详细布线，走线违规为零，建立与保持总负余量均为 0。含 `outer4` 的 `VDotU` 面积为 `VIMacU` 的 **26.09%**，最差建立余量多 **5.39 ns**。

| 模块 | 布线后标准单元面积（µm²） | 最差建立余量（ns） | 最差保持余量（ns） | SPEF 提取网数 |
| --- | ---: | ---: | ---: | ---: |
| `VDotU`，含 `outer4` | 19,145 | +7.70 | +0.08 | 16,594 |
| `VIMacU` | 73,370 | +2.31 | +0.06 | 63,986 |

[配对汇总](results_20261210_vector_units/summary.csv) · [VDotU 时序](results_20261210_vector_units/VDotU-timing.txt) · [VIMacU 时序](results_20261210_vector_units/VIMacU-timing.txt)

## 2026-10-30 综合与时序估算

2026-10-30 已实际完成六个对象的 Nangate45 综合与 OpenSTA 分析，见 [汇总表](results_20261030_nangate45/summary.csv) 和 [分析章节](../../技术文档/第三阶段_协同验证与性能分析.docx)。同一综合流程重算的 tree0 面积、单元数与两级路径时间一致。

从“相关证明材料”目录执行以下命令。Ubuntu 24.04 的软件源未提供 `opensta`，因此使用固定版本源码安装。

```bash
sudo apt-get update
sudo apt-get install -y yosys curl unzip build-essential cmake bison flex swig tcl-dev zlib1g-dev libeigen3-dev libfmt-dev
bash synth/install_tools.sh
export TOOLS_DIR="${XDG_CACHE_HOME:-$HOME/.cache}/cie-vdot-synth"
export PATH="$TOOLS_DIR/opensta/build:$TOOLS_DIR/sv2v-Linux:$PATH"
bash synth/run_synth.sh --out synth/results_new --liberty "$TOOLS_DIR/NangateOpenCellLibrary_typical.lib" --sv2v "$TOOLS_DIR/sv2v-Linux/sv2v" --clock-ns 10 --timeout 1800
```

输出位置必须是新目录或空目录。成功输出为 `SYNTH_PASS targets=6`。单对象使用 `--target tree0`。若未给工艺库，只计算通用单元数与逻辑层数；不能把逻辑层数当作纳秒。安装程序使用 sv2v 0.0.13、CUDD 3.0.0、OpenSTA 3.1.0 固定源码版本，以及固定版本的 Nangate45 typical 库；库的原有声明由下载文件保留。安装依赖网络；已准备工具后，综合与时序计算均在本地进行。

各对象目录保留综合命令、工具输出、单元面积统计和时序报告。转换文件与网表由综合命令生成。综合在映射前调用 `ltp -noff` 计算组合层数；寄存器位数来自 `proc/flatten/opt` 后的位宽之和，属于映射前表示，不等于最后标准单元触发器数。映射前导入标准单元定义，再检查连接关系，避免把已映射触发器误判为无驱动。

时序统一设置时钟 10 ns，外部输入和输出延迟为零，时钟理想，无布线寄生参数、无额外输出负载、无输入驱动单元与输入变化时间约束，未进行插入缓冲器或单元尺寸优化。`max_reported_arrival_ns` 是报告路径中的最大到达时间，包含寄存器输出延迟，不包含终点建立时间；不能直接取倒数作为处理器最高频率。`multiply_arrival_ns` 和 `reduce_arrival_ns` 分别终止于乘积寄存器与求和寄存器。OpenSTA 输入版本会移除源位置等附加属性，处理 Yosys 0.33 对中文路径的转义问题；连接关系不变。

重新综合时，生成的标准单元映射结果可作为独立时序计算的输入。

```bash
python3 synth/analyze_timing.py --results synth/results_new --liberty "$TOOLS_DIR/NangateOpenCellLibrary_typical.lib"
```

本次参考了 [Ibex 综合流程](https://github.com/lowRISC/ibex/tree/master/syn)、[Yosys 综合文档](https://yosyshq.readthedocs.io/projects/yosys/en/latest/using_yosys/synthesis/)、[OpenSTA](https://github.com/The-OpenROAD-Project/OpenSTA)、[OpenROAD Nangate45](https://github.com/The-OpenROAD-Project/OpenROAD-flow-scripts/tree/master/flow/platforms/nangate45)。本目录只新增评估程序，不改变 vdot.vv 电路行为或编码。
