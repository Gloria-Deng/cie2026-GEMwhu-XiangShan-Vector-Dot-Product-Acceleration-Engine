# verification

多维度功能验证、形式化与兼容性实验。

| 文件 / 目录 | 作用 |
| --- | --- |
| `check_datapath.sv` / `reference.c` / `coverage.csv` | 数据通路验证模块、C 语言参考实现和覆盖率表。 |
| `encoding` | OP-V / custom-0 编码切换（select_encoding.py）与 Yosys 形式化等价/时序归纳证明。 |
| `final_check` | VDotBench（ACT4 + Sail + NEMU + 昆明湖 V2）142 条用例与 31 条规则检查产物。 |
| `grouped_dot` | Zvdot4a8i 0.7 分组点积扩展设计与验证。 |
| `configuration` | MinimalConfig 等多配置复测与 RTL 故障注入实验。 |
| `instruction_tests` | 定向指令测试。 |
| `补充验证` | 从原“验证与复算/补充验证”迁入的指令一致性、指令兼容与独立对照材料。 |
