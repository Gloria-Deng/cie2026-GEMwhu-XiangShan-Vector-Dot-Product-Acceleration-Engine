# Stories15M 混合精度裸机复现实验

`models/` 包含统一 Q8_0、Q4_0、IQ4_NL 与四份混合模型的 GGUF 和逐张量清单。`images/demo/` 包含五份已在 NEMU 运行的 Mary 续写镜像，容量均为 21 词元，续写长度为 8。`images/timing/` 包含武大超算整核计时使用的六份 BOS 单步镜像。`images.csv` 记录每份镜像与 GGUF、上下文容量及输出长度的对应关系。

## 运行 NEMU 续写

主机使用 x86-64 Linux、glibc 2.34 或更新版本，以及 Python 3、zlib 和 C++ 运行库。裸机镜像内嵌对应的量化权重。运行后脚本读取 NEMU 返回的词元编号，与归档的续写逐项核对，再输出续写文本。

```bash
python3 run_demo.py mix_30
```

也可选择 `q8_0`、`mix_21`、`mix_12` 或 `mix_35`。各目录同时提供实际的内存、首选词元和续写读数。

## 重现昆明湖 V2 单步计时

`runtime/emu` 是六组整核计时共用的模拟器程序，额外使用 libzstd 和 libatomic。把本包解压到超算的工作目录后，可提交同一镜像的单步计时。示例为 `mix_30`，适用于其它存在于 `images/timing/` 下的型号。

```bash
sbatch benchmark.sbatch images/timing/mix_30 runtime/emu runtime/riscv64-nemu.so rtl/mix_30
```

计时脚本默认申请 20 小时。武大超算上，统一 Q4_0 和 Q8_0 的实际作业分别用时约 8 小时 18 分和 10 小时 8 分。

计时覆盖从 BOS 开始生成下一词元，使用 FP32 KV，包括六层前向、缓存更新、词表投影和首选词元选择。根工程中的 `相关证明材料/applications/mixed_precision/deploy.py` 可从同一份 GGUF 和逐张量清单重新编译，或指定新的输入词元。
