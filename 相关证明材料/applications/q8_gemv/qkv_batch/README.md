# Stories15M 第一层 QKV 批量投影

四行并行点积的硬件和应用实验见[十六路点积与 4×4 外积复用](outer4/README.md)。

在同一版香山昆明湖 V2 整核仿真器上，比较标准 RVV 外积和十六项点积累加处理 1、2、3、4、8、16 个词元的周期。每个词元写出 Q、K、V 各 288 个 FP32 值。原版八项指令的语义和第三阶段交付见[项目首页](../../../../README.md)。

## 实测结果

**权重已准备时，优势在 3 与 4 个词元之间换手。** 1、2、3 词元用十六项点积累加更快，4、8、16 词元用标准 RVV 外积更快。3 词元时点积累加少用 26.0% 的周期。六档共 12 次投影均通过整核 DiffTest，58,752 个 FP32 输出逐位匹配独立算出的结果。[周期数据](measured_128868695/cycles.csv) · [运行记录](measured_128868695/run_platform.txt)

| 每批词元 | RVV 外积每批周期 | 十六项累加每批周期 | RVV 外积每词元周期 | 十六项累加每词元周期 |
| ---: | ---: | ---: | ---: | ---: |
| 1 | 240,139 | 134,876 | 240,139.00 | 134,876.00 |
| 2 | 298,475 | 264,111 | 149,237.50 | 132,055.50 |
| 3 | 538,961 | 398,684 | 179,653.67 | 132,894.67 |
| 4 | 499,030 | 531,446 | 124,757.50 | 132,861.50 |
| 8 | 998,263 | 1,061,785 | 124,782.88 | 132,723.13 |
| 16 | 1,995,971 | 2,123,069 | 124,748.19 | 132,691.81 |

标准 RVV 外积的首次权重重排用了 **304,579 周期**。十六项点积累加直接使用原权重，重排周期为 **0**。按同样大小重复调用，外积在 4、8、16 词元三档分别从第 **10、5、3 批**开始净省周期。把单独测得的重排周期与已准备时的一批投影相加，六档均应优先采用十六项点积累加。

