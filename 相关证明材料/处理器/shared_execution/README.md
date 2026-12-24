# shared_execution

共享累加执行单元（vdotacc.vv）的多配置回归、故障注入和整核波形材料。

| 文件 / 目录 | 作用 |
| --- | --- |
| `a1_regression.sbatch` / `a2_negative.sbatch` / `c_n16.sbatch` | 超算回归、负向测试和 16 项累加测试作业。 |
| `run_regression.py` / `c_crosscheck.py` / `c_synth_run.py` / `inject_vdot_wb.py` | 回归执行、交叉比对、综合调度与写回错误注入脚本。 |
| `a1_results` / `a2_results` / `c_n16_materials` / `nemu_*` / `unit_*` / `shared_core_4552088` | 对应批次的日志、FCSR/原生 NEMU 测试、单元结果与共享核波形。 |
