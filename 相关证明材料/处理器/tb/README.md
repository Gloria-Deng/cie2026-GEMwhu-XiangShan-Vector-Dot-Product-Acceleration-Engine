# tb

SystemVerilog 测试平台（Testbench）集合。

| 文件 / 目录 | 作用 |
| --- | --- |
| `tb_vdot.sv` / `tb_vadd.sv` / `tb_vlen.sv` | vdot、vadd 与 vl 边界测试平台。 |
| `tb_vdot_sva.sv` | 断言检查 Testbench。 |
| `tb_vdotu_soc.sv` / `tb_vdot_seq_soc.sv` / `tb_xs_soc_vdotunit.sv` / `tb_vialu_soc.sv` / `tb_vimac_soc.sv` | 接入香山模块后的对比 Testbench。 |
| `vdotacc_unit_tb.sv` / `vdot_lowbit_tb.sv` | 共享累加与低比特直读单元 Testbench。 |
| `cases_vwmul.txt` | vwmul 对比输入数据。 |
