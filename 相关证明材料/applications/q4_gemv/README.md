# Stories15M 原生 Q4_0 投影

同一完整 QKV 的四行激活复用、三种 FP16 缩放转换及低半块直接写回见[四行点积与缩放转换](四行点积与缩放转换.md)。

昆明湖 V2 的共享点积单元直接使用 Q4_0 的 16 个原始权重字节。向量寄存器保留这一份压缩权重，`vdotq4lo.vv` 与 `vdotq4hi.vv` 分别选每字节的低、高四位，各与 16 个 INT8 激活值做点积。两条指令共用原有 16 路有符号乘法器和两级累加电路。

## 指令与电路

| 指令 | 基本编码 | 激活位置 | 权重选择 |
| --- | --- | --- | --- |
| `vdotq4lo.vv vd, vs2, vs1` | `0x0200200b` | 块中第 0–15 项 | `vs1` 各字节的低四位 |
| `vdotq4hi.vv vd, vs2, vs1` | `0x0600200b` | 块中第 16–31 项 | `vs1` 各字节的高四位 |

两条指令使用 `custom-0`，`funct3=010`，`vm=1`。要求 `e8,m1,vl=16,vstart=0,vill=0`。激活从 `vs2` 读取。低 32 位结果为旧目标值加上 16 项点积，按 32 位回绕，高 96 位清零。软件把累加寄存器清零一次，并按低、高顺序执行。每块整数和的绝对值至多为 `32×8×128=32768`。

GGML 存储偏移编码 `q = w+8`。对选中的四位值翻转最高位，再把它按有符号四位数扩展到八位，结果等于 `q−8`。模式选择在第一级乘法器之前，两个阶段之间的寄存器和已有归约电路共用。应用仍在每个块的整数点积之后读取二进制半精度缩放因子，以 FP32 累加并写出投影行。[GGML 量化布局](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/ggml/src/ggml-common.h) · [电路](../../rtl/chisel/vdot/vdot/src/vdot/VDotAccUnit.scala) · [香山执行单元](../../rtl/xiangshan-patch/VDotU.scala) · [NEMU](../../nemu/apply_nemu_patch.py)

## 三种实现的比较范围

