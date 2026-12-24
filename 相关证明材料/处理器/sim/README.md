# sim

独立 RTL 仿真、向量生成与参考模型脚本。

| 文件 / 目录 | 作用 |
| --- | --- |
| `golden_vdot.py` | vdot.vv 黄金参考计算。 |
| `gen_vectors.py` / `gen_vadd_vectors.py` | 生成点积与向量加法测试向量。 |
| `gen_vdot_rtl.py` / `cross_check_rtl.py` | 生成变体 RTL 并跨版本比对。 |
| `run_matrix.py` / `run_vadd.py` / `analyze_vadd_wave.py` | 运行仿真矩阵和分析向量加法波形。 |
| `bench_instr_micro.c` / `software_host_selftest.py` | 微基准和主机端自测。 |
| `baremetal` | 裸机仿真启动与链接支撑文件。 |
