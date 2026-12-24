# 从固定八项点积到六层完整词表

**在 Windows 上双击「现场复现.cmd」。** 使用 x86-64 WSL 和 Python 3.12。包内带有模型数据、SentencePiece、NEMU、昆明湖 V2 仿真器、RV64 程序和两个 x86-64 主机核对程序。先在整核上执行原题，再用 NEMU 核对同一层的四种投影、标准 RVV 与原题八项的六层首词，再用原题八项执行精确筛选，最后用原题八项执行共读和试猜，核对两段续写的全部词号、有效 KV 与逐位置分数。运行时无需联网或安装 GCC。

在当前目录打开 PowerShell，也可以分步执行。Linux 下去掉每行开头的 `wsl -e`。

    wsl -e chmod +x runtime/run_image runtime/emu
    wsl -e python3 -B live224_core.py
    wsl -e python3 -B fixed8_qkv.py
    wsl -e python3 -B fixed8_model.py
    wsl -e python3 -B fixed8_compact_model.py --kernel overlap512
    wsl -e python3 -B fixed8_proposal.py --compact512 --case bos john

现场第四步使用原题八项、128 位向量、Zvfhmin 和提前读取。NEMU 执行 2,940,908 条，返回 9038。对应整核提交 2,940,914 条，耗时 2,770,920 周期。从保留首选的逐词遍历程序到这一步，周期少 62.74%。用 `wsl -e python3 -B fixed8_select.py` 可单独重跑原先的按输入筛选版。两者都精算 16 行，另用完整词表核对。现场脚本只对第一步的小程序做整核计时。

第四步还可以直接运行 `wsl -e python3 -B fixed8_compact_model.py --kernel rvv512 overlap512`，比较标准宽乘和赛题八项。两份程序使用相同的四行权重、128 位向量、Zvfhmin 和 512 B 预取，分别执行 2,165,546 和 2,940,908 条 NEMU 指令。此前两份完整程序在昆明湖 V2 上分别用 4,737,209 和 2,770,920 周期。想重测两份整核周期，在命令末尾追加 `--measure --out paired-first`。整核仿真需要数小时。

第五步沿用原题八项、四行向量缩放和提前读取。用同一份 RV64 程序分别关闭和开启试猜，完整 Q8 遍历提供对照。起始词生成 Once upon a，接受一次，8,835,188 → 8,145,450 条指令。John was an 生成 adventurous，拒绝一次，15,583,833 → 17,366,140 条指令。两段都用原词表重算每一步的 32,000 个分数。NEMU 指令不包含主机重算的开销。

现场包的 `runtime/fixed8-rollout/count` 和 `scores` 分别记录 NEMU 指令和末层输入、在主机上遍历原词表。两者均为 x86-64 Linux 程序。源码为 `source/contest/run_image.c`、`fixed8_rollout.py` 中的 `monitor` 和 `fixed8_full_scores.c`。用 `--build` 重编试猜和长续写时使用主机 GCC 与下文的 RISC-V 交叉工具链。

## 先核对固定八项

`live224_core.py` 把两组有符号字节和独立计算的结果写入裸机程序。NEMU 读回四个字，香山执行同一段机器码并开启差分。默认答案为 **−16、0、0、0**，成功地址 0x80000068。整个程序提交 53 条指令、实测 4,379 周期，包含启动、存回、比较和退出。可换成两组极值，答案应为 **−130048、0、0、0**。

    wsl -e python3 -B live224_core.py --a -128 -128 -128 -128 -128 -128 -128 -128 --b 127 127 127 127 127 127 127 127

## 只用 NEMU 复算四行扩展的六层首词

    wsl -e python3 -B live224_core.py --model first --nemu-out first-nemu.csv

这一条用四行自定义扩展，从起始词生成 Once。另用交互版完整 Q8 遍历核对首选和 13,824 B 有效 KV。程序的词号 9038、1,355,510 条 NEMU 指令、13,627,984 B 连续内存和有效 KV 字节数写入 `first-nemu.csv`。省略 `--nemu-out first-nemu.csv` 会接着执行数小时的整核差分。原题固定八项的命令见下文。

## 复算原题的 16 个整核程序

先执行上面的 `chmod`。下面第一行只试掩码非法的情形，第二行在同一个目录继续完成其余程序。每项单独启用 NEMU 差分，且比较成功地址、提交指令数和周期。原汇编、机器码和参考输出在 `runtime/contest`，新结果在 `contest-output/contest-results.csv`。指定 `--out 另一个目录` 可以从头执行。

    wsl -e python3 -B fixed8_core.py illegal_mask
    wsl -e python3 -B fixed8_core.py

9 份点积程序共 2,307 组输入，另外有 11 组向量加法和 6 种非法配置。它们成功后停在等待循环，观察总周期不能用来比较速度。安装了 GNU RISC-V 裸机汇编工具后，可执行以下命令，单独确认 16 份功能程序和 28 份计时程序能从汇编生成相同的机器码。

    wsl -e python3 -B fixed8_core.py --prepare
    wsl -e python3 -B fixed8_timing.py --prepare

## 从源码生成 NEMU

此步骤可选。以下命令在当前目录的 Linux 或 WSL Bash 中执行。需要 GNU Make、GCC、G++、Git、Bison、Flex、awk、tar 和 Python 3。脚本在临时目录内用一个编译进程构建，把生成的 NEMU、驱动程序和香山修改涉及的 Scala 文件放入 `reference-build`。两条命令可用新库分别复算整核点积与六层接受、拒绝。省去命令前的环境变量就会使用包内原库。

    bash source/contest/fixed8_reference.sh
    GEMWHU_REFERENCE="$PWD/reference-build" python3 -B live224_core.py
    GEMWHU_REFERENCE="$PWD/reference-build" python3 -B live224_verify.py

`source/contest` 中的 `vdot.patch` 和 `apply_nemu_patch.py` 分别接入香山、NEMU。`configure.py` 选用 `wakeup_dual_simple_decode`，为 VFEX0、VFEX2 配置两个点积执行单元、向量提前唤醒和符合条件时的普通译码。`install_outer4.py` 与 `VDotAccUnit.scala` 再加入四行点积。可在 `reference-build/src/main/scala/xiangshan/Parameters.scala` 和 `backend/decode/DecodeUnit.scala` 查看结果。上游版本见 `source_revisions.csv`。`处理器/sources` 含 NEMU 离线编译所需源文件和上述步骤涉及的香山原文件。整核使用包内预编译的单核昆明湖 V2，完整处理器源码及编译环境另存于工程中。

