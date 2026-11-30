# 当前性能结果与图表

更新：2026-11-04。本页汇总 2026-11-03 完成并复算的 348 次点积与 72 次 GEMM DiffTest。主结论：16项独立点积相对分批RVV为3.760303倍；依赖链相对较快的原RVV为2.995397倍。同期六组固定八项点积 GEMM 对照均由标准 RVV 外积式领先。后续[十六项累加 GEMM](../applications/gemm/measured_20261128/README.md)和[完整模型测量](../applications/q8_gemv/transformer_layer/README.md#六层模型生成下一词元)分别给出更新后的结果。

![优化点积](figures/current_dot_comparison.png)

![矩阵应用](figures/current_gemm_comparison.png)

![整核时序](figures/current_vdot_pipeline.png)

![整核路径](figures/current_vdot_path.png)

数据来源为[当前点积](../experiments/throughput/measured_20261103/README.md)、[当前GEMM](../applications/gemm/measured_20261103/README.md)、[整核波形](../results/vdot_full_core_20261102/README.md)。

从相关证明材料执行 `python -B scripts/check_measurements.py --out ../current-check-new`，成功标记为420条、140组、每组三次。`python -B performance/build_figures.py`覆盖当前PNG/SVG/PDF图。
