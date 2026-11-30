# Stories15M 完整首层处理一个词元

**仅替换 QKV，完整首层少用 110,942 周期（10.89%）。七个投影均采用十六项 `vdotacc.vv`，首层少用 433,710 周期（42.59%），周期比为 1.74 倍。** 三组在武大超算任务 4577711 上完成香山昆明湖 V2 整核 DiffTest，并通过 864 个 QKV 值和 288 个完整首层输出的检查。[周期明细](measured_4577711/cycles.csv) · [作业完成记录](measured_4577711/slurm.txt)

| 配置 | QKV 周期 | 完整首层周期 | 首层减少 | 首层周期比 |
| --- | ---: | ---: | ---: | ---: |
| 标准 RVV | 246,715 | 1,018,345 | — | — |
| 仅 QKV 用十六项累加 | 135,000 | 907,403 | 10.89% | 1.12× |
| 七个投影均用十六项累加 | 134,989 | 584,635 | 42.59% | 1.74× |

![QKV 与完整首层的周期对比](measured_4577711/qkv-and-layer.png)

原独立 QKV 实验约省 10.94 万周期，周期比约 1.81 倍。纳入首层后，同一次执行中量到 QKV 省 **111,715 周期**，相当于标准 RVV 首层的 **10.97%**。直接比较两组的完整首层，净省 **110,942 周期**。在仅换 QKV 的基础上再替换其余四个投影，又少用 **322,768 周期**。[原独立 QKV 周期](../measured_4553147/cycles.csv) · [标准 RVV 整核输出](measured_4577711/raw/rvv.txt.gz) · [仅替换 QKV 整核输出](measured_4577711/raw/qkv_dot16.txt.gz) · [七个投影整核输出](measured_4577711/raw/all_dot16.txt.gz)

## 对照配置

| 配置 | QKV 投影 | 注意力输出投影、门控、上投影、下投影 |
| --- | --- | --- |
| 标准 RVV | 标准 RVV | 标准 RVV |
| 仅 QKV 用十六项累加 | `vdotacc.vv` | 标准 RVV |
| 七个投影均用十六项累加 | `vdotacc.vv` | `vdotacc.vv` |

三组复用同一个 GGML 行投影接口与 Q8_0 布局。只换 QKV 时，完整首层减少的周期直接回答该处优化带来的实际收益。再换其余四个投影，可以测出继续复用同一条指令的增量收益。周期差按实测分别计算，包括缓存以及改用指令后其他执行时序的影响。[GGML 接入修改](../llama-cpp-riscv-q8.patch) · [对照程序](forward.c)

## 计时范围

- 输入是 Stories15M 的起始词元，编号 1，序列位置 0。生成程序确认 QKV 权重的全部 7,776 个量化块与 RMSNorm 后的 9 个激活块逐字节匹配原实验。首层隐藏宽度为 288，前馈宽度为 768，共 6 个注意力头。[输入说明](nemu_results/programs/input_source.txt)
- 每个整核程序先执行一次完整首层预热，再恢复同一个输入向量，计时第二次执行。QKV 读数覆盖 864 行的投影和写回。首层读数覆盖两次 RMSNorm、激活量化、七个投影、注意力、SwiGLU 与两次残差更新，并包含两次内层计时读数的同步开销。模型读取、嵌入准备、预热、结果比较和串口输出在计时外。
- 按矩阵尺寸计算，QKV 有 248,832 个整数乘积，首层七个投影共 995,328 个。QKV 占投影乘积数的四分之一。首层周期占比由整核读数给出，因为每个投影还要读取权重、缩放和写回，层内也有非投影计算。
- 位置 0 的 RoPE 是恒等变换。程序计算每个头的 Q·K 分数和单元素 softmax，此时注意力权重为 1。该用例的性能对应单词元上下文，展示时应标注序列位置。
- 首层程序在结束前逐位比较 864 个 QKV 值，并把 288 个层输出与独立 NumPy 计算值比较，容差为 `2e-6 + 2e-6 × |参考值|`。另在武大超算 NEMU 中逐位比较了三种配置的全部 288 个层输出，三种配置完全相同。[NEMU 执行输出](nemu_results/functional.txt)

