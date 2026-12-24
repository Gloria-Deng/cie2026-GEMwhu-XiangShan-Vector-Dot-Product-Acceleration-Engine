# rtl

vdot.vv 硬件实现源码与生成模块。

| 文件 / 目录 | 作用 |
| --- | --- |
| `xs_vdot_unit.sv` | 手写 SystemVerilog 参考实现。 |
| `vadd_vv_path.sv` | 原生向量加法数据通路提取参考。 |
| `chisel` | vdot 与 VDotAccUnit 的 Chisel 工程源码。 |
| `xiangshan-patch` | 接入香山昆明湖 V2 的补丁（vdot.patch、VDotU.scala 等）。 |
| `xs_soc_generated` / `xs_soc_generated_vadd` / `xs_soc_generated_vimac` / `xs_wrapper_generated` | 生成的香山向量单元与 SoC 包装 SV。 |
