# llama.cpp 的完整 Q8 词表精确选词示例

使用原有 GGML 计算图得到最后一层输出，按需要读词表。普通路径保留完整分数。扩展路径只为贪心或原始分数前 K 名提供结果，最终入选分数仍由 GGML 的 Q8_0 向量点积决定。分数从高到低排序，同分时优先较小原始词号。

| 配置 | 模型及结构 | 累计投影宽度 | 词表行处理 |
|---|---|---|---|
| smol | SmolLM2-135M，30 层，576 维 | 256、384、512 | 49,152 行，共用词嵌入 |
| pythia-mean | Pythia-70M，6 层，512 维 | 128、256、384 | 50,304 行，独立输出矩阵，扣除共同均值 |
| pythia-wide-mean | Pythia-70M，同一输出矩阵 | 256、384、448 | 保留较宽首段，减少后续分散访问 |
| gpt2-mean | GPT‑2，12 层，768 维 | 256、384、640 | 50,257 行，扣除共同均值。最后一行单独精确计算 |

## 构建与输入

在 Linux x86-64 或 WSL 使用 指定版本的 llama.cpp 源码 和上表模型的 Q8_0 GGUF 文件。需要 CMake、Ninja、Git、G++、zlib 开发文件、Python 3.10 以上、NumPy、tqdm、requests 和 PyYAML。脚本从源码中导入 gguf。模型必须在可写目录，或在可写目录创建指向原文件的链接，供程序在旁边保存索引和选择结果。原始模型文件内容不变。

    bash multi_build.sh /data/llama.tar.gz ./out pythia-mean
    export OPENBLAS_NUM_THREADS=1
    model=/data/pythia-70m.Q8_0.gguf
    python3 multi_select.py index pythia-mean ./out "$model" multi_calibration.txt
    python3 multi_select.py fit pythia-mean ./out "$model" route_examples.txt
    python3 multi_select.py generate pythia-mean ./out "$model" "Once upon a time," --tokens 8 --k 1
    python3 multi_select.py generate pythia-mean ./out "$model" "Once upon a time," --tokens 8 --k 1 --extra-bytes 0

用 --add 可以在已有构建目录增加另一个模型的程序。例如

    bash multi_build.sh --add ./out smol gpt2-mean

后续三条 Python 命令均需替换为相应配置和模型文件。若要比较最初的三段宽度和不减均值的方案，可以另外编译 pythia 或 gpt2。对同一模型的不同方案使用不同链接名。额外文件名为模型路径加 .dual 和 .methods.csv。重新制作索引后再用 fit 测量。

默认只用一个编译进程。LEVELS="0 3" 可以只编译四行共判和全程逐行判断两种程序。默认还会编译最后一次或最后两次判断按行处理的版本，分别为 1 和 2。每次只加载选中的一份索引。

## 如何选择

index 使用每行一条的 UTF-8 文本和相应生成结果拟合变换。fit 用另一份文本测量完整遍历、三段逐行或成组计算，以及在特定输入上提前换回完整遍历的收益。示例中的少量文本用来演示命令。重现实验时应另用与实际流量相近且独立的输入完成两步。

generate 默认以减少读取量为目标。--target cpu 切换为单线程点积与选择时间。--extra-bytes 限制额外常驻的索引参数、变换矩阵与暂存，不包含原模型、运行库、上下文、进程本身或采样器。传入零使用原计算图，没有索引及选择结果时也使用原图。两个目标分别选型，主机用时依赖缓存和处理器。

--k 1 表示贪心。--k 5 或 --k 20 先按原始分数选候选，然后在这些词内应用 --temp 和 --seed。其他合法的 K 走完整分数路径。要求全量概率、重复惩罚、语法约束、对数几率调整或按词偏置时，应用应保持原 llama.cpp 计算图和采样链。独立示例使用单线程、512 位置，提示与续写合计最多执行 512 次逐词计算。

## 计算方法

每个候选先在变换空间累加一段整数点积。对剩余方向的点积、已用方向的两侧整数化误差和浮点舍入分别留出上界。只淘汰上界严格低于当前第 K 名真实分数的候选。带 -mean 后缀的配置把词表均值量化成一行，与原有 Q8 点积同样计算一次，从输出矩阵中扣除该行后再拟合。计算时把共享得分加到各上界，最后直接读原行得到与完整计算相同的入选分数。首段近似只用来初始化候选。

hidden.patch 和 hidden-other.patch 给三种模型添加显式开关。默认关闭。实验只对输出矩阵为主机可读的连续 Q8_0、无输出偏置或额外缩放的指定结构启用，保留相同词表和原始词号。支持 AVX-VNNI 时使用向量整数点积，其他主机保留标量计算。

## 同一个模型自动选择分段和读取方法

在已经构建 pythia-mean 的前提下，加入较宽首段。第一条生成命令允许 22,000,000 B 的额外常驻数据，第二条允许 26,000,000 B。比较时固定输入、取词数量和随机种子。

    bash multi_build.sh --add ./out pythia-wide-mean
    python3 multi_family.py tune pythia ./out "$model" route_examples.txt --calibration multi_calibration.txt
    python3 multi_family.py generate pythia ./out "$model" "Water boils at" --k 20 --tokens 6 --extra-bytes 22000000
    python3 multi_family.py generate pythia ./out "$model" "Water boils at" --k 20 --tokens 6 --extra-bytes 26000000