## 从 C、汇编和权重重建六层程序

只运行演示时可跳过这一节。重建使用 Linux x86-64 版 xPack GNU RISC-V Embedded GCC 14.2.0-3，编译器单独安装。在当前目录的 Bash 里执行下列命令。若交叉编译器已在 PATH 中，可省略 `--prefix` 和后面的值。

    python3 -B live224_build.py --prefix /opt/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf- --out rebuilt
    GEMWHU_IMAGES="$PWD/rebuilt" python3 -B live224_verify.py
    GEMWHU_IMAGES="$PWD/rebuilt" python3 -B live224_verify.py --fixed
    GEMWHU_IMAGES="$PWD/rebuilt" python3 -B live224_check.py

要同时使用上一步编译的 NEMU，先执行 `export GEMWHU_REFERENCE="$PWD/reference-build"`。只想重建一组时，可在编译命令末尾加上 `full-q8 route-packet route-pairs`，然后运行不带 `--fixed` 的核对命令。

编译器从 `source` 中的推理程序、GGML 算子、启动汇编和各版本投影汇编生成机器码。链接时只拼接每个分片清单中第二段起的模型数据。原程序的第一段只在编译完成后用于比对。脚本还核对成功与失败地址、结果区、栈顶、输入和两组 KV 的地址。全部 14 个程序串行重编约两分钟，实测最高 201,164 KiB。指定 `--out` 保存 203,559,992 B，省略则比较后释放。

`--fixed` 让 NEMU 直接运行用于整核计时的六份固定程序，不改写输入。分别用交互版完整 Q8 遍历核对首词、接受和拒绝。三个输入的输出词号及有效 KV 逐字节一致，分别核对 13,824、41,472 和 82,944 B。由于固定程序预留的 KV 位置更少，两类程序的指令数分别记录。

## 固定八项怎样用到真实模型

在当前目录运行第一行。程序让六层完整 Q8 程序执行到第 0 层投影，取出此时的实际输入、权重和输出，用独立计算核对全部 864 行。然后让四种程序各算两次，逐位比较 6,912 个 FP32 结果。第二行可选，逐一在昆明湖 V2 测量首次和再次调用的周期，需要数小时。

    wsl -e python3 -B fixed8_qkv.py
    wsl -e python3 -B fixed8_qkv.py --measure

标准 RVV、赛题固定八项和十六项累加都调用同一版 GGML 的 Q8 点积。四行版用六层模型实际采用的列交错布局。程序在计时前已准备好各自的权重。计时只含投影调用，输出比较和回报用时在计时区之外。若只比较原题与标准 RVV，在命令末尾加 `rvv vdot8`。要重新编译，可按前一节设置交叉编译器，再加 `--build` 及相同的 `--prefix` 参数。

|第 0 层 864 × 288 的实际投影|首次调用周期|第二次调用周期|
|---|---:|---:|
|标准 RVV|270,085|248,809|
|原题固定八项|165,952|152,586|
|十六项累加扩展|136,024|135,813|
|交错四行扩展|48,453|42,445|

## 原题指令直接跑完整六层

    wsl -e python3 -B fixed8_model.py
    wsl -e python3 -B fixed8_model.py rvv vdot8
    wsl -e python3 -B fixed8_model.py --measure reuse4-rvv reuse4-vdot8

第一行是现场使用的两份程序，每四行读取一次输入，权重保持 GGML 原有的 Q8_0 排列。第二行是逐行调用 GGML 的原实现。第三行另跑昆明湖 V2 差分，每份可能需要数小时。重编时可在命令末尾加 `--build`，并按前文指定交叉编译器的 `--prefix`。

第一层到第六层的 Q、K、V、注意力输出、前馈投影以及末层 32,000 行均走所选实现。标准版采用 RVV 加宽乘法和加宽求和。八项版每个 32 列的块执行四次原题指令。两版在 NEMU 中逐位核验全部词表分数，并与已有四行扩展程序核对 13,824 B 的六层有效 KV，均从起始词选出 9038。这里的四行共用输入是软件安排，使用原题指令的版本不含十六项累加或四行点积指令。

## 只用原题八项，能否按输入精确选词

在同一份六层程序中保留 32,000 个原始词号。重复的权重行共用一次打分。先用真实输入选择各组需要读取的方向数，再用上界排除整组。剩下的原始 Q8 行按原顺序精算，同分时保留较小词号。起始词只需精算 16 行，输出 9038，最高分 12.25182247，与重新计算的全部 32,000 个分数中的最大值一致。保存全部分数的八项程序用 11,422,603 条 NEMU 指令，直接筛选最高分用 5,110,238 条。若只需首选，下面分别对照逐一精算、去重和筛选。

    wsl -e python3 -B fixed8_select.py rvv vdot8
    wsl -e python3 -B fixed8_select.py --text "Once upon a time" -n 4
    wsl -e python3 -B fixed8_select.py --stories rvv vdot8

第一行运行两份固定首词程序，末尾加 `--measure` 才另做整核计时。第二行可改英文开头，默认用原题八项，预留 79 个位置，最多输入 64 个词元、输出 16 个。第三行在两种指令配置下各续写四段。每次都和单独运行的完整 Q8 程序核对全部输出和有效 KV。核对程序使用四行扩展，参与比较的八项程序仅需标准 RVV 和原题八项。首词与续写程序分别用 `--build rvv vdot8` 和 `--build --stories rvv vdot8` 重编。

## 去重和筛选分别省下多少计算

只要求最高分时，用同一个四行精算函数，分别扫描全部原词号、仅遍历不同权重行、按输入筛选。三种程序都直接保留最高分和原词号。下面三条默认运行原题八项，末尾加 `rvv vdot8` 可以同时比较两种指令。

    wsl -e python3 -B fixed8_select.py --scan vocab
    wsl -e python3 -B fixed8_select.py --scan distinct
    wsl -e python3 -B fixed8_select.py

