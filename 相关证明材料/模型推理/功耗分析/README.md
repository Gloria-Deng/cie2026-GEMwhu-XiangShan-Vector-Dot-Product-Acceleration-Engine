# 功耗分析

局部时钟、门控与活动率功耗仿真脚本和报告。保留 .saif.gz、.spef.gz、.bin.gz、.bin.xz 原压缩格式供分析脚本读取。

脚本：actual_activity.cpp / actual_power.py / actual_energy.py / capture_ports.cpp / capture_operands.py / capture_model.py / bank_route.tcl / bank_synth.sh / clock.sh / build_counter.py 等。
报告与表格：activity-*.csv、attention-*.txt、bank-details.csv、bank-global.csv、MXFP4双位置能耗.md 等。
- `control`：各测试用例的原始活动率与端口功耗数据。
- `对照实验`：归并过来的功耗对照脚本、测量结果、输入与波形（大体积输入/波形不上传 GitHub）。
