# 2026-11-04 本地复查结果

本目录保存本次实际执行的本地检查输出。12项程序检查通过；当前420次测量复算通过，含140个程序、每个3次。三层hello及整核程序的正确结束分别复查通过。

| 内容 | 入口 | 实际返回 |
| --- | --- | --- |
| 本地功能与编译 | [12项检查](programs/checks.csv) | COMPLETE passed=12 failed=0 unavailable=0 |
| 当前点积与GEMM复算 | [两批检查](measurements/checks.csv) | MEASURED_RESULTS_PASS records=420 groups=140 expected_repeats=3 |
| 三层hello | [hello.txt](hello.txt) | MEASURED_HELLO_PASS layers=3 pc=0x80000048 |
| 整核正确结束 | [wave_end.txt](wave_end.txt) | VDOT_WAVE_EMU_PASS pc=0x80000330 waveform_bytes=179581700 |
| 19条实际指令 | [逐条时刻](../results/vdot_full_core_20261102/checked_wave/vdot_executions.csv) | 19条完整128位结果一致；全部2周期；输出等待0 |

2026-11-04 的 16 页答辩稿已渲染并逐页检查，修复第13页图例遮挡以及第2、15页末尾孤字，修改后再次查看通过。10份主PDF已重建，三处原错字修正且原图表保留；该次图表来自同期实测。现用版本见[19 页答辩材料](../../答辩材料/README.md)。

重复的编译文件和逐项结果见[程序目录](../programs/)、[向量加法分析](../results/vadd_wave_stage1/)、[点积计时](../experiments/throughput/measured_20261103/README.md)和[矩阵计时](../applications/gemm/measured_20261103/README.md)。

这次本地检查读取已经完成的完整处理器输出，同时重新编译并执行独立电路等本机项目，没有再次提交超算计算。新的处理器执行并非在本机重新跑了一遍。原结果、下载材料及实际平台状态见[完整下载说明](../results/completed_performance_20261104/README.md)。
