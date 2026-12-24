# cluster

在超算 Slurm 集群上编译香山、生成镜像并跑测试的作业脚本。

| 文件 / 目录 | 作用 |
| --- | --- |
| `build.sbatch` / `build_9a14b.sbatch` / `build_slim.sbatch` / `build_vdotacc.sbatch` / `build_vdotq4.sbatch` / `resume_build.sbatch` | 各版本香山的构建与续编脚本。 |
| `build_local.sh` / `test_local.sh` | 本地或单节点构建与测试脚本。 |
| `prepare_sources.py` / `build_configuration.py` / `build_manifest.py` | 源码准备、配置生成与构建清单脚本。 |
| `run_soc.py` / `run_suite.py` / `measure_new.py` | 整核运行与批量测量入口。 |
| `test.sbatch` / `test_9a14b.sbatch` / `landing_smoke.sbatch` / `measure_new_16.sbatch` / `regress_vdotacc.sbatch` / `verify_vdotacc_unit.sbatch` | 测试、回归和计时作业。 |
| `synth_lowbit.sbatch` / `synth_vdotq4.sbatch` | 低比特与 Q4 综合评估作业。 |
