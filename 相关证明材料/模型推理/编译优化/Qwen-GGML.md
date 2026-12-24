# Qwen2.5-0.5B 的完整词表选词

[English](Qwen-GGML-en.md)

CPU 版 llama.cpp 可以直接输出末层向量。程序以分块四位表计算上界，仍有机会入选的词用原 GGML Q8_0 点积重算。生成时保留前 K 个有序词号和原分数。需要所有分数时可走完整输出的普通模式。两种模式用同一模板、温度和抽样器。模型有 151,936 个词号，输出维度 896，24 层。

## 在 Linux 或 WSL 使用

需要 x86-64 CPU、支持 C++17 的 G++、CMake、Ninja、Git、zlib 开发包和 Python 3。默认只用一个编译任务和一个模型线程。先在压缩包解开的目录准备下列两个文件。

- [llama.cpp 对应源码](https://github.com/ggml-org/llama.cpp/archive/77026f6e6184730c060727c52dd0fe306cd77f2e.tar.gz)保存为 llama.tar.gz。
- [官方 Qwen2.5-0.5B-Instruct Q8_0](https://huggingface.co/Qwen/Qwen2.5-0.5B-Instruct-GGUF/blob/main/qwen2.5-0.5b-instruct-q8_0.gguf)保存为 model.gguf。

    bash qwen_build.sh llama.tar.gz out
    python3 qwen_demo.py center model.gguf
    python3 qwen_demo.py chat model.gguf --k 1 --steps 16
    python3 qwen_demo.py compare model.gguf --k 1 5 20 --steps 16

编译脚本在 out 下展开源码，保留原压缩包。首次运行 center 生成 76,880,592 B 的去中心表，此后可复用。chat 默认询问数字排序，可以加 --prompt "请解释向量点积"。示例贪心输出 2, 3, 7, 9。把抽样范围设为前五或前二十后，完整模型本身可能给出其他顺序。compare 比较每次生成的所有词号，顺序交替，计时包含提示处理和文字恢复，排除进程启动和模型载入。两种模式独立维护历史，每条提示都重新开始。

## 复现英文校准和中文检验

使用 Python 环境安装 NumPy、PyYAML、tqdm、requests、PyArrow。GGUF 读取程序来自本次构建的 llama.cpp 源码。先将 [WikiText-2 raw validation](https://huggingface.co/datasets/EleutherAI/wikitext_document_level/resolve/647234772b9554e208af6c826f23b99e3cac88c8/wikitext-2-raw-v1/wikitext-2-raw-v1-validation.parquet)保存为 validation.parquet，从 [CMRC 2018 数据目录](https://github.com/ymcui/cmrc2018/tree/c0eb1b6ba219847457e6af3180da722bbeb656af/data)取开发集 3,541,681 B，保存为 dev.txt。

    python3 qwen_corpus.py wiki validation.parquet wiki.bin
    python3 qwen_demo.py features model.gguf --input wiki.bin --positions 64 --save out/english.x
    python3 qwen_demo.py fit model.gguf --input out/english.x --index out/rotated.idx
    python3 qwen_demo.py compare model.gguf --index out/rotated.idx --k 1 5 20 --repeat 2
    python3 qwen_corpus.py cmrc dev.txt cmrc.bin
    python3 qwen_demo.py features model.gguf --input cmrc.bin --positions 32 --save out/held.x
    python3 qwen_demo.py bench model.gguf --input out/held.x --index out/rotated.idx --save out/scores.csv

也可以用 qwen_corpus.py text my.txt local.bin。每行一段 UTF-8 正文，留足前 16 个词及所需的后续词。compare 可以用 --questions prompts.txt 读取每行一道问题，用 --save 保存每次的用时及词号。

## 如何复核

- qwen-features 同时读取末层向量和原分数，要求独立投影与原始 GGML 图的每个分数逐位相同。qwen25-held.csv 固定 128 篇文档的来源编号，正文不在包中。
- qwen_export.py 直接从输出行及校准向量生成实际 Q8 变换。先量化再求逆，Q4_0 的残差长度和近似权重长度向上舍入。额外表为 78,037,464 B，无需旧五位表。
- bench 对每个位置的前 1、5、20 名逐一检查词号、原分数、同分次序、抽样概率和抽中的词。温度 0.8，种子 49152。计时结束后再逐行比较上界和完整分数。可以在标准错误输出看到 minimum_upper_slack。
- 原始对照中 4,096 个中文位置逐项吻合。第一名平均需重算 923 行，权重总读取量为完整模式的 54.56%，选词线程时间为 69.10%。六道中文问题的 72 对常驻请求合计耗时少 5.16%。重新装载模型的短请求反而更慢。不同 CPU 的归约次序和实际用时可用上述命令复查。

## 开发入口

[原始 Qwen2 计算图](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/src/models/qwen2.cpp)中的 result_norm 是原分类器的输入。hidden.patch 和 hidden-qwen25.patch 共同加入可选的 llama_hidden_only。block_head.hpp 读取上界表并选择候选，dual_top.cpp 调用 GGML 点积与 llama.cpp 抽样器，resident25.hpp 提供常驻执行。普通输出路径继续可用。编译时使用配套的头文件和库。

    out/qwen-top model.gguf plain 1 16 0.8 49152 "用一句话介绍武汉。"
    GEMWHU_BLOCK_INDEX=out/rotated.idx out/qwen-top model.gguf dual 1 16 0.8 49152 "用一句话介绍武汉。"

原依赖及引用见 [llama.cpp](https://github.com/ggml-org/llama.cpp)、[Qwen](https://huggingface.co/Qwen/Qwen2.5-0.5B-Instruct-GGUF)、[WikiText](https://huggingface.co/datasets/EleutherAI/wikitext_document_level)和 [CMRC 2018 论文](https://aclanthology.org/D19-1600/)。源码包不含权重与语料正文。