|写回方式相同的六层首词|精算行|标准 RVV 指令|原题八项指令|八项连续内存 B|
|---|---:|---:|---:|---:|
|逐一精算原词号|32,000|8,029,726|11,406,623|16,528,976|
|只合并相同的行|15,072|5,480,276|7,786,477|11,443,216|
|再按输入选择方向|16|3,564,105|5,110,238|13,416,784|

使用原题八项，去重先少 31.74% 指令。在去重版上增加方向筛选，另少 34.37% 指令，连续内存多 1,973,568 B。六个程序均以末层的实际输入独立重算全部 32,000 个分数，词号 9038 和最高分一致。前文 `fixed8_model.py` 保留完整分数数组，适合逐项核对。这里三条命令只保留最高分。

在原权重布局下，从起始词执行完整六层和按输入筛选时，标准 RVV 为 4,693,224 周期，原题八项为 3,564,569 周期，少 24.05%。两者均选 9038，最高分位型 1094977399，13,824 B 有效 KV 一致。可以执行 `wsl -e python3 -B fixed8_select.py --measure rvv vdot8` 在昆明湖 V2 重新计时，预计需要数小时。

要在同一份原题八项程序中改用两行一起求和，执行下列命令。每 16 次点积净省 5 条指令。六层仍执行 846,352 次点积，首词指令从 5,110,238 降至 4,845,753，选择 9038。可加 `--measure` 复算整核周期。

    wsl -e python3 -B fixed8_select.py --two-rows

### 在另一台 Linux 计算机上单独计时

如需把长时间仿真移到计算节点，先在当前目录中导出程序和已核对的参考结果。下例只运行按输入选词版。复现全词号和仅合并相同行时，在导出命令末尾加 `--scan vocab` 或 `--scan distinct`，并把计算命令中的 `select-vdot8` 换成 `vocab-vdot8` 或 `distinct-vdot8`。

    python3 -B fixed8_select.py --save-images --out images vdot8
    python3 -B fixed8_cluster.py select-vdot8 --runtime runtime --source images --out first/select-vdot8

第二条命令需要 x86-64 Linux、Python 3、GNU time 和`runtime/emu`、`runtime/nemu.so`、`runtime/run_image`。只需把这三个文件、`fixed8_cluster.py` 和 `images` 一并带到目标机。若使用自行重编的参考库，把 NEMU 与对应的 `run_image` 放在同一个运行目录下。程序会核对实际选出的词号、分数、精算行数、末层 306 B 输入及有效 KV，再启动昆明湖 V2。保留 `report.txt` 和 `*-core.csv` 以便复算整核用时。普通复现不需要采集端口。

## 只比较最后一步，复现分差很小的例子

在运行包根目录执行第一条命令，只读取同一个 64 词开头在 RV64 及 x86 原版 llama.cpp 最后一层得到的两份输入。第二条命令再比较全部八份输入、两种指令和三种选词方式。两条命令默认使用包内程序，可离线直接运行。

    wsl -e python3 -B fixed8_head.py --case long-rv long-ggml --kind select
    wsl -e python3 -B fixed8_head.py

对 306 B 的 RV64 输入，4123 排第一，2217 排第二，分差 0.00312519。换成 x86 输入，2217 第一，4123 第二，分差 0.03400326。两种指令都复现了这种变化。程序按原词号独立计算每份输入的 32,000 个分数，检查 1,792 个四行组的上界和最终首选。原题八项在这两份输入上分别精算 960、896 行。该命令从已保存的末层向量开始，六层完整推理用前文的 `fixed8_select.py`。

`--build` 用前述工具链重编六份程序，`--measure` 再执行所选程序的整核差分。若只计时一项，可加 `--case long-rv --isa vdot8 --kind select`。单次整核仿真需较长时间，现场先看默认的 NEMU 结果。

## 两个输入怎样共读权重

第一条只用起始词和 Once，比较逐位置计算与两位置共读。两种程序都要跑完六层，选出 2501，得到 Once upon。第二条用原题固定八项，先逐词生成，再用相同的两位置投影验证一次试猜，演示一次接受和一次拒绝。

    wsl -e python3 -B fixed8_tile.py --case once
    wsl -e python3 -B fixed8_tile.py --case bos john --kind tile guess --isa vdot8

`group` 一次计算一个位置的四行，`tile` 一次计算两个位置各两行，`guess` 在两位置投影上增加试猜。三者都保留原始 GGML 的 Q8_0 行序和同一份精确选词程序。试猜时先计算第一个位置的完整首选，命中后才计算第二个位置的首选。下一次计算会覆盖拒绝位置的 KV。

两条命令默认由 NEMU 执行，逐个核对词号和全部有效 KV。加 `--measure` 在整核单独计时，加 `--build` 用交叉工具链重编。将第一条改为 `--case once --save-images --out images`，即可转到独立节点运行 `python3 -B fixed8_cluster.py tile-vdot8 --case once --source images --runtime runtime --out once/tile-vdot8`。

可以保留原始 Q8_0 行序，把两个位置放在同一段 32 行权重上先后执行。第一条比较三种读取顺序。第二条从起始词出发，比较是否利用这 32 行验证下一个词。两种方法都能加 `--measure` 保留整核周期和对应的等待计数。

    wsl -e python3 -B fixed8_tile.py --kind group tile block32 --case once --out block-first
    wsl -e python3 -B fixed8_proposal.py --block32 --case bos --out block-bos

如需从真实六层程序单独取出两个输入的第 0 层 QKV，请用交叉工具链生成对照程序。将下方路径换成实际前缀。程序对每种方法核对 864 行、两个位置、前后两次执行共 3,456 个 FP32 输出。加 `--measure` 逐个运行整核。

    wsl -e python3 -B fixed8_pair.py --prefix /path/to/riscv-none-elf- --methods single pair block32 --out pair

## 改变方向表的存储，核对上界和六层首词