tune 在模型旁的 .plans 目录写入已编译配置的索引及其选择结果，GGUF 通过符号链接共用。训练时需保存多份索引，生成只读取一份。未找到合用的索引时计算完整分数。把 --target cpu 加在 generate 命令末尾可优先按拟合样本中的单线程耗时选择。

## 较小的六位和八位辅助表

三个家族都支持在配置名后面加 `-u6` 或 `-u8`。前者每 128 个投影整数用 96 B，后者用 128 B。每段每行另有两个半精度数，共 4 B。两个配置都用扣除均值后的权重拟合，SmolLM2 和 Pythia 累计读 128、256、384 维，GPT‑2 累计读 256、384、640 维。原始 Q8 权重不改动。

    LEVELS="0 3" bash multi_build.sh --add ./out pythia-u6 pythia-u8
    python3 multi_family.py tune pythia ./out "$model" route_examples.txt
    python3 multi_family.py generate pythia ./out "$model" "Water boils at" --k 5 --tokens 6 --extra-bytes 16000000

如果模型目录中还保留其他配置，程序也会把能运行的配置放入比较。下面给出全程逐行判断时的额外字节数。内存预算较小时还可选用整组判断，少保存每行的上界，代价是精算更多行。

| 模型 | 六位 | 八位 |
|---|---:|---:|
| SmolLM2 | 15,492,016 | 20,210,608 |
| Pythia | 15,772,780 | 20,601,964 |
| GPT‑2 | 25,755,580 | 33,796,540 |

原来的变换使用带符号权重和加偏移的输入，整数点积要分别减掉每一行的偏移量。紧凑表把偏移放在权重上，输入保持带符号。对某一段的所有行，修正量都是该段输入整数之和乘以同一个常数。运行时算一次，表里不存。六位表把第四组 32 个数拆成三对位，分别填进前三组的高两位。在乘加指令前解出四组无符号数。标量和 AVX-VNNI 都按这个顺序读取。比例、半径与投影整数都在制作索引时确定，精度降低引起的误差进入重新计算的半径。

## 五位表与独立方向

新包保留原六位、八位、普通投影及完整计算。需要快速试用时，可以只编译一种模型和一种位宽，先运行这些命令。已有 `out` 目录中的底层库时，首个参数可以用 `--add` 代替源码压缩包路径。

    export OPENBLAS_NUM_THREADS=1
    LEVELS="0 3" bash multi_build.sh /data/llama.tar.gz ./out pythia-u5
    model=/data/pythia-70m.Q8_0.gguf
    python3 multi_family.py tune pythia ./out "$model" route_examples.txt --calibration multi_calibration.txt
    python3 multi_family.py generate pythia ./out "$model" "Water boils at" --k 5 --tokens 6 --extra-bytes 14000000 --target read
    python3 multi_family.py generate pythia ./out "$model" "Water boils at" --k 5 --tokens 6 --extra-bytes 0 --target read

两次生成使用同一随机数初值。第一条允许 14 MB 的索引和工作区，第二条使用全表。要比较更多选项，执行下面两条命令。为其他模型生成时更换模型路径和 `tune`、`generate` 后的名称。

    LEVELS="0 3" bash multi_build.sh --add ./out pythia-axis-u6 smol-u5 smol-short-u5 smol-wide-u6 gpt2-u5 gpt2-axis-u5
    python3 multi_family.py tune pythia ./out "$model" route_examples.txt --calibration multi_calibration.txt

| 编译参数 | 累计整数列数 | 独立的半精度方向 | 每个整数位数 |
|---|---|---:|---:|
| pythia-u5 | 128、256、384 | 1 | 5 |
| pythia-axis-u6 | 128、256、384 | 1 | 6 |
| smol-u5 | 256、384、512 | 0 | 5 |
| smol-short-u5 | 128、256、384 | 1 | 5 |
| smol-wide-u6 | 256、384、512 | 0 | 6 |
| gpt2-u5 | 256、384、640 | 0 | 5 |
| gpt2-axis-u5 | 256、384、640 | 4 | 5 |

每个五位表块用 80 B 表示 128 个投影整数。前两组各 32 个字节，低五位各存本组编码。第三组占第一组的高三位和第二组的两个空余位。第四组用余下的一个位和末尾 16 B。所有编码加 16 后保存，点积在每段扣除公共偏移。独立方向存储在变换的末端，保留半精度系数，输入仍由 GGML 点积给出。对应舍入误差乘以单独系数后加进上界的平方，程序把每次重新读取也计入选择成本。

`--extra-bytes` 约束选词所需的辅助数组，不含原模型、上下文缓存与程序本身。建表一次只处理一个模型选项，磁盘会保留全部已建表。实际使用时加载选择结果对应的表。演示文本只有少数条，比较主机用时请用代表自身应用的输入重新执行 `tune`。
