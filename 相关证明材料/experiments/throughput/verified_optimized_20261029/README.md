# 2026-10-29 优化 RVV 本地验证

116 个程序全部在 WSL NEMU 完成完整 128 位结果比较，其中 44 个为新增优化实现。没有新增香山周期测量。

| 文件 | 用途 |
| --- | --- |
| `functional/runs.csv` | 每程序功能执行结果，全部为 `FUNCTIONAL_ONLY` |
| `functional/*.txt` | 116 个程序的实际输出 |
| `functional/reference_files.csv` | 本次使用的执行器及 NEMU 库 |
| `programs.csv` | 本次程序列表，原有 72 项内容完全一致 |
| `generated_source/` | 全部 116 份汇编源码 |
| `reference_interface/` | 从实际 NEMU 源码生成的执行接口配置与编译输出 |
| `local_checks.csv` | 本地检查结果 |

机器码文件在临时构建目录，未重复打包；可用 `study.py generate --optimized` 重建。该目录的 NEMU 输出不能用于计算周期和加速比。

详细说明见 [T3_优化RVV对照](../measured_20261103/README.md)。