第一条命令比较原表和三种短表，使用同一份 64 词开头的末层输入。实际执行时核对 1,792 个四行上界、最高分和词号。第二条命令从起始词运行完整六层，用两行归约比较方向表。默认选出 9038，保留 13,824 B 有效 KV。

    wsl -e python3 -B fixed8_short.py --case long-rv --isa vdot8 --out short-head
    wsl -e python3 -B fixed8_short.py --first --two-rows --kernel original wide --out short-first

要把原表与短表都放回真实续写，可以只选两篇。每篇先读入 64 个词元，最多再生成 64 个。程序分别运行两份六层代码，逐字节比较所有已使用的 KV、末层输入和选词结果，再用独立的 C 程序核对每个位置的全部 32,000 个分数。运行包已带所需的两个主机程序。

    wsl -e python3 -B fixed8_short_story.py --documents 8369 12101 --out short-stories

目录里的 `results.csv` 列出两种方法各自的首词、余下生成和完整指令数。`*-steps.csv` 给出每次选词的最高分、次高分、行数与原词号。去掉 `--documents 8369 12101` 可执行全部 32 篇。使用同一个输出目录时会跳过已完成的文章。


执行 `wsl -e python3 -B fixed8_short.py --all-steps --out short-steps` 可重算全部 32 篇、2,025 个位置，两套指令共六种程序。这里使用随包的主机程序独立重算原词表。仅核对第 13345 篇第 6 个位置时，换成 `--position 13345 6`。如需单独对某个程序做昆明湖 V2 差分计时，指定 `--isa vdot8 --kernel separate --measure`。

## 用原题八项在向量内缩放四行

    wsl -e python3 -B fixed8_compact_model.py
    wsl -e python3 -B fixed8_proposal.py --compact --text "Ben and" -n 5

前一条返回 9038，并用 32,000 行独立重算首选。后一条让两个位置共用同一组权重，在同一份程序中比较逐位置、共读、试猜和双上界。均使用 128 位向量、赛题原八项和 Zvfhmin。从起始词计算一次的八项版本需要 13,332,624 B 连续内存。原题八项版可用 `--kernel overlap` 指定。

### 直接复算六层整核周期

默认只执行 NEMU。以下两条在核对词号、分数和有效 KV 后继续执行昆明湖 V2 差分，单条需要数小时，适合离线复查。第一条只输入起始词，第二条再输入 Once。两条可在同一份解压后的六层包内执行，事先用 `wsl -e chmod +x runtime/run_image runtime/emu` 允许执行。

    wsl -e python3 -B fixed8_compact_model.py --kernel overlap512 --measure --out first-core
    wsl -e python3 -B fixed8_compact_model.py --kernel overlap --case once --measure --out once-core

各输出目录中的 `results.csv` 给出 NEMU 指令、整核提交数和周期。`*-xs.txt` 保留成功地址和计数，`*-events.txt` 保留存储和调度计数。整核比 NEMU 多提交 6 条，来自启动及退出。加 `--save-images` 可保存同一次执行的带权重程序。

还可以在预留 79 个位置时检查七种逐位置实现。

    wsl -e python3 -B fixed8_compact_model.py --case once --kernel rvv overlap portable rvvbias bias rvv512 overlap512 --save-images --out compare-once

这条命令会逐字节比较写入同一请求后的权重和输入区、六层有效 KV 与末层输入，输出 `compare-once/once-layout.csv`。每份程序都选中 2501，精算 4 行，有效 KV 为 27,648 B。关闭预取时，标准 RVV 查表用 9,895,311 周期，整数还原用 9,381,172 周期，少 5.20%。使用 Zvfhmin 的标准宽乘和原题八项分别用 9,302,403 和 5,280,611 周期。两者都提前读取 512 B 时，标准宽乘用 8,762,375 周期，原题八项用 5,046,233 周期。相对各自未预取的版本分别少 5.81% 和 4.44%。要重做单项整核计时，指定一种 `--kernel` 并加 `--measure`。

### 单独检查两个已经确定的输入

    wsl -e python3 -B fixed8_proposal.py --compact --once
    wsl -e python3 -B fixed8_proposal.py --compact512 --once

输入为起始词和 Once，只生成 upon。每条命令都在同一程序中比较逐位置和共读，不使用试猜。结果都是 2501，精算 4 行，有效 KV 为 27,648 B。预留 127 个位置。不预取时逐位置和共读为 5,210,687 和 4,614,424 条 NEMU 指令，整核为 5,273,458 和 4,392,512 周期。提前读取 512 B 后为 5,397,311 和 4,707,736 条，整核为 5,033,619 和 4,084,808 周期。以上计时已经在昆明湖 V2 单独完成。加 `--measure` 可重跑，`--once group` 和 `--once tile` 可单选一种方式。

### 用标准向量指令做同样的共读与试猜

当向量为 128 位并支持 Zvfhmin 时，可以使用标准加宽乘法和归约，采用同一个四行权重布局和 512 B 预取。下列两条命令均不使用赛题点积。

    wsl -e python3 -B fixed8_proposal.py --rvv512 --once
    wsl -e python3 -B fixed8_proposal.py --rvv512 --case bos john

第一条比较已知的两个位置。逐位置为 3,929,396 条，共读为 3,370,861 条，均占 15,144,464 B。第二条命中一次时少 558,698 条，拒绝一次时多 1,217,971 条。以上均为 NEMU 指令数。将 `--rvv512` 换成 `--compact512` 就用原题固定八项。两种程序均与完整 Q8 遍历核对输出和有效 KV。

若两边都共读，标准 RVV 与赛题八项在昆明湖 V2 的整核计时分别为 7,767,347 和 4,084,808 周期，后者少 47.41%。这项比较采用相同的两位置输入、四行权重、Zvfhmin 和 512 B 预取。原题八项单独从逐位置改成共读少 18.85% 周期。

128 位向量设备没有 Zvfhmin 时，在同一份六层包内运行以下命令。第一条使用原题八项，第二条使用标准 RVV。都按 127 个位置分配空间，预先核对权重缩放，逐词与完整 Q8 结果比较。

    wsl -e python3 -B fixed8_proposal.py --bias512 --once
    wsl -e python3 -B fixed8_proposal.py --rvvbias512 --once