当前外积实现处理 3 个词元时，分成 2 个和 1 个词元两组，每组各遍历一次权重。处理 4 个词元时，四个词元共用一次权重遍历。实测的性能反转出现在这两档之间。[外积分组实现](qkv.c#L128)

![六档每词元周期](measured_128868695/qkv-batch.png)

[答辩图 PDF](measured_128868695/qkv-batch.pdf) · [选择参数](measured_128868695/qkv_profile.h)

## 模型和计算

- 权重为 Stories15M 第 0 层完整 Q、K、V，尺寸 864×288。7,776 个原始 Q8_0 块和先前整核任务 4553147 逐项相同。批量 1 沿用该任务的 BOS 输入，其 9 个激活块及 864 个 FP32 参考值也逐项相同。原实验的标准 RVV 沿输入维度计算点积。[原实验](../measured_4553147/cycles.csv) · [固定版本模型](https://huggingface.co/ggml-org/tiny-llamas/blob/def3e2dd70df35ecbf6403ea347de4c5977220c1/stories15M-q8_0.gguf)
- 批量大于 1 时，取 BOS 加固定英语词元序列的前缀。第 0 层 QKV 输入由各词元的嵌入经相同的 RMSNorm 和 Q8_0 量化产生。生成程序记录具体词元编号。[生成程序](bench.py)
- 标准 RVV 外积沿 8 个输出行并行，向量权重扩宽后乘以激活标量，累加到 `int32`。每次加载的权重最多供 4 个词元共用。首次把权重按输出行分组并转换缩放值，生成 279,936 字节的可复用布局。[计算实现](qkv.c)
- 十六项路径读原始的 264,384 字节 Q8_0 权重，每块执行两条 `vdotacc.vv`，最多为 4 个词元共用两次权重加载。保留两种布局时，两份权重共 544,320 字节。两条路径共用相同的缩放和块间累加顺序，编译时关闭浮点乘加融合。[计算实现](qkv.c)
- 批量用例从各自的已准备权重开始。外积程序直接载入同布局权重，避免在每个重复使用用例的仿真里重做准备。NEMU 比较了 279,936 个字节，确认预备权重和 RVV 重排产物完全相同。两种实现都先逐缓存行读取权重、量化输入、缩放表和输出缓冲区，再计时一次投影。计时覆盖读取、乘加、缩放和写出，另测从原布局开始的一次 RVV 权重重排。计时结束后，将全部输出逐位与独立 Python 计算结果比较。核心周期由 `rdcycle` 读取并通过 UART 输出。[裸机计时](measure.c)

实验借鉴 llama.cpp 对不同词元批量分开测量的做法，以及 RISC-V 向量接口示例的外积结构。[llama-bench](https://github.com/ggml-org/llama.cpp/blob/master/tools/llama-bench/README.md) · [RISC-V 向量乘法示例](https://github.com/riscv-non-isa/rvv-intrinsic-doc/blob/main/examples/rvv_sgemm.c)

## 提示词的缩放值

两条实现共用完整的 FP16 到 FP32 查表，按 Q8_0 块中存储的 16 位编码直接读取。表含 65,536 项，占 256 KiB。编译得到的 RISC-V 程序中，63,488 个有限 FP16 编码已逐项核对，包含零和次正规数。GGML 也采用覆盖全部 16 位编码的查表方案。[GGML 查表初始化](https://github.com/ggml-org/llama.cpp/blob/0ce7f213b0749fa4dee4e87d8ae7bf63e621c1ad/ggml/src/ggml-cpu/ggml-cpu.c#L3705-L3713)

复现时仅将 3 词元用例中第二个词元首块的缩放值设为 `1/128`（FP16 编码 `0x2000`），保留权重及全部整数输入，并独立重算输出。原稀疏表使两条实现均到达失败地址，完整表下每条实现的 2,592 个 FP32 输出均逐位通过。独立应用入口也用该提示词通过了六档 NEMU 检查。[缩放值检查](scale_retest_20261125/validation.txt)

`bench.py build` 会为裸机程序生成完整表。独立应用从 `相关证明材料` 目录执行下列命令，将生成的 C 文件与 `qkv.c` 和 `qkv_dispatch.c` 一起编译，并把 `qkv_profile.h` 所在目录加入头文件搜索路径。

```bash
python3 -B applications/q8_gemv/qkv_batch/bench.py scale-table --out qkv_scale_table.c
```

完整表的 3、4 词元复测在武大超算任务 `4559862` 完成，四条整核周期读数与对应的原测量逐周期一致，12,096 个 FP32 输出均逐位匹配独立参考。软件在 3 词元时选择十六项点积累加，权重已准备的 4 词元批次选择标准 RVV 外积。[复测周期](scale_retest_20261125/cycles.csv) · [整核任务记录](scale_retest_20261125/slurm_cases.csv) · [程序字节对比](scale_retest_20261125/image_comparison.txt)

## 复现命令

从 `相关证明材料` 目录执行。`$model` 指向固定版 `stories15M-q8_0.gguf`，Python 环境使用 `gguf==0.18.0` 和 `numpy==1.26.4`。`$compiler` 为 xPack GCC 14.2.0 前缀，`$emu` 和 `$ref` 为已支持十六项累加和浮点 DiffTest 的配对构建。`$programs`、`$programs3` 和 `$results` 使用计算节点可见的绝对路径。

```bash
scripts=applications/q8_gemv/qkv_batch
python3 -B "$scripts/bench.py" build --prefix "$compiler" --model "$model" --out "$programs"
python3 -B "$scripts/bench.py" build --prefix "$compiler" --model "$model" --out "$programs3" --sizes 3
sbatch -p "$partition" "$scripts/measure.sbatch" "$programs" "$emu" "$ref" "$results"
sbatch -p "$partition" --array=1,2 "$scripts/measure.sbatch" "$programs3" "$emu" "$ref" "$results"
```

两批整核作业完成后，生成六档图表和选择参数。

```bash
python3 -B "$scripts/plot.py" "$results" --out "$figure_dir" --extra-sizes 3
```

主实验包含 1 次重排和 10 次投影，3 词元补测包含 2 次投影。`cycles.csv` 汇总每批周期、每词元周期，以及按同批重复调用分摊重排所需的次数。图中的折线连接已测的六档。

3 词元补测在武大超算任务 `4558713` 完成，使用与昆山主实验相同的香山构建和模型输入。[3 词元运行记录](measured_128868695/batch3-slurm-cases.txt) · [3 词元输入说明](measured_128868695/batch3_inputs_source.txt)

## 运行时选择

汇总程序按实测数据生成 `qkv_profile.h`。把该文件所在目录加入编译器头文件搜索路径，再编译两个 C 文件。[计算实现](qkv.c) · [选择实现](qkv_dispatch.c)

- 权重已经重排时，`qkv_project_auto` 直接按本次词元数选用周期更少的实现。
- 权重尚未重排时，用 `qkv_select_backend` 传入预计沿用该权重的同批量调用次数，决定是否调用一次 `qkv_pack_rvv`。本次调用计入这个次数。外积每批节省为正时，净省周期所需的调用次数是 `首次重排周期 // 每批节省周期 + 1`。
- 尚未重排且直接调用 `qkv_project_auto`，或者批量未列入实测选择表时，使用十六项点积累加。输入与输出仍是连续的词元顺序。

使用正式实测表编译后，NEMU 在六档真实 QKV 输入上验证了已重排和未重排两种调用，并检查了开始净省周期的调用次数。每次输出均逐位匹配独立参考值。[选择功能检查](measured_128868695/dispatch-native-six.txt)
