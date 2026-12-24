# 在标准 RISC-V Linux 上续写一句英文

运行只需解压后的 `gemwhu-rvv`。这个静态程序包含 Stories15M 的六层 Q8_0 权重、分词表和完整 32,000 词号的精确选词程序。可单独复制到支持 RV64GCV、RVV 1.0 的 Linux 设备上，不需要安装 Python 或推理框架。默认程序为 13,673,744 B。128 位时，相邻两个输入位置共读四行权重，用整数恢复权重缩放。遇到单独的位置，仍按一个位置计算。其他向量长度保留 GGML 查表。两种方式都只用标准向量指令。

## 直接运行

    chmod +x gemwhu-rvv
    ./gemwhu-rvv "Once upon a time" 4

末尾数字指定最多生成几个词元。英文和数字都可改。示例得到以下四行。

    input 1 9038 2501 263 931
    output 29892 727 471 263
    rows 4 16 328 68
    Once upon a time, there was a

第一行是含起始词的输入。第二行是新增的词号。第三行逐词列出实际精算的原始权重行数，其余行经过上界筛选。最后一行是解码后的完整文字。最后一个输出尚未送回模型，因此缓存最多使用 64 + 16 − 1 = 79 个位置。

- 省略英文时只输入起始词，省略数字时最多生成 4 个词元。
- 输入含起始词最多 64 个，输出为 1 到 16 个。引号能保留空格和标点。词元数量与英文单词数量可能不同。
- 遇到故事分隔号或结束号会提前退出。另一个分词示例是 `./gemwhu-rvv "John was an" 3` 输出 17623、332、681，拼成 adventurous。

## 在普通电脑上复现

具备 `qemu-riscv64` 的 x86-64 Linux 或 WSL 可执行以下命令。QEMU 用户态实测使用 8.2.2。更换 `vlen` 为 256、512 可复现另外两种向量长度。

    chmod +x gemwhu-rvv
    qemu-riscv64 -cpu rv64,v=true,vlen=128,elen=64,vext_spec=v1.0 ./gemwhu-rvv "Two little kittens" 8

输出的故事为 “Two little kittens, Jack and Jane, were playing in”。程序只向终端打印结果，无需网络和外部权重文件。

## 从 C 源码编译

