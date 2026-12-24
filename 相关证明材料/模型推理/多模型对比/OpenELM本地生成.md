# 在 llama.cpp 中运行 OpenELM 的完整词表筛选

本包包含 OpenELM-270M 的 CPU 选词实现和两个对照程序。可直接给英文输入续写，也可用自己的模型文件重复完整词表对照。模型采用 16 层、1,280 维、32,000 词和 Q8_0 输出权重。普通程序输出所有词的分数，筛选程序直接取最后一层向量，四位表只负责排除不可能入选的行。最终分数来自原 Q8_0 点积。

## 先生成一句话

Linux 或 WSL 的 x86-64 CPU，安装 G++、CMake、Ninja、Git、zlib 开发包和 Python 3。把 [llama.cpp 源码](https://github.com/ggml-org/llama.cpp/archive/77026f6e6184730c060727c52dd0fe306cd77f2e.tar.gz)存为 `llama.tar.gz`，把 [OpenELM-270M Q8_0](https://huggingface.co/mradermacher/OpenELM-270M-GGUF/resolve/a7c55ba8e1c93d4b1cea941650721dd70f3735d0/OpenELM-270M.Q8_0.gguf) 存为 `openelm.gguf`。在解开的源码目录运行以下命令。编译和推理默认单线程。

    bash openelm_build.sh llama.tar.gz out
    export GEMWHU_BLOCK_INDEX="$PWD/center4.idx"
    out/openelm-top openelm.gguf pack center4
    python3 openelm_requests.py openelm.gguf center4.idx --prompt "Once upon a time" --steps 8
    out/openelm-top openelm.gguf dual 1 8 0.8 49152 "Once upon a time"

`center4` 由权重直接构建，文件为 23,105,384 B，无需校准文本。Python 命令对 K 为 1、5、20 分别执行普通方式和筛选方式，核对完整词号序列，再打印生成文本。上面的 K 为 1 时输出 “Once upon a time, there was a man named John.”。最后一条命令只运行一次筛选，换成 `plain` 就用原输出层。单次演示会再打印词号。提示和续写共用 512 个输入位置，生成到结束词时提前停止。

## 重做旋转索引和题目比较

在 Python 环境中安装 NumPy、PyYAML、tqdm、requests 和 PyArrow。将 [WikiText-2 raw validation](https://huggingface.co/datasets/EleutherAI/wikitext_document_level/resolve/647234772b9554e208af6c826f23b99e3cac88c8/wikitext-2-raw-v1/wikitext-2-raw-v1-validation.parquet) 和 [ARC-Challenge validation](https://huggingface.co/datasets/allenai/ai2_arc/resolve/210d026faf9955653af8916fad021475a3f00453/ARC-Challenge/validation-00000-of-00001.parquet) 分别保存为 `wiki.parquet` 与 `arc.parquet`。

    export OPENBLAS_NUM_THREADS=1
    python3 elm_corpus.py wiki wiki.parquet wiki.bin
    out/openelm-features openelm.gguf wiki.bin train.x 64 > train.csv
    python3 elm_export.py out openelm.gguf train.x rotate4.idx
    export GEMWHU_BLOCK_INDEX="$PWD/rotate4.idx"
    python3 elm_corpus.py arc arc.parquet arc.bin
    out/openelm-features openelm.gguf arc.bin arc.x 32 > arc.csv
    out/openelm-top openelm.gguf bench arc.x > scores.csv
    python3 openelm_requests.py openelm.gguf rotate4.idx --repeat 4 --steps 16 --save live.csv

- 取 WikiText 中前 16 个满足长度要求的文档，每篇 64 个位置，生成 24,910,192 B 旋转索引。题目取 ARC-Challenge 验证集原顺序前 128 条，每题取 32 个位置。题目仅用于提取激活和核对排名。
- `openelm-features` 同时读取隐藏向量和原输出分数，核对独立 Q8_0 投影。单独测选词时，每个位置比较前 1、5、20 名的词号、分数、次序与抽样。校验上界的时间单列。独立重编的 12,288 组结果与原程序逐项相同。
- 真实请求由 `openelm-texts.csv` 提供，8 个提示，各测 3 个 K 和 4 次交替顺序。96 对请求各生成 1,536 个相同词元。普通程序用时 67.241 秒，筛选程序用时 66.466 秒，省时 1.15%。续写省时 2.59%，首词多用 4.23%。这组数保留全部输入位置的隐藏向量，供末位置优化对照。

源码附带 [llama.cpp](https://github.com/ggml-org/llama.cpp) 的两份变更和运行示例。模型说明见 [Apple OpenELM](https://huggingface.co/apple/OpenELM-270M)。包内不含模型和语料正文。