两条命令均先逐位置、再共读。原题为 5,490,719 → 4,753,852 条，标准 RVV 为 4,022,804 → 3,416,977 条。同一份程序只打开共读，原题八项的整核周期从 5,051,911 降至 4,120,065，少 18.45%。标准 RVV 从 8,860,661 降至 7,809,117，少 11.87%。输出都是 upon（2501），有效 KV 都是 27,648 B。把 `--once` 换成 `--case bos john` 可核对命中与拒绝，或换成 `--text "Once upon a time" -n 4` 检查奇数长度开头。

## 设备只有普通 RVV 时

    wsl -e python3 -B fixed8_compact_model.py --kernel portable
    wsl -e python3 -B fixed8_compact_model.py --kernel portable --case once
    wsl -e python3 -B fixed8_compact_model.py --kernel portable --text "Once upon a time" -n 4

`portable` 不需要半精度转换或赛题指令。第一条命令使用 13,332,432 B，执行 2,644,094 条指令，首选为 9038。第二条加入 Once，得到 2501。第三条输入自选英文。三条命令都从原模型重排 30 个矩阵，在 NEMU 执行后检查缓存和选词。只需首词时用第一条即可。

同一套权重还支持 `--kernel rvv`，需要 128 位向量和 Zvfhmin。用 `--kernel portable rvv overlap --build --prefix riscv-none-elf-` 可从源码重编并逐字节比较。加上 `--stories` 改为运行四个开头。编译工具与前文一致。

提前读取后四个开头的输出均与不提前读取时相同。以下两条分别检查首词和四个开头。提示指令需要占用执行位置，每处理一个位置增加 93,312 条。判断是否值得使用需对比处理器周期。

    wsl -e python3 -B fixed8_compact_model.py --kernel rvv512 overlap512
    wsl -e python3 -B fixed8_compact_model.py --kernel rvv512 overlap512 --stories

128 位向量的设备没有 Zvfhmin 时，可以用整数加宽乘法和加法从相同的权重位型恢复缩放。第一条使用标准 RVV，第二条还使用原题八项。运行前自动检查 30 个矩阵的权重缩放是否全为正规正数，输入激活仍走 GGML 表。加 `--case once` 只生成 Once 后的一个词，加 `--stories` 运行四个英文开头。向量长度不确定时用 `--kernel portable`。

    wsl -e python3 -B fixed8_compact_model.py --kernel rvvbias
    wsl -e python3 -B fixed8_compact_model.py --kernel bias

## 检查长续写中的每一个首选

在 x86-64 Linux 或 WSL 下，使用 Python 3.12 和随包的主机程序。现场先执行第一条命令。它直接读取每个输出位置保存的 306 B 末层输入，从包内还原原始词表，逐行计算每个词的分数，核对最高与次高的词号及浮点位型。

    wsl -e python3 -B fixed8_rollout.py --scores

要从头运行六层模型，下面选取分别包含试猜接受和拒绝的两篇。每篇先读 64 个词，最多生成 64 个词。读入到首个输出为输入处理，此后为续写。

    wsl -e python3 -B fixed8_rollout.py --compact --documents 10857 12101

这一条在同一份四行向量缩放程序中切换逐位置、两位置共读、试猜、后缀双上界四种方式，再对照原权重布局。第 10857 篇试猜 13 次均成功，第 12101 篇拒绝唯一一次提议。去掉 `--documents 10857 12101` 后执行 32 篇，完整程序合计 11,448,084,585 → 10,646,277,865 条 NEMU 指令，少 7.00%。从头完成全部运行需要数小时，结果按篇保存在 `rollout-compact`，重复命令可继续。

加入提前 512 B 读取指令后，用下面的命令重现两篇试猜结果。程序将共读和试猜分别计数。第 9924 篇接受 3 次、拒绝 1 次，节省 125,092 条。第 10235 篇接受 4 次、拒绝 2 次，多用 1,252,626 条。结果另存到 `rollout-compact512`，去掉文章编号及 `--documents` 可继续计算其余文章。32 篇全部重跑后，逐位置到三项全开为 11,825,158,377 → 10,908,018,025 条，少 7.76%，32 篇都减少。单独增加试猜时，29 篇减少、3 篇增加。

    wsl -e python3 -B fixed8_rollout.py --compact512 --documents 9924 10235

同样的四行权重也可以用标准 RVV 加宽乘法和归约。下面的命令用标准指令分别执行四种方式。每篇最后另跑一次原题八项旧程序，逐字节核对有效 KV、末层输入和精算过程，旧程序的指令不计入四项结果。结果另存到 `rollout-rvv512`，去掉 `--documents 9924 10235` 可继续运行其余篇目。

    wsl -e python3 -B fixed8_rollout.py --rvv512 --documents 9924 10235

标准 RVV 加 Zvfhmin 在同一程序中运行上述 32 篇。逐位置、共读、再加试猜、再加后缀双上界分别用 8,738,801,791、8,166,861,951、8,065,160,962、7,996,868,290 条 NEMU 指令。三项合用少 8.49%，32 篇均下降。单独加试猜时有 3 篇增加。每种方式的 2,025 个输出和 55,862,784 B 有效 KV 均通过核对。

以下是原布局的三种方式。共用同一个程序，依次执行逐位置、两位置共读、共读并试猜。

    wsl -e python3 -B fixed8_rollout.py --shared --documents 8369 12101

去掉 `--documents 8369 12101` 可运行全部 32 篇。程序逐词核对三种方式的末层输入、分数、所选词号及有效 KV，再用 `fixed8_full_scores.c` 按原词号重算每个位置的 32,000 行。输出在 `rollout-shared`，总表为 `results.csv`，逐词表以文章编号开头。重复运行会继续处理未完成的文章。要从头计算可用 `--out 新目录`。

去掉 `--shared` 可使用分别编译的三个程序，结果另存到 `rollout-output`。它们的指令排列有差异，比较试猜本身时用同一个程序。两种编译方式都使用 127 个位置的旋转位置编码和 KV。若加 `--build` 从源码重编，还需主机 GCC 和 xPack GCC 14.2.0-3。

### 从某个输出位置核对跳过的行

