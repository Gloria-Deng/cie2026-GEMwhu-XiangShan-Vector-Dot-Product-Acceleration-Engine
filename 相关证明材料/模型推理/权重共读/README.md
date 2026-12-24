# 权重共读

多位置共享权重读取、客户批次调度与 SmolLM2 分段整核运行。

| 类别 | 内容与作用 |
| --- | --- |
| **代码** | assembly.py、auxiliary.sh、build_model.sh、check_scale.c、client_modes.sh、client_phases.py 等。 |
| **数据** | 139 个 CSV（ahead-kept-*.csv、bos20.csv、client-steps-*.csv、clients-*.csv 等）与 55 个 TXT 日志。 |
| **子目录** | smol（SmolLM2 三十层共读与分段交接测量）、对照实验。 |
