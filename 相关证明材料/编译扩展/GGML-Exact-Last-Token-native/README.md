# 用同一次 llama.cpp 构建运行两款模型

这套 CPU 实现适用于 OpenELM-270M Q8_0 英文续写与 Qwen2.5-0.5B-Instruct Q8_0 对话。保留普通输出层，同时提供完整词表的精确 Top-K 筛选。运行时只返回末位置的隐藏向量，使用四位索引给每行估计上界。仍有机会入选的行由原始 Q8_0 点积重新评分。原始词号决定同分次序。

## 先试一个问题

在 Linux 或 WSL 的 x86-64 CPU 上安装支持 C++17 的 G++、CMake、Ninja、Git、zlib 开发包和 Python 3。在解出的目录保存 llama.cpp 对应源码 为 `llama.tar.gz`。可任选一款模型，下载 OpenELM Q8_0 为 `openelm.gguf` 或 Qwen Q8_0 为 `qwen.gguf`，只执行相应模型的命令。

    bash selected_build.sh llama.tar.gz out
    python3 generate.py openelm openelm.gguf "Once upon a time" --steps 8 --check
    python3 generate.py qwen qwen.gguf "23 加 19 等于多少？只写结果。" --steps 16 --check

首次执行会在 out 下根据模型权重建立居中四位索引，后续请求复用。默认用一个模型线程。编译也只用一个任务。加 `--check` 会再调用原始输出层，核对每个词号与文本。仅看原版可用 `--plain`。默认取首选，`--k 5` 或 `--k 20` 先取前 K 名再按温度 0.8 和种子 49152 采样。输入模板与输出共用 512 个输入位置，遇到结束词提前停止。

## 如何只取最后一个位置

原程序的输入批次处理会在请求嵌入时返回每一个输入位置。生成只读取最后一行。补丁 `hidden-selected.patch` 在隐藏向量专用模式、单输出、因果注意力、无池化同时成立时复用普通生成的位置选择。原嵌入接口及批量取样仍保留。

`selected_requests.py` 依次调用共用同一模型的三个上下文。每个请求都清空历史，三种方式分别是原始完整分数 plain、全部位置隐藏向量 dual、仅末位置向量 last。单次命令中的 dual 已使用末位置，同名的三方对照接口则保留了旧实现。两个筛选路径都不创建完整词表分数数组。需要处理全部分数的应用可以直接走 plain。

## 复现实测所用的旋转索引

以下步骤才需要 NumPy、PyYAML、tqdm、requests、PyArrow。将 WikiText-2 raw validation 存为 `wiki.parquet`。两种模型分别取同样的 16 篇校准文本，每篇最初 64 个位置。索引分别占 24,910,192 B 与 78,037,464 B。

    export OPENBLAS_NUM_THREADS=1
    python3 openelm/elm_corpus.py wiki wiki.parquet wiki.bin
    out/openelm-features openelm.gguf wiki.bin elm.x 64 > elm-features.csv
    python3 openelm/elm_export.py out openelm.gguf elm.x elm.idx
    out/qwen-features qwen.gguf wiki.bin qw.x 64 > qw-features.csv
    python3 qwen/qwen_export.py out qwen.gguf qw.x qw.idx

以下是调试输出位置、试用新问题和完整计时的命令。调试方式会分别打印输入批次和拆分后的同一批次，所以同一组数量会出现两次。OpenELM 的首个短提示应看到 1、22、1 个输出位置，Qwen 为 1、24、1 个。

    python3 selected_requests.py openelm openelm.gguf elm.idx --debug --steps 1
    python3 selected_requests.py qwen qwen.gguf qw.idx --debug --steps 1
    python3 generate.py qwen qwen.gguf "简述向量点积的用途。" --index qw.idx --k 5 --check --tokens

    python3 selected_requests.py openelm openelm.gguf elm.idx --save elm-short.csv
    python3 selected_requests.py qwen qwen.gguf qw.idx --save qw-short.csv
    python3 selected_requests.py openelm openelm.gguf elm.idx --group long --k 1 --steps 4 --save elm-long.csv
    python3 selected_requests.py qwen qwen.gguf qw.idx --group long --k 1 --steps 4 --save qw-long.csv
    python3 selected_requests.py summary elm-short.csv qw-short.csv elm-long.csv qw-long.csv

## 结果和读法

每个短提示使用三个 K、六种执行次序，各输出最多 16 个词元。长提示只测首选，最多 4 个输出。计时从收到已经加载模型的请求开始，包括清空历史、分词、推理、选词与还原文本。首词和续写的单独计时从模型执行开始。所有组先核对词号和输出方式，再按提示整组重抽 20,000 次。三种方法各生成 3,750 个词元，共 288 组，逐个相同。可在 results 目录查看每次请求及汇总。

|模型|提示数|输入词元|组数|原版合计|末位置合计|节时及 95% 区间|
|---|---:|---:|---:|---:|---:|---:|
|OpenELM 短提示|8|18 至 24|144|93.284 s|90.263 s|3.24%（2.01% 至 4.35%）|
|Qwen 短提示|6|17 至 27|108|110.252 s|102.456 s|7.07%（5.68% 至 8.45%）|
|OpenELM 长提示|3|80 至 209|18|16.769 s|16.398 s|2.21%（−0.77% 至 4.49%）|
|Qwen 长提示|3|62 至 184|18|26.225 s|25.090 s|4.33%（1.91% 至 7.33%）|

短提示与原版相比，OpenELM 首词和续写分别省时 0.55%、4.01%，首词区间跨过零。Qwen 分别省时 2.09%、8.82%。只比较两种隐藏向量程序，整次请求分别省时 1.84% 与 1.04%。长提示每个模型仅三例。以上时间来自本机 x86-64 CPU。RISC-V 指令和香山周期另用处理器程序测量。

包内保留应用、四份源码修改、示例输入与实测数表。原始代码见 llama.cpp，模型说明见 Apple 与 Qwen。权重与校准语料由上述来源单独取得。
