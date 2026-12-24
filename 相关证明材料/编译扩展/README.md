# 编译扩展

面向 LLVM 与 GGML 的自定义指令和选词实现，每个子目录是一份独立补丁或扩展包。

| 文件 / 目录 | 作用 |
| --- | --- |
| `LLVM-Dot48` / `LLVM-Outer4` | LLVM 侧 48 位点积与 4×4 外积指令/投影支持。 |
| `GGML-Dot48` / `GGML-Pair48` | GGML 侧 Dot48 与双位置 Pair48 计算实现。 |
| `GGML-Exact-Last-Token` / `GGML-Exact-Last-Token-native` | GGML 末层精确选词实现及原生对照。 |
| `GGML-Exact-Select-v8` / `GGML-OpenELM-Exact-Select` | 通用与 OpenELM 专用精确选词。 |
| `GGML-RVV-Odd-Blocks` / `GGML-RVV-Q8` | 标准 RVV 奇数量化块与 Q8 算子实现。 |
| `GGML-Smol-Compact` / `GGML-Smol-Dual` | SmolLM2 紧凑布局与双位置实现。 |