所有实现读取同一版本 GGUF 中 `blk.0.attn_q.weight`、`blk.0.attn_k.weight`、`blk.0.attn_v.weight` 的原始 Q4_0 数据。三张矩阵各 288×288，共 7,776 个 32 元素块、139,968 字节（含缩放因子）。同一模型的起始词元经第一层 RMSNorm、Q8_0 量化后供三种实现共享。[Stories15M 模型文件](https://huggingface.co/ggml-org/tiny-llamas/blob/99dd1a73db5a37100bd4ae633f4cfce6560e1567/stories15M-q4_0.gguf)

| 实现 | 每个 32 元素块的整数运算 |
| --- | --- |
| ① 上游 RVV | 原样编译 llama.cpp 的 RISC-V Q4_0×Q8_0 函数。低、高四位经掩位、移位和减偏移后，以扩宽乘法、扩宽乘加及归约得到整数和。 |
| ② 软件拆包 + `vdotacc.vv` | 权重加载一次，执行掩位、移位和两条加立即数指令，再做两次既有十六项累加。 |
| ③ 硬件直读 | 权重加载一次，两条新指令共用其寄存器。其余加载、累加清零、取出结果和逐块缩放与②相同。 |

②和③使用相同的排布、乘法器数量及 FP32 顺序，汇编序列相差四条向量拆包指令。整个投影共减少 31,104 条此类指令。①和③的周期差代表应用内核的整体变化。三种方法从裸机程序的同样位置开始计时，包括权重及激活加载、循环、整数点积、缩放、FP32 累加和 864 行写回。Q8_0 激活准备、结果比对和 UART 报告在计时外。所有方法关闭 FP32 乘加合并，以相同舍入顺序逐位比对 Q、K、V 全部输出。[上游 RVV 函数](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/ggml/src/ggml-cpu/arch/riscv/quants.c#L222) · [两条自定义指令的调用](vdot_q4.h)

## 昆明湖 V2 整核周期

武大超算使用任务 4576562 构建的同一版香山仿真器和 NEMU 参考库，在固定种子 1 下执行三种方法各一次。每种方法均通过 DiffTest 和 864 行 FP32 逐位核对。[周期汇总](results/xiangshan/cycles.csv) · [作业状态](results/xiangshan/job-status.txt)

| 实现 | 周期 | 逐位一致的 FP32 行数 | 仿真输出 |
| --- | ---: | ---: | --- |
| ① 上游 RVV | 227,096 | 864/864 | [原始输出](results/xiangshan/upstream_rvv_seed1.txt.gz) |
| ② 软件拆包 + `vdotacc.vv` | 150,064 | 864/864 | [原始输出](results/xiangshan/software_split_seed1.txt.gz) |
| ③ 硬件直读 | 134,383 | 864/864 | [原始输出](results/xiangshan/hardware_packed_seed1.txt.gz) |

②和③的差值为 15,681 周期，即入口新增逻辑使这次投影的周期减少 **10.45%**，周期比为 **1.117 倍**。①和③的周期比为 **1.690 倍**，包含专用点积和硬件拆包两部分收益。[一页答辩材料](../../../答辩材料/GEMwhu_Q4_0压缩点积_答辩补充页.pptx)

## NEMU 逐行核对

使用武大超算任务 4575959 生成的 NEMU 库，在独立执行器中运行三种程序。每种实现均与 Python 计算的 864 行 FP32 结果逐位一致。

| 实现 | 功能镜像执行指令数 | 核对输出 |
| --- | ---: | --- |
| ① 上游 RVV | 292,928 | [NEMU 输出](results/nemu/upstream_rvv_nemu.txt) |
| ② 软件拆包 + `vdotacc.vv` | 283,424 | [NEMU 输出](results/nemu/software_split_nemu.txt) |
| ③ 硬件直读指令 | 252,320 | [NEMU 输出](results/nemu/hardware_packed_nemu.txt) |

②至③减少 31,104 条 RISC-V 指令，正好对应每块移除的四条向量拆包指令。[逐行 FP32 参考表](results/expected_fp32.csv) · [三套程序反汇编](results/assembly/)

## 电路面积与时序

武大超算任务 4570115 对两种 Chisel 生成电路使用相同 Nangate45 typical 库综合。扩展电路通过 2,577 组 RTL 运算比较，涵盖两种四位选择、原有 INT8 模式、带符号的极值和连续有效输入。[模块检查输出](results/synthesis/verification.txt) · [综合与时序汇总](results/synthesis/summary.csv)

| 指标 | 原共享点积单元 | 增加 Q4_0 选择 | 变化 |
| --- | ---: | ---: | ---: |
| 标准单元面积（µm²） | 10,603.824 | 10,970.106 | +3.45% |
| 标准单元数 | 8,857 | 9,072 | +215 |
| 映射前寄存器位数 | 201 | 201 | 0 |
| INT8 输入至第一级寄存器（ns） | 1.3199 | 1.3761 | +4.26% |
| INT8 模式最慢路径到达时间（ns） | 1.7315 | 1.7652 | +1.95% |

INT8 时序取十六项模式。新增逻辑让输入到第一级寄存器的最慢路径延长 0.0562 ns，两种电路最慢的整体路径仍在第二级。新增路径在 Q4_0 低、高位模式下的第一级数据到达时间分别为 1.4066、1.4070 ns。OpenSTA 使用 10 ns 理想时钟，外部输入输出延迟设为零。数据来自点积模块的布局布线前估计。[原电路 INT8 时序](results/synthesis/q4_compare_int8/timing_int8.txt) · [新电路 INT8 时序](results/synthesis/q4_compare_packed/timing_int8.txt)

加入 Q4_0 的整核重新运行了原有的 `vdotacc_modes.bin`。程序沿用原工程的 INT8 指令模式和标准向量乘加检查，并通过同版 NEMU 的整核差分。[原 INT8 程序复测输出](results/xiangshan/original-int8-summary.txt)

## 复现

从「相关证明材料」目录运行。准备原工程固定的香山和 NEMU 上游目录、xPack RISC-V GCC 14.2.0、Python 3、`gguf==0.18.0` 和 `numpy==1.26.4`。将尚未应用工程补丁的上游目录传给构建程序。武大超算使用已有 Chisel、Verilator 和 Clang 工具。

```bash
curl -fL https://huggingface.co/ggml-org/tiny-llamas/resolve/99dd1a73db5a37100bd4ae633f4cfce6560e1567/stories15M-q4_0.gguf -o stories15M-q4_0.gguf
curl -fL https://raw.githubusercontent.com/ggml-org/llama.cpp/77026f6e6184730c060727c52dd0fe306cd77f2e/ggml/src/ggml-cpu/arch/riscv/quants.c -o llama-quants.c
python3 -B applications/q4_gemv/bench.py build --out q4-images \
    --model stories15M-q4_0.gguf --upstream llama-quants.c --prefix /path/to/riscv-none-elf-
sbatch cluster/build_vdotq4.sbatch /path/to/XiangShan /path/to/NEMU
```

构建结束后，将 `BUILD_JOB_ID` 替换为构建任务号。每个数组子任务启动一次仿真，在程序返回成功前同时完成整核差分及 864 行 FP32 核对。使用 `--array=0-8` 可对三种方法分别使用三个仿真随机种子。

```bash
work="$PWD/q4-build-BUILD_JOB_ID"
sbatch applications/q4_gemv/measure.sbatch "$PWD/q4-images" \
    "$work/XiangShan/build/emu" "$work/NEMU/build/riscv64-nemu-interpreter-so"
sbatch cluster/synth_vdotq4.sbatch /path/to/NangateOpenCellLibrary_typical.lib /path/to/sv2v
```

独立 NEMU 验证使用同一构建命令追加 `--functional` 并指定单独输出目录。用 `gcc -O2 -I results/vdot_full_core_20261102 nemu/cosim/run_image.c -ldl -o q4-run-image` 编译执行入口，再为各实现运行 `bench.py run --programs <功能镜像目录> --method <实现名> --out <输出目录> --library <NEMU共享库> --nemu-runner ./q4-run-image`。综合比较用同一套 Chisel 参数分别生成原有 INT8 和新增 Q4_0 的两套电路，对其使用同一 Nangate45 typical 库、综合选项与 OpenSTA 约束。

## 接入 llama.cpp

在上述 llama.cpp 版本应用 [Q4_0 接入补丁](llama-cpp-riscv-q4.patch)，将 [头文件](vdot_q4.h) 复制到 `ggml/src/ggml-cpu/arch/riscv/`。面向含该扩展的昆明湖 V2 编译时，为 GGML C 源加入 `-DGGML_GEMWHU_VDOTQ4`。常规编译不定义该选项。实验由裸机投影调用同一入口函数。

设计参考了 PULP-NN Mixed 的亚字节权重处理，以及 redoop 的调用方式和整核对照组织。此处采用 GGML 原生块的高低位布局，激活和乘法电路沿用现有香山点积实现。[PULP-NN Mixed](https://github.com/pulp-platform/pulp-nn-mixed) · [redoop](https://github.com/redoop/xiangshan-vdot)