解压后进入 `src`，使用 Python 3、GNU Make 与 [xPack RISC-V GCC 14.2.0-3](https://github.com/xpack-dev-tools/riscv-none-elf-gcc-xpack/releases/tag/v14.2.0-3)。编译和链接所需数据均在此目录。默认在当前目录生成 `gemwhu-rvv`，上层随附的程序保持不变。

    cd src
    make
    cmp gemwhu-rvv ../gemwhu-rvv

交叉编译器不在 PATH 中时，用 `make GCC=/opt/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-gcc`。也可使用下列命令让 Clang 18 编译 C，继续用 xPack 的汇编器、链接器与运行库。

    make CLANG=clang-18 TARGET=gemwhu-clang

`fixed8_cli.h` 处理分词、英文输出与 Linux 入口。`infer.c` 执行六层推理，`fixed8_portable.h` 按向量长度选择投影，`fixed8_compact.h` 中启用标准加宽乘法，`fixed8_select.h` 保留同分时较小的原始词号。`weights.bin` 保存模型和筛选所需的表，`text_*.bin` 保存分词用的字节、偏移、次序及合并优先级。两种编译器均在 QEMU 的三种向量长度下核对了五个开头，含自然结束的示例。

## 为什么同一个文件能在三种向量长度下使用

程序调用 `__riscv_vlenb()`，读出每个向量寄存器的字节数。按实际位宽选择实现的做法也见 [llama.cpp 的 RISC-V 量化函数](https://github.com/ggml-org/llama.cpp/blob/master/ggml/src/ggml-cpu/arch/riscv/quants.c#L944-L951)。本程序保留原有 32 项一块的 Q8_0 量化，重排 30 个层内矩阵。每四行的 128 个整数连续存放，四个原始缩放保存在矩阵尾部。输入缩放随英文改变，始终按原方法查表。

编译时，`fixed8_layout.py` 检查 186,624 个权重缩放，并将结果写入 `weights-mode.inc`。它们都是 FP16 正规正数，故可用 `(h << 13) + (112 << 23)` 还原 FP32 位型。寄存器为 16 B 时，一次读八个向量寄存器正好取回四行整数。寄存器更长或模型中存在不满足条件的缩放时，改用明确指定读取长度的标准向量函数和查表。原词表精算顺序不变。

在 `src` 中可重新编译三份旧程序。`SINGLE=1` 与默认程序使用相同的四行布局，保留之前逐位置读取的实现。

    make PACKED=0
    make PACKED=1
    make SINGLE=1

|GCC 14.2 的六层程序|文件大小，B|128 位首词指令|256 位首词指令|512 位首词指令|
|---|---:|---:|---:|---:|
|原布局 `gemwhu-rvv-original`|13,753,128|3,515,362|3,493,198|3,481,933|
|四行查表 `gemwhu-rvv-packed`|13,669,792|2,625,658|2,603,782|2,592,661|
|逐位置 `gemwhu-rvv-single`|13,670,752|2,116,771|2,594,689|2,583,568|
|128 位可共读 `gemwhu-rvv`|13,673,744|2,112,228|2,590,726|2,579,857|

运行 `./gemwhu-rvv "" 1` 时，四份程序都从起始词生成 Once，词号 9038，精算 16 行。128 位 GCC 版相对原布局少 39.91% 指令，相对四行查表少 19.55%。前者还改变方向表和权重布局。此时只有一个输入位置，无法共读。新旧程序在这个例子上的小差异包括编译结果变化。Clang 18.1 的 128 位程序从逐位置的 2,146,470 条变为 2,154,521 条，多 0.38%。实际比较两个位置要用下表中的多词元输入。

复算首词时，可在 Linux 终端运行以下命令。QEMU 8.2.2 的 [单条指令翻译选项](https://www.qemu.org/docs/master/user/main.html)让每个翻译块只包含一条目标指令，关闭块间直接跳转后，边执行边统计记录行数。范围从 Linux 程序入口到退出，包括分词和输出。这里统计指令，不能据此计算处理器周期。

    qemu-riscv64 -one-insn-per-tb -d exec,nochain -cpu rv64,v=true,vlen=128,elen=64,vext_spec=v1.0 ./gemwhu-rvv "" 1 2>&1 >/dev/null | grep -c '^Trace '

## 两个位置如何复用权重

相邻两个输入位置先后经过相同的 30 个矩阵。`fixed8_tile.h` 仍按位置先后更新注意力和 KV。`fixed8_compact_pair.h` 每次把四行权重和四个缩放读入一次，作用于两组不同的输入。每个位置独立累加。向量寄存器为 128 位、权重缩放均符合上面条件时才进入这段代码，无需 Zvfhmin 和自定义点积指令。两份程序使用同样的 6,345,216 B 层内矩阵。新版文件增加 2,992 B。

用 GCC 14.2 在 QEMU 8.2.2、128 位向量下比较两份静态程序，从入口计到退出。两份程序的输入、输出词号、逐词精算行数和文字完全相同。下表给出指令数，不能换算为真实设备的用时。

|输入和实际生成词元数|逐位置|按位宽选择共读|指令减少|
|---|---:|---:|---:|
|Once，2 入 1 出|3,854,798|3,340,415|13.34%|
|John was an，4 入 3 出|12,126,622|11,089,333|8.55%|
|Lily 的故事，14 入 16 出|58,605,264|54,964,097|6.21%|
|Tom 的故事，64 入 4 出|122,682,392|106,425,631|13.25%|
|遇分隔号提前结束，64 入 13 出|144,825,565|128,597,064|11.21%|

在解压目录可直接运行下列命令。对两个程序分别加上前文的单条指令翻译选项，即可复算第一组。两次都返回 `output 2501` 和 `rows 4`。

    ./gemwhu-rvv "Once" 1
    ./src/gemwhu-rvv-single "Once" 1

## 可选的第二组后缀上界

在解压目录的 `src` 里运行 `make AFFINE=1 PACKED=auto` 可使用按向量长度选择的第二组上界版本，得到 `gemwhu-rvv-affine-auto`。用原布局比较时运行 `make AFFINE=1`，得到 `gemwhu-rvv-affine`。它保留原有权重顺序和第一组判断。只有原本还要精算后缀时，才用额外的 Q8 向量计算更紧的上界。默认的 `gemwhu-rvv` 可以继续使用。Clang 可用 `make AFFINE=1 CLANG=clang-18 TARGET=gemwhu-clang-affine`。

    ./gemwhu-rvv-affine "John was an" 3

    input 1 2259 471 385
    output 17623 332 681
    rows 560 148 8
    John was an adventurous

相同输入在只用第一组上界的原程序中精算 1,136、148、200 行。新表共 1,394 B，原布局的 GCC 静态程序从 13,753,128 B 增至 13,755,664 B。两种编译器在 128、256、512 位向量下各执行五个开头。两种上界所得的输出词号、文本和自然结束位置均相同。

## 减少方向表占用

在 `src` 下执行 `make SHORT=1`，得到 `gemwhu-rvv-short`。执行 `make AFFINE=1 SHORT=1` 可同时使用第二组上界。两个命令只需上述工具链和 Make。Clang 仍可用 `CLANG=clang-18`，指定另一个 `TARGET` 文件名即可保留 GCC 程序。

    make SHORT=1
    ./gemwhu-rvv-short "Once upon a time" 4
    make AFFINE=1 SHORT=1
    ./gemwhu-rvv-affine-short "John was an" 3

方向表每行只有一个系数。短表去掉每块中原来占位的两个零字节，用向量归约连续累加，最后再取回整数。原始词表与六层运算仍逐块使用 Q8 的缩放。源文件 `weights.S` 只把对应的那张表放进静态程序。GCC 的两个新程序分别为 13,670,112 和 13,671,904 B。原表与短表在 GCC 和 Clang、128 至 512 位向量、五个英文开头上的词号、精算行数、文本和结束位置逐项相同。

## 可选的四行向量缩放

在 `src` 里用 `make PACKED=1` 可以在所有向量长度下都选择查表。它调用 `fixed8_layout.py` 从 `weights.bin` 生成 `weights-packed.bin`。原文件保留。重排的 30 个矩阵总长仍为 6,345,216 B，部署时只需复制编好的程序。该选项已启用方向短表。

    make PACKED=1
    ./gemwhu-rvv-packed "Once upon a time" 4
    make PACKED=1 AFFINE=1
    ./gemwhu-rvv-affine-packed "John was an" 3

`fixed8_portable.h` 使用标准 RVV 加宽乘法和归约，把四行整数结果拼在一起，用原 GGML 转换表将四个缩放系数读成 FP32。程序无需半精度向量扩展或赛题指令。每 32 项先乘缩放，再累加，浮点顺序与原程序相同。GCC 两个程序分别为 13,669,792 B 和 13,671,648 B。Clang 可在上述命令后追加 `CLANG=clang-18 TARGET=gemwhu-clang-packed`，与双上界组合时给 TARGET 另取文件名。

用 GCC 14.2 和 Clang 18.1，在 QEMU 的 128、256、512 位向量下各执行五个开头。纯查表、按长度逐位置计算、128 位共读三份程序分别测量两种上界，每组 60 次、468 个输出，词号、精算行数、文字和自然结束位置都与相应原程序一致。QEMU 用于检查功能，设备性能请以实际运行结果为准。

数据来自 [Stories15M Q8_0](https://huggingface.co/ggml-org/tiny-llamas/blob/def3e2dd70df35ecbf6403ea347de4c5977220c1/stories15M-q8_0.gguf)。量化运算基于 [llama.cpp 的 GGML](https://github.com/ggml-org/llama.cpp/tree/77026f6e/ggml)。分词顺序沿用 [SentencePiece BPE](https://github.com/google/sentencepiece/blob/master/src/bpe_model.cc) 的相邻合并规则。相关许可文件在 `licenses` 目录。

## 奇数输入的共读示例

首页命令 `./gemwhu-rvv "Once upon a time" 4` 含 5 个输入词元。128 位 GCC 程序的逐位置版本为 15,573,680 条 QEMU 指令，共读版本为 14,527,342 条，少 6.72%。两个版本都输出 `29892 727 471 263`，精算行数为 `4 16 328 68`，有效历史为 110,592 B。输入长度为奇数时，最后一个位置按单位置路径处理。256 位和 512 位只用功能复现，输出与 128 位相同。
