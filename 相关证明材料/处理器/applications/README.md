applications

基于 vdot.vv / vdotacc.vv / 低比特直读指令做的矩阵与大模型线性层应用。

gemm　INT8 GEMM 实现与多批次测量（20261021、20261103 固定八项、20261128 十六项累加）。
q8_gemv　Stories15M Q8_0 投影、首层与六层整步推理、补丁及计时记录。
q4_gemv　Q4_0 低比特硬件直读与四行复用实验。
iq4_gemv　IQ4_NL 低比特查表直读实验。
mixed_precision　混合精度量化、共享权重导出与检索辅助选词实验。