第 13345 篇的第 6 个输出精算 5,668 行。第一条命令用该位置真实的 306 B 输入分别执行六种选词程序。第二条对全部长续写位置运行标准 RVV 和原题八项的筛选程序，所需时间更长。输入的文章号和位置从 `runtime/fixed8-rollout/fixed8-rollout-steps.csv` 查找，位置从 1 开始。

    wsl -e python3 -B fixed8_head.py --position 13345 6 --out position-check
    wsl -e python3 -B fixed8_head.py --all-steps --out all-steps

每个位置都按原词号计算分数，取前 7,168 个不同权重行中每四行的实际最高分，与 RV64 程序写出的上界比较。对余下的 7,904 行，主机按 124 个可能的停止点独立计算上界。然后从最先精算的组开始，按顺序重放每次取舍，核对实际精算行数、最高分与词号。

### 比较第二组后缀上界

原来先用一个公共向量和半径判断后面的词还有没有机会。新增的 Q8 参考向量只在原判断要求继续时计算一次。两种筛选使用同一份词表权重。下列命令分别比较独立末层、完整六层首词和同一程序中的长续写。

    wsl -e python3 -B fixed8_head.py --kind select affine --position 13345 6 --out compare-head
    wsl -e python3 -B fixed8_tile.py --kind tile affine --case john --isa vdot8 --first --out compare-john
    wsl -e python3 -B fixed8_rollout.py --compare-tail --documents 8369 12101

第一条在第 13345 篇第 6 个输出选 4473，精算从 5,668 行减至 4,644 行。第二条用四个输入生成 17623，六层 55,296 B 有效 KV 一致，精算从 1,136 行减至 560 行。第三条的前三种方式与上文相同，第四种只在共读并试猜时增加第二组上界。运行结果在 `rollout-compare`。带 `-before.csv` 的文件保存原精算行数，带 `-steps.csv` 的文件保存增加判断后的行数。

要从实际权重重算这份 1,394 B 附表，可在有 NumPy 的 WSL 运行 `wsl -e python3 -B fixed8_tail.py --export --out rebuilt`。重建内容为 `rebuilt/fixed8_tail_data.h`。运行已编译程序无需 NumPy。

### 自己输入一句开头，比较四种方式

在本目录执行，替换引号内的英文即可。程序先调用完整 Q8 遍历，之后由同一份原题八项机器码依次切换逐位置、共读、共读加试猜、再加后缀双上界。含起始符可输入 64 个词元，`-n` 为最多生成的词元数，范围 1 到 16。默认生成 3 个。

    wsl -e python3 -B fixed8_proposal.py --text "Ben and" -n 5 --out ben
    wsl -e python3 -B fixed8_proposal.py --text "John was an" -n 3 --out john

第一条得到 “Ben and Lily were playing in”。词号 365、2354、892、8743、297，接受一次，精算从 1,976 行降到 760 行。第二条得到 “John was an adventurous”，拒绝一次。结果目录里的 `nemu.csv` 保存输入、文字、各阶段指令与提议结果，`steps.csv` 逐词列出前两名与精算行数。两个例子都核对每个输出和有效 KV。

### 只改变试猜开关

    wsl -e python3 -B fixed8_proposal.py

第一组从起始词生成 9038、2501、263，接受一次提议。第二组从 John was an 生成 17623、332、681，拒绝一次提议。两组各自的两份程序只改变一个字节，均核对全部输出、有效 KV 和每个位置的前两名。结果在 `proposal-output`。加 `--case bos --measure` 可只对第一组逐项执行昆明湖 V2，耗时远长于现场演示。 实测逐词 10,181,049 周期，提议命中后 10,621,357 周期，增加 4.32%。计时结果旁的 `*-events.txt` 记录处理器的缓存访问和等待周期。同一请求加上 `--compact`，在四行缩放、不提前读取的程序中重复测量，试猜关闭和开启分别为 8,531,352 和 7,630,143 周期，少 10.56%。

    wsl -e python3 -B fixed8_proposal.py --compact512 --case bos john

加入预取后，整核命中从 8,198,490 降到 7,235,949 周期，少 11.74%。拒绝从 13,834,347 增到 15,159,437 周期，多 9.58%。上面的命令直接复算词号、有效 KV 和 NEMU 指令，另加 `--measure` 才重新执行整核。

### 在同一份程序中切换后缀判断

下面两条只改一个运行选项，保留相同代码、权重和内存地址。14 个输入时两次都精算 8 行，64 个输入时从 960 行降至 256 行。第三条比较四种试猜表，依次使用原词对、近似同容量、16 KiB 和 8 KiB 的记录，另有 4 B 存表内项数。结果保存在各自的输出目录中。

    wsl -e python3 -B fixed8_head.py --same-program --case opening-rv long-rv --isa vdot8 --out same-head
    wsl -e python3 -B fixed8_head.py --same-program --position 13345 6 --isa vdot8 --out same-hard
    wsl -e python3 -B fixed8_history.py --documents 8991 12101 --out history-pilot

加 `--build` 和 `--prefix` 可用交叉工具链重新编译。第一条改成 `--same-program --all-steps` 可比较全部 2,025 个输出位置。第三条去掉 `--documents 8991 12101` 会接续同一目录中已完成的文章，直到完成全部 32 篇。

## 复制一个文件直接输入英文

已准备单独的 `GEMwhu_RV64GCV_Linux.zip`。解压后只需复制 `gemwhu-rvv` 到支持 RV64GCV 的 Linux 环境，执行 `chmod +x gemwhu-rvv` 和 `./gemwhu-rvv "Once upon a time" 4`。程序包含模型和分词表，输出 “Once upon a time, there was a”。默认根据硬件向量长度选择实现，`src` 可用 Python 3 和 GNU Make 重编，详见单文件说明。

若手上只有本六层运行包，可用前述 xPack 的 GCC 和 GNU Make 从头生成单文件版本。在当前目录的 x86-64 Linux 或 WSL 中运行以下命令。最后一行用 QEMU 比较五个开头，含一次自然结束。

    mkdir -p rvv-only
    python3 -B fixed8_cli.py --out rvv-only/gemwhu-rvv --source rvv-only/src
    python3 -B fixed8_cli_pack.py --built rvv-only
    python3 -B fixed8_cli_check.py --exe rvv-only/gemwhu-rvv

