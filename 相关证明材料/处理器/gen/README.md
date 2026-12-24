# gen

Chisel 编译导出的 Verilog/SV 与生成程序。

| 文件 / 目录 | 作用 |
| --- | --- |
| `chisel` | 各参数组合的 VDotUnit_*.sv 以及 VDotAccUnit.sv / VDotAccEarly.sv / VDotAccCarrySave.sv 等共享累加模块。 |
| `cluster_programs` | 集群用的 vadd_full_register 汇编及编译产物。 |
| `regenerated_20261029` | 10 月 29 日重新生成的 t0/t1 电路与对比表 comparison.csv。 |
