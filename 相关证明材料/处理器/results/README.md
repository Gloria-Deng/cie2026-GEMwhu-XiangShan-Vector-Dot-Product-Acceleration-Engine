# results

各阶段仿真、波形分析与测量输出汇总。

根目录文件：basic_test.txt（基础测试）、hello_xiangshan.txt（环境验证）、vadd_waveform.txt（向量加法波形摘录）、latency_chain.txt/.json 与 latency_model.json（延迟链分析）、reduction_tree_verdict.txt/.json（归约树对比）、synth_mult_ab.txt（乘法器综合）、toolchain_versions.txt（工具版本）、facts.json（关键数据汇总）等。

## 子目录

| 子目录 | 作用 |
| --- | --- |
| `cluster` | 20261019 首批 32 程序 64 次整核 DiffTest 输出。 |
| `completed_performance_20261104` | 11 月 4 日收回的完整性能构建记录与任务清单。 |
| `current` / `nemu` / `recorded_nemu` / `rvv_upstream` / `xs_soc` | 各版模块与协同仿真结果。 |
| `vector_add` | 原生 vadd.vv 11 条指令波形分析与源码参考。 |
| `vdot_full_core_20261102` | 11 月 2 日整核 vdot.vv 波形分析产物。 |
| `vdot_wave_analysis_20261029_230143_667460` | 早期 vadd 窗口 VCD 摘录。 |
| `document_figures` | 报告用结果图。 |
| `historical` | 历史汇总对照数据（corpus_vl8_ta1.txt、summary.csv）。 |
