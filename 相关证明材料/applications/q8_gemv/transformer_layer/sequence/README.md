# Stories15M 连续生成与量化 KV 缓存

## 逐词生成中的 4×4 验证

`--speculative-exit 5` 从同一份 Q8_0 权重执行前五层，逐步提出最多三个词元。试猜时先按当前激活的平方和选出两个 32 项块，给所有词元算这两块的部分分数，再对排名前 256 的词元计算完整分数。随后将已确定的当前词元与提议词元一起送入最后一层。QKV 和全词表投影使用已有的 `outer4`，按当前位置保留原来的因果注意力。每批接受从头开始连续匹配的提议，第一次不匹配时使用完整模型的最高分词元。后续计算从这个位置覆盖先前提议写入的 K/V。嵌入与词表投影共用同一份模型权重，试猜和验证共用同一份 K/V。[LayerSkip](https://aclanthology.org/2024.acl-long.681/) · [实现](infer.c)

构建及核对：

```bash
python3 experiment.py build --model "$model" --ggml-source "$llama" \
    --prefix "$prefix" --out "$images" --tokens bos --generate 16 --methods dot \
    --speculative-exit 5 --check-generated-scores
python3 experiment.py verify --model "$model" --programs "$images" --out "$results" \
    --runner "$runner" --nemu "$nemu"
```

`--check-generated-scores` 保存每个真实输入位置的全部 32,000 项分数，用于和逐词 Q8_0 按位核对。构建同时生成逐词对照镜像和投机镜像，在紧凑布局中预留模型、缓存、结果和栈。[运行结果](results/speculative-20261210/)

从 BOS 与两个不同的八词元前缀启动，共生成 **32 个词元**，逐词版和投机版逐个相同，36 个位置的 **1,152,000 项 FP32 分数逐位一致**。三组分别接受 **10/12、5/5、4/6**，最大连续 RAM 预留 **19,532,672 B**（含保存的分数），整个裸机程序的 NEMU 指令数较逐词执行少 **16.33%、15.92%、2.42%**。另从 BOS 只生成五个词元时，增加一次验证，指令数多 **7.16%**。这些比较均为 NEMU 指令数，香山周期单独测量。[四组对照](results/speculative-20261210/shortlist/comparison.csv) · [逐词与分数结果](results/speculative-20261210/shortlist/)

第五层直接用完整词表试猜时，同三组 8–16 词元样例分别接受 11/11、5/5、4/6，NEMU 指令数较逐词执行多 5.27%、3.14%、20.45%。第三层退出的早期实验在前两组分别接受 7/18 和 3/7。[第五层完整词表试猜](results/speculative-20261210/exit5/) · [第三层退出结果](results/speculative-20261210/bos/)

六层推理从模型嵌入开始，逐层执行 Q8_0 投影、RoPE、因果注意力和 SwiGLU，最后计算完整的 32,000 项词表分数。输入提示词可以分批处理。提示词处理结束后，每次只把上一个选出的词元送回模型，遇到 EOS 或达到指定数量即结束。原八项 `vdot.vv` 的语义沿用赛题，模型投影和量化 Q·K 可使用工程已有的十六项 `vdotacc.vv`。[赛题](https://github.com/OpenXiangShan/XiangShanLab/blob/master/2026-CIE-RISC-V-Contest-Application-Track/README.md#赛题名称) · [单词元首层实验](../README.md)

第 11 项独立比较成对 Q·K、RMSNorm 自点积、定点 softmax、整数 P·V 及其组合。在上下文 1、32、64 检查六层程序，以 TinyStories 独立文本计算困惑度。 [实现、成本分解与复现](ATTENTION_STUDY.md)

## 连续生成结果

武大超算任务 4639565 在 NEMU 中完成三种缓存的六层推理。从 BOS 开始，每种缓存都生成同样的 24 个词元，也逐个匹配各自 NumPy 参考生成的词元。程序输出如下。[生成文本和编号](results/generate24/generated.txt) · [作业结果](results/generate24/job.txt)

> Once upon a time, there was a little girl named Lily. She loved to play outside in the sunshine

| 缓存 | 输入提示词元 | 提示词批量 | 逐词前向次数 | 新词元 | NEMU 指令数 |
| --- | ---: | ---: | ---: | ---: | ---: |
| FP32 | 1 | 1 | 23 | 24 | 384,786,815 |
| 仅 K 量化 | 1 | 1 | 23 | 24 | 386,289,008 |
| K 和 V 量化 | 1 | 1 | 23 | 24 | 389,573,099 |

三种模式的 23 次逐词前向都选择点积，首个新词元取自 BOS 的词表分数。位置 0 的 32,000 项分数，K 单独量化与 FP32 逐位一致。再量化 V 时最大绝对差为 0.18265，均方根差为 0.15117，最高分词元仍为 `Once`。[运行数据](results/generate24/execution.csv) · [分数比较](results/generate24/cache_accuracy.csv)

另一组从 64 个给定词元继续生成 4 个词元，文本为 `mom about the bird`。提示词处理分 4 批，每批 16 个词元，首层自动选择外积。此后历史已有 64、65、66 个词元，三次前向的批量均为 1，首层全部自动选择点积。四个生成编号与 NumPy 一致。[生成文本](results/story-continue/generated.txt) · [实际选择次数](results/story-continue/execution.csv) · [作业 4639707](results/story-continue/job.txt)

六种配置均生成同一续写，已保存的中间值和分数逐位相同。始终外积在三次单词元前向都使用外积。自动选择的全程 NEMU 指令数为 558,711,738，加入 FP32 历史布局和相关 RVV 运算后为 471,706,985，再加入双行投影后为 350,465,747，合计减少 37.3%。组合方案保留标量 RMSNorm 时为 353,179,353 条，生成结果相同。香山首层分段计时显示标量 RMSNorm 的周期较少。[六种实际运行](results/story-continue/execution.csv) · [作业编号](results/story-continue/job.txt)

## 缓存计算与空间

每个注意力头有 48 维。Q 和 K 用同一位置的一对正余弦旋转相邻的分量。每层按位置写入旋转后的 K 和原始 V。生成第 `p` 个位置的输出时，softmax 只访问 `0..p`，包含该位置刚写入的 K 和 V。表中的上下文长度为参与本次注意力的词元数，先前已写入的位置数比它少一。

量化头由两个 Q8_0 块构成。首块存 32 个值，第二块存剩余 16 个值，后 16 项补零。每块再存 2 字节 FP16 缩放值，每个量化头实际占 68 字节。量化 K 时每个查询头只量化一次，历史 K 逐块参与整数点积，按两块各自的缩放规则累加。每个 Q·K 实际执行 64 项整数乘积，其中 16 项是补零。量化 V 时逐块恢复有效分量后乘以 softmax 概率，补零部分不参与 V 更新。

| 拥有 6 个头的一层 | 每词元字节 | 长度 1 | 长度 32 | 长度 64 | 较 FP32 减少 |
| --- | ---: | ---: | ---: | ---: | ---: |
| FP32 K 和 FP32 V | 2,304 | 2,304 | 73,728 | 147,456 | 0% |
| Q8_0 K 和 FP32 V | 1,560 | 1,560 | 49,920 | 99,840 | 32.29% |
| Q8_0 K 和 Q8_0 V | 816 | 816 | 26,112 | 52,224 | 64.58% |

每层缓存数组按本次程序的上下文容量编译。六层在长度 64 时共使用 884,736、599,040 或 313,344 字节 KV 空间。表中空间包含补零和各块缩放值。自动选择及始终外积的程序还为首层外积权重预留 279,936 字节，该权重空间单独统计。

## 批量选择

具备十六项累加和 4×4 编码的构建可用 `experiment.py build --phase-llvm "$llvm_objects" --methods auto` 启用新选择器。`--phase-llvm` 指向三种 LLVM 投影对象所在目录，默认使用包内的选路参数。首层按实际批量、指令支持、预排权重状态及预计调用次数进行选择。[计时方法与复现命令](../../qkv_batch/phase13/README.md)

程序把第 0 层本次提交的词元数交给原有的 `qkv_select_backend` 和 `qkv_project_auto`。外积权重就绪时，实测支持的 4、8、16 词元批次采用标准 RVV 外积，1、2、3 词元批次采用十六项点积。首次调用前按尚未处理的同尺寸批次数判断重排是否能收回成本。单流逐词生成只提交 1 个词元，64 个历史位置只增加注意力读取的长度。选择表适用于 Stories15M 首层的 864×288 Q8_0 QKV，后续层和其他投影沿用各自的行点积路径。[六档整核测量与选择表](../../qkv_batch/README.md)

原 QKV 整核测量将首次重排单列为 304,579 周期。按相同大小重复使用该权重，外积在 4、8、16 词元批次分别从第 10、5、3 次调用开始净省周期。64 词元提示词以每批 16 词元运行四次，满足对应的摊销条件。[重排及每批周期](../../qkv_batch/measured_128868695/cycles.csv)

不同位置在提示词处理中按层批量投影，每层再按位置顺序写入和读取缓存。逐词生成的第一个新词元取自提示词末位置的词表分数，实际生成 24 个词元时，模型在提示词处理之后再进行 23 次单词元前向计算。

### 完整首层的 3、4 词元对照

电光云使用同一香山 RTL 和 NEMU 参考计算 Stories15M 的首批提示词，初始历史为空，K 和 V 都用 FP32。点积、外积和自动选择只改变 QKV 的投影策略。对照中权重重排在计时前完成，表中周期覆盖完整首层，每一批的全部输出均与独立参考核对并通过整核 DiffTest。[原始输出与阶段周期](results/rtl-dghpc/) · [作业编号](results/rtl-dghpc/jobs.txt)

| 批量 | 始终点积周期 | 始终外积周期 | 自动选择周期 | 自动选择实际使用 |
| ---: | ---: | ---: | ---: | --- |
| 3 | [1,776,972](results/rtl-dghpc/prefill_03_dot.csv) | [1,917,006](results/rtl-dghpc/prefill_03_outer.csv) | [1,776,603](results/rtl-dghpc/prefill_03_auto.csv) | 点积 |
| 4 | [2,368,495](results/rtl-dghpc/prefill_04_dot.csv) | [2,331,288](results/rtl-dghpc/prefill_04_outer.csv) | [2,336,225](results/rtl-dghpc/prefill_04_auto.csv) | 外积 |

批量为 3 时，固定点积比固定外积少用 140,034 个整层周期，减少 7.30%。QKV 段从 538,570 降到 398,525 周期，减少 26.00%。批量为 4 时，固定外积比固定点积少用 37,207 个整层周期，减少 1.57%。QKV 段从 531,366 降到 493,102 周期，减少 7.20%。自动选择与两种批量下周期较少的固定策略一致。4 词元自动选择相对固定点积减少 32,270 个整层周期，降幅为 1.36%。

首次执行 4 词元外积并把权重重排纳入计时，完整首层用时 2,640,027 周期。单列重排为 302,916 周期，占整批的 11.47%，其余处理用时 2,337,111 周期。已重排权重的对应整批用时 2,331,288 周期。[首次重排运行数据](results/rtl-dghpc/prefill_04_outer_cold.csv) · [提示词处理图](figures/prefill.svg)

## 数值比较与计时

武大超算用 64 个固定提示词元完成十一种配置的比较。每种配置覆盖位置 0、1、31、63 的首层旋转后 Q、K、原始 V、注意力输出、层输出和完整六层词表分数。相同缓存格式下，投影策略、缓存布局或向量化改变前后，已保存的中间值和 32,000 项词表分数逐位相同。[实验配置及指令数](results/story64/execution.csv) · [与 NumPy 比较](results/story64/reference.csv) · [作业结果](results/story64/job.txt)

独立参考以 FP64 求指数，再舍入为 FP32，后续运算仍沿用模型精度。十一种配置在采样位置的首层中间值和六层词表分数均与各自格式的独立参考一致，最大绝对差为 0。初次使用 NumPy 的 FP32 指数时，K、V 都量化的配置在位置 63 出现 0.09153 的最大分数差。仅改用 FP64 指数再舍入，或用平台标量 `expf` 复核，均使该处差异降至 0。三种参考在该处的最高分词元均为 16823。[初次对照记录](results/story64/reference_numpy_f32_exp.csv)

以同一程序的 FP32 缓存为参照，量化把位置 31 的最高分词元从 `with` 改为 `in`。三种格式在从 BOS 自由生成的 24 词元样例上输出相同。[完整缓存精度对照](results/story64/cache_accuracy.csv)

| 位置 | 本次上下文长度 | K 量化的分数最大绝对差 | K、V 量化的分数最大绝对差 | FP32 / K 量化 / K、V 量化的最高分词元编号 |
| ---: | ---: | ---: | ---: | --- |
| 0 | 1 | 0 | 0.18265 | 9038 / 9038 / 9038 |
| 1 | 2 | 0.27089 | 0.26583 | 2501 / 2501 / 2501 |
| 31 | 32 | 0.34702 | 0.38365 | 411 / 297 / 297 |
| 63 | 64 | 0.34890 | 0.31616 | 16823 / 16823 / 16823 |

### 香山整核计时范围

- 香山整核测量以单层为范围。长度 32、64 的逐词用例在计时前写入独立参考计算所得的首层历史缓存，随后实际计算当前词元。单词元分析分别读出 Q、K、V、O、Gate、Up、Down、RMSNorm、动态 Q8_0 量化、RoPE、缓存写入、Q 量化、注意力分数、softmax、V 恢复与加权及 SwiGLU 的周期。批量用例使用原有融合 QKV 接口，另外给出首次重排读数。
- 向量化 RMSNorm 保留 FP32 平方和按元素顺序的 FP64 累加。向量化动态量化保留原 FP16 缩放值和遇到半整数远离零的舍入规则。向量化 V 更新仍按位置先后执行分开的乘法与加法，关闭浮点乘加融合。softmax 和 SwiGLU 使用 `expf`。
- FP32 的有序向量点积用 `vfredosum` 继续按头内分量顺序累加。64 词元、六层、每批 16 词元时，点积策略从全部标量辅助运算的 500,402,511 条 NEMU 指令，降至向量化 RMSNorm、量化和 V 更新后的 446,902,416 条，再加入有序向量 Q·K 后为 424,206,505 条。三者的取回结果逐位相同。
- FP32 还可将 K 按层、头、分量、历史位置存放。每条 RVV 通道独立计算一个历史位置的分数，同一分数仍按头内分量的原顺序累加，读取同一分量的多个历史位置时地址连续。装入一个新词元的 K 时使用跨步写入，K、V 容量保持 FP32 规格。六层 NEMU 用了 423,598,016 条指令，输出与原标量点积逐位相同。
- 整核周期包含 `rdcycle` 同步和层内执行，模型载入、嵌入解码、历史准备和 UART 输出在计时范围外。批量最后一列记录本次提示词处理的词元数。NEMU 的指令数用于确认运行范围，执行周期由香山整核读取。现有单词元首层实验含一次预热，比较时保持各自的计时条件。
- `attention_*` 用例从已经计算出的当前 Q、K、V 开始，单独执行 RoPE、缓存写入和完整注意力，以便在短机时内分辨两种量化的影响。

位置 0、单词元、Stories15M 第一层的注意力计算已通过香山整核 DiffTest。标量 Q8_0 K 的缓存写入和查询量化合计 17,241 周期，两项占该用例的 78.4%。再量化 V 时，两项合计 24,568 周期，占 81.9%。这个位置只有一个 K 和 V，节省的读取量较小。周期覆盖范围为 RoPE 至 V 加权。[FP32 周期](results/rtl-wuhan/attention_01_f32.csv) · [仅 K 量化周期](results/rtl-wuhan/attention_01_k8.csv) · [K、V 量化周期](results/rtl-wuhan/attention_01_kv8.csv)

| 缓存 | 每层缓存字节 | 注意力周期 | 写缓存周期 | 量化 Q 周期 | V 恢复及加权周期 |
| --- | ---: | ---: | ---: | ---: | ---: |
| FP32 | 2,304 | 5,578 | 587 | — | 1,454 |
| 仅 K 量化 | 1,560 | 21,987 | 9,534 | 7,707 | 1,629 |
| K、V 量化 | 816 | 29,980 | 16,919 | 7,649 | 2,321 |
| 仅 K 量化，向量化 | 1,560 | 10,691 | 3,108 | 3,362 | 1,273 |
| K、V 量化，向量化 | 816 | 13,567 | 5,355 | 3,300 | 1,806 |

向量化分别使上述两种量化格式的注意力段少用 51.4% 和 54.7% 的周期，对应周期比 2.06 倍和 2.21 倍。参照为同格式的标量实现，模型、位置和投影批量与表中相同。单词元上下文的 FP32 仍是五项中周期最少的格式。[向量化 K 周期](results/rtl-wuhan/attention_01_k8_vector_aux.csv) · [向量化 K、V 周期](results/rtl-wuhan/attention_01_kv8_vector_aux.csv)

在位置 31，参与注意力的词元增至 32，投影批量仍为 1。仅量化 K 把首层注意力的 Q·K 计分段从 16,834 降至 8,818 周期，周期比为 1.91 倍。计入写入与量化，完整标量注意力段从 37,958 增至 45,835 周期。[FP32 各段周期](results/rtl-wuhan/attention_32_f32.csv) · [仅 K 量化各段周期](results/rtl-wuhan/attention_32_k8.csv)

同一位置的 FP32 只向量化 V 更新时，注意力段为 31,402 周期。加入沿头内分量执行的有序向量 Q·K 后，总周期增至 74,783，其中计分段占 60,457。该实现减少了 NEMU 指令数，香山整核周期随有序归约的执行成本增加。[向量化 V](results/rtl-wuhan/attention_32_f32_vector_aux.csv) · [有序向量 Q·K](results/rtl-wuhan/attention_32_f32_vector_score.csv)

改用按分量存放 K、沿历史位置并行的 FP32 布局后，V 仍使用相同的向量加权。在长度 64，计分从 33,423 降至 13,948 周期，写缓存从 531 增至 1,947 周期，注意力段从 58,072 降至 40,043 周期，减少 31.0%。两项采用相同的 Stories15M 首层、位置 63、单词元批量，以向量化 V、按词元存放 K 的 FP32 实现为参照。长度 32 的对应总周期为 31,402 和 22,474。[长度 32 的新布局](results/rtl-wuhan/attention_32_f32_vector_history.csv) · [长度 64 的新布局](results/rtl-wuhan/attention_64_f32_vector_history.csv) · [长度 64 的原布局](results/rtl-wuhan/attention_64_f32_vector_aux.csv)

| 上下文长度 | 标量 FP32 | 标量，仅 K 量化 | 标量，K、V 量化 | 向量化，仅 K 量化 | 向量化，K、V 量化 |
| ---: | ---: | ---: | ---: | ---: | ---: |
| 32 | 37,958 | 45,835 | 65,627 | 29,440 | 40,348 |
| 64 | 69,711 | 67,531 | 100,316 | 47,544 | 66,376 |

表中均为 Stories15M 首层 RoPE 至 V 加权的实测周期，投影批量为 1。长度 64 时，向量化使同格式的 K 量化和 K、V 量化分别减少 29.6% 和 33.8% 的注意力周期。[逐词执行图](figures/decode.svg) · [整核原始输出与阶段周期](results/rtl-wuhan/)

实现参考 Llama 的自回归计算和 llama.cpp 的分阶段测量。缓存采用当前内核直接支持的 Q8_0 块，K、V 分别比较容量和误差的思路可见 KIVI。[llama2.c](https://github.com/karpathy/llama2.c/blob/master/runq.c) · [llama-bench](https://github.com/ggml-org/llama.cpp/blob/master/tools/llama-bench/README.md) · [KIVI](https://arxiv.org/abs/2402.02750)

## 首层加速目标

以原标准 RVV 的 1,018,345 周期为参照，同一 Stories15M 首层、位置 0、批量 1 的 3 倍与 4 倍目标分别对应最多 339,448 和 254,586 周期。七个投影都使用十六项累加时，原实测 584,635 周期还需要减少 245,187 或 330,049 周期。

原同组实验的 QKV 用了 134,989 周期，计算 248,832 个乘积，占七个投影乘积数的 25%。按相同的每乘积周期估算，七个投影约占 540,000 周期，其余工作约占 45,000 周期。早期估算因此将更高倍率的主要空间指向矩阵实现。实际比例按七个投影分别测得的周期计算，矩阵宽度、访存和启动成本都会影响比例。[原首层数据](../measured_4577711/cycles.csv)

本次首层完整整核执行通过 DiffTest。Stories15M 在位置 0、批量 1、FP32 缓存、七个投影均用十六项累加的条件下耗时 **596,011 周期**。本次分段计时从未预热的首层开始。七个投影合计 **541,932 周期**，占 **90.9%**。两次 RMSNorm 用了 4,163 周期，四次激活动态量化用了 31,184 周期，SwiGLU 用了 11,772 周期，注意力各段合计 4,817 周期。其余为残差更新、计时与流程开销。[首层各段读数](results/rtl-wuhan/decode_01_f32.csv) · [首层周期分布图](figures/layer-profile.svg)

本次同样未经预热的标准 RVV 投影路径耗时 **1,076,551 周期**。两条完整首层路径均通过整核 DiffTest，十六项累加路径少用 **44.6%** 的周期，对应 **1.81 倍**。模型、位置、批量、缓存格式和计时范围与上一段相同。[同配置的标准 RVV 周期](results/rtl-wuhan/decode_01_rvv.csv)

同一完整首层加入 RMSNorm、激活动态量化和 V 更新的 RVV 实现后，用时 **579,669 周期**，相对上述标准 RVV 投影路径为 **1.86 倍**。激活动态量化从 31,184 降至 11,654 周期。RMSNorm 从 4,163 增至 6,436 周期，长提示组合方案提供保留标量 RMSNorm 的配置。[同配置的向量化首层周期](results/rtl-wuhan/decode_01_f32_vector_aux.csv)

| 投影 | Q | K | V | O | Gate | Up | Down |
| --- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| 周期 | 45,761 | 45,293 | 45,278 | 45,287 | 120,253 | 119,981 | 120,079 |

相同投影和 FP32 缓存配置下，首层在上下文长度 32、64 时分别用 628,921 和 657,757 周期，投影批量均为 1。三个位置均通过整核 DiffTest 和首层输出核对。[长度 32 的完整首层](results/rtl-wuhan/decode_32_f32.csv) · [长度 64 的完整首层](results/rtl-wuhan/decode_64_f32.csv)

仅 K 量化时，长度 1、32 的整层周期分别增加 2.85% 和 1.23%，长度 64 减少 0.26%。K、V 都量化时，三个长度的整层周期分别增加 4.24%、4.14% 和 4.46%。每项相对同长度的 FP32，投影批量为 1，七个投影都用十六项累加。以下九组均通过整核 DiffTest 和首层输出核对。

| 上下文长度 | FP32 完整首层周期 | 仅 K 量化完整首层周期 | K、V 都量化完整首层周期 |
| ---: | ---: | ---: | ---: |
| 1 | [596,011](results/rtl-wuhan/decode_01_f32.csv) | [612,971](results/rtl-wuhan/decode_01_k8.csv) | [621,286](results/rtl-wuhan/decode_01_kv8.csv) |
| 32 | [628,921](results/rtl-wuhan/decode_32_f32.csv) | [636,672](results/rtl-wuhan/decode_32_k8.csv) | [654,934](results/rtl-wuhan/decode_32_kv8.csv) |
| 64 | [657,757](results/rtl-wuhan/decode_64_f32.csv) | [656,079](results/rtl-wuhan/decode_64_k8.csv) | [687,096](results/rtl-wuhan/decode_64_kv8.csv) |

### 长度 64 的完整首层向量化对照

武大超算作业 `4639567` 完成位置 63、总上下文 64、批量 1 的两组补测。两组均使用十六项累加投影，并向量化 RMSNorm、动态量化和 V 加权。Q8_0 配置还向量化缓存写入和 Q 量化。程序核对完整首层输出，两组均通过香山整核 DiffTest。

| 缓存 | 标量辅助运算的首层周期 | 向量化后的首层周期 | 周期减少 | 一层 KV 容量 |
| --- | ---: | ---: | ---: | ---: |
| FP32 K、V | 657,757 | [630,955](results/rtl-wuhan/decode_64_f32_vector_aux.csv) | 4.07% | 147,456 字节 |
| Q8_0 K、V | 687,096 | [641,200](results/rtl-wuhan/decode_64_kv8_vector_aux.csv) | 6.68% | 52,224 字节 |

两种格式都启用向量化时，Q8_0 K、V 节省 64.58% 的 KV 空间，完整首层多用 10,245 周期，增加 1.62%。Q8_0 格式的激活动态量化由 30,350 降至 11,460 周期，V 解码与加权由 49,940 降至 32,701 周期，缓存写入由 14,126 降至 5,810 周期。数据含 RoPE、注意力、七个投影和前馈计算，首层输入与已有 63 个位置的缓存由计时前准备。[逐词执行图](figures/decode.svg) · [首层各段周期](figures/layer-profile.svg)

以原标准 RVV 周期作为目标分母，即使把当前配置的投影以外开销全省下，投影还分别需要少用约 20.25 万和 28.73 万周期才能达到 3 倍和 4 倍。新旧实验的预热与计时点有差异，目标换算用于估算所需改进幅度。

双行实现让两个相邻输出行共用一份 Q8_0 激活加载和 FP16 缩放值，各行保持原 FP32 块间累加次序。它接入各行投影和词表计算，首层批量 QKV 继续由原有选择函数处理。64 词元、六层、每批 16 词元的 FP32 缓存点积对照中，NEMU 指令数从 500,402,511 降到 391,513,107，减少 21.8%，与逐行版本的取回结果逐位相同。[双行对照](results/story64/execution.csv)

在香山上单独测首层 Gate 投影，输入为 Stories15M 的 BOS，位置 0、批量 1，矩阵为 768×288 Q8_0。逐行十六项累加耗时 120,732 周期，双行十六项累加耗时 80,677 周期，减少 33.2%，周期比为 1.50 倍。两次执行均通过 DiffTest，768 项结果逐位匹配独立参考。计时含点积、缩放及输出写回，激活准备在计时外。[逐行周期](results/rtl-wuhan/gate_01_dot.csv) · [双行周期](results/rtl-wuhan/gate_01_dot_paired.csv)

词表投影每次另有 9,216,000 个整数乘积。六层七个投影合计 5,971,968 个，生成性能还受词表投影的实现和读权重成本影响。

## 复现

在 `相关证明材料` 目录执行。使用与[原首层实验](../README.md#复现)相同的固定版 Stories15M Q8_0 GGUF、已接入 GEMwhu 指令的 llama.cpp 版本和配对的香山、NEMU 构建。Python 依赖为 `gguf==0.18.0`、`numpy==1.26.4`，绘图另用 Matplotlib。环境变量 `model`、`llama`、`prefix`、`ref`、`emu` 和 `partition` 指向已准备好的模型、源码、交叉编译工具前缀、NEMU 库、香山执行程序和调度分区。

```bash
sequence=applications/q8_gemv/transformer_layer/sequence
gcc -O2 -I results/vdot_full_core_20261102 nemu/cosim/run_image.c -ldl -o run_image
python3 -B "$sequence/experiment.py" build --model "$model" --ggml-source "$llama" \
    --prefix "$prefix" --out generate-programs --tokens bos --batch 1 --generate 24 \
    --variants f32_auto k8_auto kv8_auto
sbatch -p "$partition" "$sequence/verify.sbatch" "$sequence/experiment.py" \
    --model "$model" --programs generate-programs --out generated \
    --runner "$PWD/run_image" --nemu "$ref"
```

用 `--tokens story --batch 16 --generate 0` 获取固定 64 词元提示词的数值比较。用 `--tokens 1,9038,…` 可输入 GGUF 词元编号。已有比较使用以下十一种配置。

```bash
python3 -B "$sequence/experiment.py" build --model "$model" --ggml-source "$llama" \
    --prefix "$prefix" --out story-programs --tokens story --batch 16 --generate 0 \
    --variants f32_rvv f32_dot f32_auto f32_outer f32_dot_vector f32_dot_vector_score \
               f32_dot_vector_history f32_dot_paired k8_dot kv8_dot kv8_dot_vector
sbatch -p "$partition" "$sequence/verify.sbatch" "$sequence/experiment.py" \
    --model "$model" --programs story-programs --out story-result \
    --runner "$PWD/run_image" --nemu "$ref"
```

保留 `--tokens story --batch 16`，把生成数改为 `--generate 4`，可用下列配置比较长提示续写。最后一项组合自动选择、FP32 历史布局、双行投影与标量 RMSNorm。

```bash
--variants f32_dot f32_outer f32_auto f32_auto_vector_history \
           f32_auto_vector_history_paired f32_auto_history_paired
```

按实际可用机时选择香山用例。下面五项分别测三种缓存长度 64 的首层逐词执行和 FP32、Q8_0 K、V 缓存的两个向量化用例。省略 `--cases` 可构建程序列表的全部用例，再按列表行顺序提交对应数组范围。账户作业数受限时可用 `measure_group.sbatch`，最后传入从 0 开始的用例编号。

```bash
python3 -B "$sequence/experiment.py" build --model "$model" --ggml-source "$llama" \
    --prefix "$prefix" --out rtl-programs --rtl \
    --cases decode_64_f32 decode_64_k8 decode_64_kv8 decode_64_f32_vector_aux decode_64_kv8_vector_aux
sbatch -p "$partition" --array=0-4 "$sequence/measure.sbatch" rtl-programs "$emu" "$ref" rtl-results
```

以下七个用例从空历史开始，分别测 3、4 词元的点积、外积和自动选择，以及计入首次重排的 4 词元外积。

```bash
python3 -B "$sequence/experiment.py" build --model "$model" --ggml-source "$llama" \
    --prefix "$prefix" --out prefill-programs --rtl \
    --cases prefill_03_dot prefill_03_outer prefill_03_auto \
            prefill_04_dot prefill_04_outer prefill_04_auto prefill_04_outer_cold
sbatch -p "$partition" --array=0-6 "$sequence/measure.sbatch" prefill-programs "$emu" "$ref" prefill-results
# 两组测量结束后绘图
python3 -B "$sequence/plot.py" --rtl rtl-results prefill-results \
    --execution story-result/execution.csv --out figures
```

[提示词处理图](figures/prefill.svg) · [逐词执行与缓存容量图](figures/decode.svg)

## 扩展测量

- 武大超算作业 `4639567` 已完成 13 个完整首层用例，包含两个长度 64 的向量化对照。
- 电光云沿用昆山原作业的香山仿真程序、NEMU 参考库和测试镜像。作业 `1147588` 完成四个 4 词元用例，`1147597` 提供 3 词元外积，`1148314` 提供 3 词元点积和自动选择。七个结果归档后，停止电光云仍在运行的重复用例。昆山原作业 `129004461` 暂挂。[逐用例作业编号](results/rtl-dghpc/jobs.txt)

作业 `4639598` 和 `4639708` 在保存部分汇总时用尽项目盘的文件数配额。已完成用例的周期从其原始输出提取，并核对了 DiffTest 和结束地址。[超算作业状态](results/rtl-jobs.txt)
