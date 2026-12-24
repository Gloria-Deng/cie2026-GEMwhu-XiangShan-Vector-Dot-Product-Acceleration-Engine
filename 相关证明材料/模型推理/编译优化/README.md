# 编译优化

GGML/LLVM 侧点积与量化内核优化实验。

代码：OuterPass.cpp、bench48.c、build*.sh、calibration_cross.py、capabilities.py 等。
说明：LLVM八项.md、LLVM四行.md、Qwen-GGML.md、Qwen-GGML-en.md、Selected-usage.md、Smol-GGML.md 等。
数据：194 个 CSV（audit*.csv、changed-gpt2*.csv、changed-pythia*.csv、changed-smol*.csv 等）。
- `对照实验`：归并过来的 GGML/LLVM 对照源码与测量输出。
