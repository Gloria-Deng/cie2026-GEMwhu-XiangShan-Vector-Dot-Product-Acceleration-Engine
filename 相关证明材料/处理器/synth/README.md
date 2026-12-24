# synth

面积、时序与布线评估脚本和结果。

| 文件 / 目录 | 作用 |
| --- | --- |
| `synthesize.py` / `run_synth.sh` / `analyze_timing.py` | Yosys 综合与时序分析脚本。 |
| `route_vector_unit.tcl` / `route_vector_units.sh` / `sta_vector_unit.tcl` / `sta_vector_unit_period_sweep.tcl` | OpenROAD 布局布线与 OpenSTA 时钟扫描脚本。 |
| `install_tools.sh` | 开源综合/STA 工具安装脚本。 |
| `results_*` / `arrival_vdotacc_4550872` | 各日期与工艺库（generic、Nangate45）综合、重复归约树和向量单元对比输出。 |
