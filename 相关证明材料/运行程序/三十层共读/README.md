# SmolLM2 三十层离线推理与 384 列共读

包内六个共读程序均为 v19f384。补至 512 列前，重新加载第 385 至 512 列的 128 个查询值。默认用主机完整计算核对每个输出的词号和最高分。

在 x86-64 Linux 或 Windows 的 WSL 进入本目录。需要 GCC 和 Python 3.10 及以上。包里包含分词器、量化权重、主机逐行计算、30 份程序的代码段和两种 NEMU。运行无需联网。Windows 在命令前加 `wsl -e`。

## 共读 384 列，保留完整词表

这一版的六个共读程序在每次试猜时，合并计算两个位置的前 384 列。每八列交错分配到三条累加链。先按查询平方和检查 16 位中间和的范围，超出时分别用原 32 位程序计算。按 32 个四行组一次筛选。拒绝后跳过第二位置的剩余选词，下一步覆盖错误的缓存。旧双位置和单位置程序均保留。

问答第 121 篇输入 24 个词元并生成 24 个，试猜四次，接受三次。首词含输入 136,231,250 条，后续 198,704,383 条，共 334,935,633 条。对应的 256 列程序为 339,314,653 条。

包内只存一份 256+128 列的词表索引，加载时合并排列并取消中间的缩放和半径表。2,048 个位置的八位历史程序需要 133,824,384 B，128 MiB 内剩余 393,344 B。

    python3 -B live30.py "Once upon a time," --tokens 4 --head shared --adaptive
    python3 -B session30.py --context 96 --head shared --adaptive --tokens 8
    python3 -B plan30.py --cache q8 --context 2048 --head shared

## 先看一次真实回答

```sh
python3 -B live30.py "Once upon a time," --tokens 4
python3 -B live30.py "Once upon a time," --tokens 4 --isa dot48 --head four
python3 -B live30.py "Once upon a time," --tokens 4 --isa dot48 --head dense
```

默认先用主机计算，再运行目标程序，逐词核对词号与最高分的单精度表示。示例含 6 个输入，得到「 there was a group」，依次为 665、436、253、1528。只想立即看文本可改用 `--backend host`。默认 pair48 处理器可以使用双位置和单位置指令。指定 dot48 后选择范围限于原有 18 份程序。

| 32 位置、FP32 历史 | 目标内存 B | 首词指令 | 生成四词的总指令 |
|---|---:|---:|---:|
| 四行八项，完整遍历 | 93,496,512 | 45,883,133 | 81,112,502 |
| 四行八项，三段筛选 | 108,085,872 | 42,621,164 | 66,976,019 |
| 四行八项，四段筛选 | 109,855,792 | 42,601,965 | 66,909,949 |
| 双位置，四段筛选 | 109,848,752 | 33,855,707 | 58,163,691 |
| 双位置，384 列共读 | 109,705,664 | 33,615,728 | 58,127,826 |

四位索引用于决定哪些词还可能胜出，精算仍然读取完整 Q8_0 权重。平分时按原词号选择。批量输入时双位置程序把同一权重送给两个位置的激活。生成阶段默认逐词执行。在已有足够历史的重复文本上可用 `--adaptive`，双位置程序在匹配至少四个词时尝试第二个位置。每个猜测均由原模型验证。

## 改内存、缓存或输入

```sh
python3 -B plan30.py --context 192 --ram 104857600
python3 -B plan30.py --context 192 --ram 120586240
python3 -B plan30.py --context 2048 --ram 134217728 --cache q8
python3 -B session30.py --context 96 --tokens 2 --adaptive
```

最后一条命令可以连续输入文本，每次输入一行。重复相同前缀可使用已经提交的 K、V 和末层向量。可用 `--fresh` 强制每次从头计算。容量和镜像空间都以字节计，已计入目标镜像、固定缓存和栈，宿主机还需运行模拟器。FP32 保留原历史，Q8 逐头量化历史，可能改变后续输出，需明确选择。2,048 是缓存位置总数，输入和后续词元共用。

`live.csv` 列出每个程序的 6 输入、4 输出结果，选择时只比较符合内存、镜像、位置数及指令条件的程序。新输入的花费会改变，选型时可用 `--metric first`、`--metric continuation`、`--metric ram`、`--metric bytes` 分别关注首词、后续三个词、内存或镜像。NEMU 用于比较执行的指令与结果，整核周期另见工程的香山验证材料。

## 在同一次会话中编辑五次

在本目录运行下列命令。第一次生成四个词元，后面每次生成两个。

```sh
python3 -B session30.py --isa pair48 --head shared --adaptive --context 32 --first-tokens 4 --tokens 2 <<'INPUT'
Once upon a time,
Once upon a time, there was a
Once upon a time, there lived a
Once upon a time,
Once upon a time,
INPUT
```

依次复用 0、9、7、6、6 个位置。把 `--fresh` 加在 `<<'INPUT'` 之前，重新运行同一组输入。五次输出的词号和首词精算行数相同。总指令从 261,564,891 减至 106,974,979，减少 59.10%。


## 同一开头，两种缓存

以下两条命令都使用完整历史、同样的权重和逐词贪心。各自先跑主机全词表，再运行 RV64。缓存量化已经能在第一个词改变选择。

    python3 -B live30.py "Once" --tokens 8 --cache fp32 --head shared --serial
    python3 -B live30.py "Once" --tokens 8 --cache q8 --head shared --serial

|缓存|八词元续写，含输入|目标指令|
|---|---|---:|
|FP32|Once the first two years of life are over|72,840,103|
|INT8|Once you have a good understanding of the basic|72,763,870|

缓存预留长度分别为 32、1,024，实际都只用到 9 个位置。八位历史更适合需要较长输入且接受输出变化的场合。