另有两种检查。第一个命令从刚导出的源文件另编 128 位检查程序，输出实际用到的六层 KV、末层输入和精算结果。它逐词重新计算原词表的 32,000 个分数。第一组在原来五个开头外还检查输入为五个词元的 Once upon a time，共核对 43 个输出、1,376,000 个分数和 2,612,736 B 有效 KV。第二组命令重编旧的逐位置程序，逐条统计两份实际 Linux 程序的指令。两份程序使用相同的权重布局。第二组运行五个开头和单独输入 Once 的例子，计数需数分钟。

    python3 -B fixed8_cli_check.py --verify-src rvv-only/src --out linux-steps.csv
    make -C rvv-only/src SINGLE=1
    python3 -B fixed8_cli_check.py --exe rvv-only/gemwhu-rvv --compare rvv-only/src/gemwhu-rvv-single --vlen 128 --out linux-pair.csv

## 在标准 RISC-V Linux 上运行

`fixed8_linux.py` 使用相同的六层和选词代码。标准 RV64GCV Linux 可直接用词号输入。x86-64 Linux 或 WSL 需另装提供 `qemu-riscv64` 的 qemu-user，也可用 `--qemu 路径` 指定程序。实测使用 QEMU 8.2.2、RVV 1.0、VLEN 128。下列命令在当前目录的 Linux 终端中运行。

    python3 -B fixed8_linux.py --ids 1 2259 471 385 -n 3
    python3 -B fixed8_linux.py --text "Once upon a time" -n 4
    python3 -B fixed8_linux.py --stories

第一行只依赖 Python 标准库与可用的 RV64GCV 执行环境，输出 17623、332、681。英文输入使用 SentencePiece，包内提供 x86-64 Python 3.12 版本，原生 RISC-V 环境可自行安装对应版本。第二行输出 29892、727、471、263，得到 “Once upon a time, there was a”。第三行在标准 Linux 程序中生成四段文字的词号，推理不加载 NEMU。

如需逐词复算，在 x86-64 WSL 上给第三行加 `--verify`。此时另运行 NEMU 中的完整 Q8 程序核对有效 KV，并用每个位置实际送入选词的 306 B 重算 32,000 行。共 26 个输出、832,000 个分数，最高分和词号逐项一致。加 `--build` 可用前述工具链重编 Linux 程序。可执行文件 13,576 B，每次读取由共用分片恢复的 13,306,508 B 数据。

## 原题和标准 RVV 的速度怎么比

在当前目录运行 `python -B fixed8_timing.py --out fixed8-december`，直接从现场版的 84 份处理器输出复算。相关链每个点积从标准 RVV 的 17.000000 降到 3.012097 周期，周期比 5.644。16 组互不依赖时为 4.001008 → 0.501008，吞吐量为 7.986 倍。计时包含循环开销，0.501008 是多个独立点积的平均用时。前面 4,379 周期包含单个功能程序的启动和退出。将目录改成 `fixed8-november` 可复算 11 月旧版的 2.995 和 3.760 倍。

要在包内的昆明湖 V2 上重新实测，可执行下面一行。它会依次运行标准 RVV 与固定八项程序，覆盖 0、64、256、1,024 次循环。每个程序先比较所有 128 位结果，随后把两次读取的周期差编码到结束地址。汇编和机器码在 runtime/timing 下。这项需要数小时，不包含在双击演示中。

    wsl -e python3 -B fixed8_timing.py --measure --out timing-output

## 单独核对四行点积扩展的试猜

原来第五步使用的四行自定义扩展可用 `wsl -e python3 -B live224_verify.py` 单独运行。它在同一台电脑上依次运行完整 Q8 遍历、按输入逐词和按输入试猜。先从起始词续写，再用英文开头 John was an。两次分别触发接受和拒绝。也可以直接替换开头。

    wsl -e python3 -B live224_verify.py "The little bird" -n 4

|开头|三种程序共同输出|逐词 → 试猜的 NEMU 指令|有效 KV|
|---|---|---:|---:|
|只含起始词|Once upon a|4,117,358 → 3,693,041，少 10.31%|41,472 B|
|John was an|adventurous|6,699,878 → 7,521,127，多 12.26%|82,944 B|

程序将词号和当前有效的六层 KV 逐字节与完整 Q8 遍历核对。最后一个输出还未送回模型，因此有效位置数为输入数加输出数减一。两次都输出 3 个词元，第二例的英文单词由 3 个词元组成。试猜版占 14,752,080 B，完整遍历占 18,355,856 B。三种程序依次执行。逐项结果可用 `--out new.csv` 重新生成。

如果要检查生成长度和自然结束，可把结束示例第一行中的英文开头放在双引号内，指定 `-n 16`。64 个输入词元在第 13 个输出处遇到故事分隔号 1，三种程序都停止。保留的 76 个位置占 1,050,624 B。这个例子只核对结束逻辑。

## 比较筛选方法

    wsl -e python3 -B live224.py "Once upon a time" --compare -n 4

给出同一开头，程序依次执行可用的椭球、固定 160 方向、按组变宽、按输入与组选择四种方法。每个程序独立运行六层模型，在全部 32,000 个词号中逐词选取最高分，同分取较小编号。屏幕同时给出输入、输出、连续内存和 NEMU 指令数。显示的指令数包括前缀处理和续写。

## 改变连续内存或指令集

    wsl -e python3 -B live224.py "The little bird" --ram 13000000 -n 4
    wsl -e python3 -B live224.py "The little bird" --ram 14500000 -n 4
    wsl -e python3 -B live224.py "The little bird" --ram 15000000 --isa rvv --compare -n 4

|执行方式|连续内存 B|依赖|
|---|---:|---|
|椭球|12,843,024|四行点积|
|固定 160 方向|14,210,832|四行点积、Zbb|
|按组变宽|14,175,952|四行点积，找首位可选 Zbb 或 RVV|
|按输入与组选择|14,725,264 / 14,725,328|四行点积，分别用 Zbb / RVV 找首位|

默认按可用容量依次优先选按输入与组选择、按组变宽、椭球。每个输入的收益会变化，使用 `--compare` 可以看到当前请求实际用多少指令。选择 `--isa rvv` 会避开需要 Zbb 的程序，仍需模型使用的四行点积。可通过 `--method ellipsoid`、`--method fixed`、`--method sections`、`--method route` 指定版本。

