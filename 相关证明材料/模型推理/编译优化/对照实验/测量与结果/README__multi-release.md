# llama.cpp 的完整 Q8 词表精确选词示例

使用原有 GGML 计算图得到最后一层输出，按需要读词表。普通路径保留完整分数。扩展路径只为贪心或原始分数前 K 名提供结果，最终入选分数仍由 GGML 的 Q8_0 向量点积决定。分数从高到低排序，同分时优先较小原始词号。

| 配置 | 模型及结构 | 累计投影宽度 | 词表行处理 |
|---|---|---|---|
| smol | SmolLM2-135M，30 层，576 维 | 256、384、512 | 49,152 行，共用词嵌入 |
| pythia-mean | Pythia-70M，6 层，512 维 | 128、256、384 | 50,304 行，独立输出矩阵，扣除共同均值 |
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

每个候选先在变换空间累加一段整数点积。对剩余方向的点积、已用方向的两侧整数化误差和浮点舍入分别留出上界。只淘汰上界严格低于当前第 K 名真实分数的候选。两种 -mean 配置把词表均值量化成一行，与原有 Q8 点积同样计算一次，从输出矩阵中扣除该行后再拟合。计算时把共享得分加到各上界，最后直接读原行得到与完整计算相同的入选分数。首段近似只用来初始化候选。

hidden.patch 和 hidden-other.patch 给三种模型添加显式开关。默认关闭。实验只对输出矩阵为主机可读的连续 Q8_0、无输出偏置或额外缩放的指定结构启用，保留相同词表和原始词号。支持 AVX-VNNI 时使用有符号纠正项加速整数前缀计算，其他主机保留标量计算。