模型图计算顺序参考 Llama 的 Q8 单词元实现，量化和 RISC-V 点积直接使用项目已有的 GGML 版本。[llama2.c Q8 前向](https://github.com/karpathy/llama2.c/blob/master/runq.c) · [固定版 Stories15M](https://huggingface.co/ggml-org/tiny-llamas/blob/def3e2dd70df35ecbf6403ea347de4c5977220c1/stories15M-q8_0.gguf)

## 六层模型生成下一词元

**完整模型从 15,957,527 降到 8,604,797 周期，少 7,352,730 周期（46.08%），加速比 1.85 倍。** 电光云作业 1147918 在同一台节点分配 32 核，两组各用 16 核运行同一份香山 RTL 的 Verilator 模型。两组均通过香山昆明湖 V2 整核 DiffTest，并核对全部 32,000 个 FP32 词表分数。两条路径选中的下一词元都是 **9038（`Once`）**。[完整模型周期表](full_model_1147918/cycles.csv) · [作业记录](full_model_1147918/slurm.txt) · [RVV 原始输出](full_model_1147918/raw/rvv.txt.gz) · [十六项累加原始输出](full_model_1147918/raw/all_dot16.txt.gz)

| 完整模型配置 | 香山周期 | 超算作业用时 | 下一词元 |
| --- | ---: | ---: | --- |
| 标准 RVV | 15,957,527 | 1 小时 7 分 59 秒 | `Once` |
| 十六项 `vdotacc.vv` | 8,604,797 | 38 分 12 秒 | `Once` |

从已准备好的起始词元向量开始，以两次 `rdcycle` 计量位置 0 的首次前向。区间内含六个 Transformer 层、末尾 RMSNorm 和量化、32,000 行词表投影及最大分数词元选择。模型与输入准备、结果核对、串口输出在计时区间外。两组使用相同的 Q8_0 权重布局、量化方式与浮点累加顺序。[计时代码](forward.c) · [模型与输入](full_model_1147918/input_source.txt)

武大超算任务 4582500_1 的单线程香山整核运行也测得十六项累加 **8,604,797 周期**。在 NEMU 中，两种实现的 32,000 个词表分数彼此逐位一致，同时在 `1e-5 + 2e-6 × |参考值|` 的容差内吻合独立计算。NEMU 比较程序合计执行 30,635,304 条 RISC-V 指令。[武大整核复核](full_model_1147918/wuhan_4582500/all_dot16.txt.gz) · [NEMU 执行输出](full_model_1147918/wuhan_4582500/full-token-functional.txt)

电光云先在同一台节点用 Stories15M 的 32 行查询投影比较 1、8、16 线程，三种配置的香山执行周期逐周期一致。标准 RVV 的超算仿真用时由 113.304 秒降至 23.211 秒和 10.156 秒，因此完整模型选用对照中用时最短的 16 线程配置。[线程对照](full_model_1147918/thread_timing_1147907/timing.csv) · [完整模型并行脚本](full_model_1147918/dghpc-full-pair.sbatch)

## 复现

在 `相关证明材料` 目录运行。使用 xPack RISC-V GCC 14.2.0、`gguf==0.18.0`、`numpy==1.26.4` 和应用 [Q8_0 补丁](../llama-cpp-riscv-q8.patch)后的 llama.cpp `0ce7f213`。使用[完整 QKV 实验](../README.md#完整-qkv-投影)配对的香山仿真器及 NEMU 库。`$model`、`$llama`、`$programs`、`$emu`、`$ref` 和 `$results` 使用计算节点可见的绝对路径。`$prefix` 是交叉编译工具前缀。

```bash
experiment=applications/q8_gemv/transformer_layer
python3 -B "$experiment/bench.py" --model "$model" --ggml-source "$llama" \
    --prefix "$prefix" --out "$programs"
sbatch -p "$partition" "$experiment/measure.sbatch" "$programs" "$emu" "$ref" "$results"
```

三组整核作业完成后，汇总并绘制答辩图。`--font` 可指定本机的中文字体。

```bash
python3 -B "$experiment/plot.py" "$results" --out "$figure_dir"
```

下列命令构建六层模型。使用多线程仿真器时，给每组分配与其编译设置相同的核数。电光云实测使用[同一节点的并行脚本](full_model_1147918/dghpc-full-pair.sbatch)，两组各使用 16 核。复查 NEMU 时使用支持项目自定义指令和浮点状态的参考库及裸机执行工具。

```bash
python3 -B "$experiment/bench.py" --model "$model" --ggml-source "$llama" \
    --prefix "$prefix" --out "$full_programs" --full-model
sbatch -p "$partition" --cpus-per-task=16 --time=04:00:00 \
    "$experiment/measure_model.sbatch" "$full_programs" "$emu16" "$ref" "$full_results"
IFS=, read -r method image ok bad < <(tail -n 1 "$full_programs/programs.csv")
"$nemu_runner" "$ref" "$full_programs/$image" "$ok" "$bad" \
    "$(printf '0x%x' "$((ok + 4))")" 150000000
```
