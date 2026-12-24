# experiments

微架构吞吐与发射路径对比实验。

| 文件 / 目录 | 作用 |
| --- | --- |
| `throughput` | 赛题 3.2/3.3 固定八项 vdot.vv 与多种 RVV 序列的吞吐对照，含 measured_20261103（348 次整核 DiffTest）及绘图/制备脚本。 |
| `vdot_issue` | 提前唤醒、简单译码双发射、末级旧目标前递三步发射级优化及边缘算术选型（edge/）。 |
