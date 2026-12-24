# 推测解码

双位置提议、自投机试猜策略、KV 读取开销和整核周期统计。

| 类别 | 内容与作用 |
| --- | --- |
| **代码** | adaptive.py、batches.py、context18.c/.sh、context_policy.py、copy_cycles.py、copy_policy.py、build_controls.sh / build_cost.sh / build_profiles.sh 等。 |
| **数据** | 245 个 CSV（adaptive.csv、balanced-*.csv、context-*.csv、copy-*.csv 等）。 |
| **子目录** | measured15（64 篇长续写逐篇测量结果）、对照实验。 |
