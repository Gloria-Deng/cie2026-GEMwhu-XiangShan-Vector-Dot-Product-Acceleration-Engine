# RISC-V 向量点积的奇数块修复

当输入有奇数个 32 维块时，旧版 MXFP4 和 IQ4_NL 与 Q8_0 做点积会漏掉最后一块。Stories15M 的隐藏维度 288 正好包含 9 块。旧版只用前 256 维，单块则直接返回零。问题已在 [llama.cpp #29131](https://github.com/ggml-org/llama.cpp/issues/29131) 报告。这里提供固定版本的可应用补丁、独立复现和实际模型影响。

## 操作

针对 [llama.cpp 77026f6e](https://github.com/ggml-org/llama.cpp/tree/77026f6e6184730c060727c52dd0fe306cd77f2e)。在解压目录执行。SRC 为该版本未修改的源码目录，OLD 指向原共享库所在的 bin 目录。使用 RVV 构建可复现修复前错误。x86 用于对照。

    bash odd_check.sh "$SRC" "$OLD" ./check-old
    git -C "$SRC" apply --check "$PWD/rvv-odd-blocks.patch"
    git -C "$SRC" apply "$PWD/rvv-odd-blocks.patch"
    cmake -S "$SRC" -B build-fixed -DBUILD_SHARED_LIBS=ON -DGGML_NATIVE=OFF -DGGML_RVV=ON -DGGML_OPENMP=OFF -DGGML_CPU_REPACK=OFF
    cmake --build build-fixed --target ggml-cpu -j2
    bash odd_check.sh "$SRC" build-fixed/bin ./check-fixed

原程序发现差异时返回 1。修复后所有 failed 应为零。交叉编译按需设置 CC、CFLAGS、LDFLAGS。若用 QEMU，另设 QEMU_RISCV64、RISCV_SYSROOT 与 VLEN。Clang 18 汇编器需要明确尾部与掩码策略时，可对同一源码单独应用 clang-policy.patch。GCC 无此要求时省略。

## 核对

|运行版本|IQ4_NL 错误数 / 比较数|MXFP4 错误数 / 比较数|
|---|---:|---:|
|原 RVV|288 / 480|288 / 480|
|只修 MXFP4|288 / 480|0 / 480|
|两者均修|0 / 480|0 / 480|
|原 x86|0 / 160|0 / 160|

[复现程序](odd_blocks.c)直接调用 GGML 的 CPU 分派。权重、输入和独立标量期望在本地生成，全部量化比例是二的幂，选取的数值允许逐项精确比较。每种格式各用 32 个输入，块数为 1、2、3、8、9。RVV 取 128、256、512 位。结果在 [RVV 表](odd-blocks.csv) 与 [x86 表](odd-host.csv)。RISC-V 测量使用 QEMU，不作为硬件性能结果。

[真实权重行](mx-tail.csv)来自两份 Stories15M 混合 GGUF。每份的 864 行在 288 维时旧版都与 256 维结果一致，修复后与独立解码的 288 维精算值逐位一致。完整模型每种配置 64 篇独立文本，各计 64 个位置，结果见 [RISC-V 困惑度](rv-ppl-summary.csv)。这里 fixed 表示 MXFP4 补丁，both 表示两格式补丁。原始混合版的困惑度由 5.32449 降至 5.16550，Q8 参考为 5.14399。未附模型。

## 范围

修复保留成对计算的向量循环，剩余一块时调用 GGML 自带的单块通用实现。适配点为两种格式各自的 128 位和 256 位函数，512 位入口沿用 256 位实现。只需二者合并的 rvv-odd-blocks.patch，不能叠加单格式补丁。补丁没有引入赛题的自定义指令。

## 用真实模型复现

[MXFP4 和 IQ4_NL](rv-ppl-summary.csv)的原版困惑度分别是 18.82304、16.01885，修复后是 6.18056、5.48610。同一模型换库后改变了 1,987 和 1,980 个位置的最高词号。每次均从 BOS 开始，根据[验证集](https://huggingface.co/datasets/roneneldan/TinyStories)的真实前文逐个预测，所有 32,000 个词都参与归一化。每篇取 64 个位置，合计 64 篇。

用 FP32 指向[原始模型](https://huggingface.co/ggml-org/tiny-llamas/blob/99dd1a73db5a37100bd4ae633f4cfce6560e1567/stories15M.gguf)。主机安装 NumPy、gguf 与 C 编译器，使用 Python 3.10 或更新版本。NEW 指向应用补丁后的库目录。两个目录均需包含 libllama，若仅重编了 CPU 库，可用冒号拼接新目录和原目录，新目录排在前面。在解压目录执行以下命令。

    python3 odd_models.py "$SRC" "$FP32" ./models
    python3 odd_quality.py "$SRC" "$OLD" ./models/stories15M-iq4_nl.gguf before.csv
    python3 odd_quality.py "$SRC" "$NEW" ./models/stories15M-iq4_nl.gguf after.csv

只需复核首篇时加 --docs 1。交叉编译配置 CXX、CXXFLAGS、LDFLAGS，仿真设置 QEMU_RISCV64 和 RISCV_SYSROOT。默认 VLEN 为 128。每份输出保留文档号、平均负对数概率和 64 个最高词号。压缩包中的 predictions 目录保留原始结果。汇总表的 changes_fixed 为相同模型与补丁版相比改变的最高词号数，low 与 high 为相对 Q8 的困惑度差值按整篇配对抽取 20,000 次的 95% 区间。

## 第二个源码版本

同一补丁可直接应用于 [26c4f74c](https://github.com/ggml-org/llama.cpp/tree/26c4f74c721af944961d61e71f27a9ad41021027)。[逐组结果](odd-upstream-26c4f74c.csv)使用 Clang 18、RV64GCV、单线程编译、关闭 CPU 重排，两次编译均明确 tu,mu 策略。QEMU 下两种格式各错 288/480 个输出，全部集中在 1、3、9 块。2、8 块原先就全对。修复后各错 0/480。上面的模型困惑度来自第一个版本。

在解压目录中用同一套编译器比较两组库。QEMU_RISCV64 和 RISCV_SYSROOT 已设置时依次使用 128、256、512 位，原生执行时使用本机向量长度。程序按修复版是否正确返回，表中同时保留两版的结果。

    python3 odd_compare.py "$SRC" "$OLD" "$NEW" observed.csv