## 交互与复算

    wsl -e python3 -B live224.py --compare
    wsl -e python3 -B live224_check.py

交互模式逐行输入英文开头，空行退出。起始词计入输入上限 64，输出范围为 1 至 16 个词元，遇到故事结尾会提前停止。复算依次执行起始词、14 词开头和 64 词长段，共 18 次，结果写入同目录的 live224-results.csv。

六份筛选程序和两份对照程序共用相同的权重文件片段，每次只还原即将运行的程序。按输入选择的版本先读 89 组，利用近似最高分及查询分段长度决定其余组读取的方向数。四种筛选方法均保留每组上界和原始 Q8 精算。source 目录提供推理循环、试猜表、关键算法、汇编生成代码和训练得到的选择规则。训练数据和完整的模型构建工程另存于项目研究目录。

## 单独复算四行点积扩展的六层周期

以下命令每条需要数小时，现场双击不会启动。固定请求程序在内部核对输出词号，使用和测量时相同的预留位置数。交互程序统一预留 79 个 KV 位置并读取请求长度，因此两者的指令数略有不同。

    wsl -e python3 -B live224_core.py --model full
    wsl -e python3 -B live224_core.py --model first

两者从起始词运行全部六层，分别遍历完整 Q8 和按输入选择方向。词号均为 9038，原测量分别为 2,886,507 和 1,403,013 周期。若复算三词，将参数替换为 `serial` 与 `paired`，或 `reject-serial` 与 `reject-paired`。前一组从起始词生成，后一组输入 John was an。每次只运行所指定的程序。

使用四行点积扩展的固定程序在昆明湖 V2 上生成三个词时，从起始词出发，逐词和试猜分别为 4,140,837、3,829,444 周期，试猜接受一次，少 7.52%。以 John was an 开头，分别为 6,789,768、7,812,975 周期，试猜拒绝一次，多 15.07%。两个开头长度不同，每一组都与自己的逐词程序比较。

## 从程序恢复标准 GGUF 并复核两端选词

在当前目录执行下列两行，只需 Python 标准库。第一行复用包中的模型权重和分词表，生成 16,879,296 B 的 `stories15m-restored.gguf`。如有原件，可在命令末尾加 `--compare 原模型路径` 逐字节核对。第二行读取包内保存的两种末层输入，逐块按 FP32 舍入复算四个请求的 256,000 个分数。

    python -B -X utf8 live224_weights.py
    python -B -X utf8 live224_scores.py

四组续写中，前三组两端分别生成相同的 3、3 和 16 个词元。第 4 组的 64 个输入词号相同，x86 原版 llama.cpp 接出 little，RV64 完整遍历和按输入选择均接出 young。把两份量化输入交叉送给同一个 GGML 打分程序，首选随输入改变。逐行复算结果也得到相同次序。精确选词保证在同一量化输入和评分规则下保留完整遍历的结果。

在 WSL 中可重新取得实际 RV64 输入和续写，执行 `python3 -B live224_head.py --decode`，输出写入 `head-output`。要另跑 x86 对照，可使用固定版本 llama.cpp的原版头文件及动态库，在同一解压目录的 Bash 执行以下命令。这里 `src` 为原版源码目录，`lib` 为同版库目录，均使用绝对路径。

    g++ -std=c++17 -O2 -I"$src/include" -I"$src/ggml/include" live224_ggml.cpp -L"$lib" -lllama -lggml-cpu -lggml -lggml-base -o head-output/compare
    (cd head-output && LD_LIBRARY_PATH="$lib" ./compare ../stories15m-restored.gguf bos john opening long > ggml.csv)
    python3 -B live224_scores.py --input head-output

`live224_ggml.cpp` 按原模型逐词计算，读取末层归一化结果并量化。对每个提示重新执行 32,000 次 GGML 点积，与原计算图最后一步的全部分数比较，随后仅替换量化输入再算一次。

## 最早改变的是哪一次量化

在当前目录执行 `python -B -X utf8 live224_layer_compare.py`。这一步只读包内第 0 层的实际数据。起始词只有一个位置，注意力权重是 1。RV64 使用 FP32 保存 KV，288 个输出值都等于原始 V。x86 原版使用默认配置，288 个输出都等于 V 按 FP16 舍入后的值。两端进入 QKV 的量化向量逐字节相同，进入注意力输出投影时有 6 个字节不同。

保留 RV64 计算和存储，只在写入 KV 时按 FP16 舍入，起始词的上述 6 个字节与 x86 一致。64 词输入也从 young 转为 little，但末层仍相差 175 B。即使 x86 关闭 FlashAttention 并使用 FP32 KV，64 词的量化输入仍有差异。现场保留 FP32 KV。该实验只检查舍入影响，未压缩实际存储。

可在前节的原版库和交叉编译器都已就绪时，从头取得六层中每个输入位置的结果。以下命令在当前目录的 Bash 中执行，沿用上一步生成的 `head-output/compare` 和原 GGUF，交叉编译器在 PATH 中。

    python3 -B live224_layers.py --half bos john opening long
    (cd head-output && export LD_LIBRARY_PATH="$lib" && ./compare ../stories15m-restored.gguf --layers bos john opening long > ggml.csv)
    (cd head-output && export LD_LIBRARY_PATH="$lib" && ./compare ../stories15m-restored.gguf --layers --no-flash bos john opening long > plain16.csv)
    (cd head-output && export LD_LIBRARY_PATH="$lib" && ./compare ../stories15m-restored.gguf --layers --no-flash --fp32 bos john opening long > plain32.csv)
    (cd head-output && export LD_LIBRARY_PATH="$lib" && ./compare ../stories15m-restored.gguf --layers --fp32 bos john opening long > auto32.csv)
    python3 -B live224_layer_compare.py --input head-output

逐层计算的程序另行编译，不改变整核计时所用的机器码。第二行起的四项先按默认配置，再依次只关闭 FlashAttention、关闭并指定 FP32 KV、仅指定 FP32 KV。对照表中层和位置都从 0 开始。
