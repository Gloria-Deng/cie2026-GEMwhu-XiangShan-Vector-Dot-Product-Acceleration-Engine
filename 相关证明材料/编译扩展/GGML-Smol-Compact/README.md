# SmolLM2 完整 Q8 词表的三段选词

适用 SmolLM2-135M 的 30 层 Llama 结构，隐藏宽度 576，输出矩阵为 49,152 × 576 的 Q8_0。程序用同一层输出先算 256 个方向，按需要补到 384 和 512 个方向，贪心时只淘汰上界低于当前最高真实分的行组。取前 K 个时，比较对象为当前第 K 名的真实分数。最后使用 GGML 的原 Q8 点积决定词号。平分取较小编号。支持在分数最高的 K 个词内采样。需要全量分数时保留原图。

## 在 Linux 或 WSL 构建

使用 llama.cpp 指定版本 的 源码压缩包。需要 CMake、Ninja、Git、G++、zlib 开发文件、Python 3.10 以上、NumPy、tqdm、requests、PyYAML。官方 GGUF Python 库从源码目录加载。解压本示例，在该目录执行。模型路径替换成自己的本地文件。

    bash smol_build.sh /data/llama.tar.gz ./out
    OPENBLAS_NUM_THREADS=1 python3 smol_example.py ./out /data/smol-q8.gguf ./example

构建脚本把源码解到单独目录并应用 hidden.patch。默认一个编译进程。示例从 12 段短提示和续写收集样本，在 example 生成模型链接和旁边的 model.gguf.dual。原始 GGUF 保持原样。更换提示时可以加 --calibration prompts.txt，按 UTF-8 每行一句。用于部署时应使用有代表性的材料，演示中的少量文本只用于跑通完整过程。

脚本对四条独立文本逐个比较原始计算图、所有分数和仅算贪心最高分的结果。检查输出见 dual-summary.csv、dual-decisions.csv，最后一段原图和三段生成的相同文本见 answer.txt。更换模型时使用另一个输出目录。

## 离线使用

    printf 'sample\tdual\t24\tOnce upon a time, a small boat\n' | ./out/smol-dual ./example/model.gguf --text

每行按制表符分隔，依次填写请求名、方式、最多生成个数和提示文本，合计上下文不超过 512。dual 使用三段索引，plain 使用原图，linear 为逐行完整点积。去掉 --text 可查看每步词号、分数、各阶段行数和单步耗时。读取量按各段实际参与的权重行数计算，缓存行为需要由处理器测量。源码提供 AVX-VNNI 和普通整数两条路径。

## 实现

hidden.patch 在显式开启时返回归一化后的隐藏向量。dual.cpp 负责分词、KV、递推和逐词验证。dual_q8.hpp 对完整后端和分段后端使用相同量化与最终点积。train.py 依据校准集和词表各自的二阶矩建立变换，正则项根据样本数选择。少于 576 个位置时二阶矩的秩不足，采用 0.2，其余用 0.01。可加 `--regularization 0.01` 复现初版。这个选择影响需要精算多少行，词表和最终点积保持不变。索引额外占用 27,287,888 字节。预处理和完整核对在正式生成计时以外完成。

## 前 K 个词与随机生成

构建还生成 smol-top。索引使用相同的 .dual。以下两条用相同温度和种子，分别让三段程序和完整计算图自行续写。各输出一段文本和实际词号。

    ./out/smol-top ./example/model.gguf dual 20 24 0.8 4195 "The cat looked at the open window, then"
    ./out/smol-top ./example/model.gguf plain 20 24 0.8 4195 "The cat looked at the open window, then"
    python3 -B top_example.py ./out/smol-top ./example/model.gguf generated.csv

K 取 1 至 49,152。调用 dual17::Head::top_k(x, K)，x 为 18 个 GGML Q8_0 块，返回值的 words 由高到低排列，每项含 id 与 score。分数相同时取较小的编号。先保留 K 个词，随后按 llama.cpp 的温度与分类采样实现在这 K 项内归一化。比对时两条路径均采用相同的并列顺序。上游只按分数比较时不保证此顺序。若需要完整词表概率或按全词表累计概率截断，使用原图。

如有通过 trace 模式生成的 queries.bin，运行下面命令可逐项比较 K 为 1、5、20 的排序、分数、归一化概率和采样词号。计时采用线程 CPU 时间，order_us 包括从全部分数得到 K+1 项，用多出的一项计算分界差值。

    ./out/smol-top ./example/model.gguf bench queries.bin > ranked.csv

## 分块导出与自动选择

本版本按 1,024 行解码矩阵，生成的投影数据直接写入 .dual。训练样本也分块处理。只在导出时对 256、128、128 维三段分别做正交混合。输出阶段避开额外的显式旋转，最终使用原 GGML 点积。用 `train.py MODEL CALIBRATION --no-rotate` 可以对照未旋转的排列。这里的 CALIBRATION 是 smol-dual 的 collect 模式写出的文件，每个位置有 18 个 Q8_0 块，共 612 B。不指定正则项时，导出器和示例都对少于 576 个位置的输入取 0.2，其他取 0.01。

在第一部分生成 model.gguf.dual 后，可以再根据部署时的输入选择遍历还是索引。使用 UTF-8 文本，每行一段，建议替换小示例，使用与部署用途接近且独立于正式评估的材料。

    python3 -B route_top.py fit ./out ./example/model.gguf route_examples.txt --tokens 4
    python3 -B route_top.py generate ./out ./example/model.gguf "The cat looked at the open window, then" --k 5 --tokens 8 --seed 4175
    python3 -B route_top.py generate ./out ./example/model.gguf "The cat looked at the open window, then" --k 5 --tokens 8 --seed 4175 --extra-bytes 0

第一条命令收集每段实际产生的查询并用相同输入比较前 1、5、20 项的分数和采样。选择结果写到模型链接旁的 .route.csv。重新训练或更换使用场景后重新执行。第二、三条使用相同温度和随机种子。选择依据是显式读取的权重字节数。在一台给定主机上，实际时间还受缓存、指令集和线程影响。

- plain 使用完整计算图。预算放不下索引、没有生成策略表或 K 不在表中时采用这种方式。
- dual 使用完整的三段选择。索引文件为 27,287,888 B。扣除 16 B 文件头并加四行部分和，占 27,533,632 B。参数 `--extra-bytes` 只约束这部分数据。模型、上下文、采样数组及程序自身另算。
- switch 用查询经变换后最后一段的误差半径与总长度之比决定是否切回逐行计算。触发时从相同的最终激活开始，并且仍计入变换矩阵已经读取的 352,512 B。选切换阈值时按段轮流留出，只有平均节省量高于其标准误时才选动态方式。

bench 模式的输出中，scanned 为 1 表示已切回完整遍历。此时权重读取为 352,512 加 49,152×612 B。scanned 为 0 时读取为 352,512 加 49,152×268 加 140×(second+third) 加 612×exact B。对选中 plain 的请求无需读取变换矩阵。
