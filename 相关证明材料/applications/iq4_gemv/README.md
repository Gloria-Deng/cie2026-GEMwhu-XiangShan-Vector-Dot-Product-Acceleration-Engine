# Stories15M 非均匀四位点积与三值电路

IQ4_NL 复用昆明湖 V2 已有的 16 路有符号 INT8 乘法和两级点积累加。压缩权重保持 GGML 原始顺序，一个权重寄存器连续供低、高半字节点积读取。该扩展对应赛题第三阶段的 NEMU、整核差分及应用性能分析。赛题规定的 `vdot.vv` 继续计算低八个 INT8 的有符号点积，并将目标高 96 位清零。[赛题](../../../官方赛题要求/香山赛题.md) · [原 Q4_0 投影](../q4_gemv/README.md)

## IQ4_NL 指令和块布局

| 指令 | 基本编码 | 16 个权重码 | 16 个激活 |
| --- | --- | --- | --- |
| `vdotiq4lo.vv vd, vs2, vs1` | `0x0a00200b` | `vs1` 每字节低四位 | 块中第 0–15 项 |
| `vdotiq4hi.vv vd, vs2, vs1` | `0x0e00200b` | `vs1` 每字节高四位 | 块中第 16–31 项 |

两条指令使用 `custom-0`，`funct3=010`，要求 `vm=1, e8, m1, vl=16, vstart=0, vill=0`。各自将 16 项整数点积加到旧目标低 32 位，按 32 位回绕并清零高 96 位。每个块清零一次累加寄存器，随后连续执行两条指令。32 项整数和的绝对值至多为 `32 × 127 × 128 = 520,192`。[Chisel](../../rtl/chisel/vdot/vdot/src/vdot/VDotAccUnit.scala) · [香山执行单元](../../rtl/xiangshan-patch/VDotU.scala) · [NEMU 实现](../../nemu/apply_nemu_patch.py) · [软件入口](vdot_iq4.h)

每个 IQ4_NL 块有 32 个权重，先存小端 FP16 缩放值，再存 16 个压缩字节，共 18 字节，等于 4.5 bits/weight。码 `0…15` 映射到 `−127, −104, −83, −65, −49, −35, −22, −10, 1, 13, 25, 38, 53, 69, 89, 113`。同一字节的低半字节对应第 `i` 项，高半字节对应第 `i+16` 项。每块输出为 `float32(float32(dW × dA) × integer_dot)`，按块顺序累加到行结果。计时程序关闭 FP32 乘加合并。[固定版本 GGML 布局](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/ggml/src/ggml-common.h) · [独立整数和与 FP32 计算](bench.py)

每拍 16 个权重码可以各不相同。电路为每路实现常量码本选择，共 16 路数据选择。可编程码本本身为 128 位。用共享触发器存储时仍需 16 路读选择。用复制的单读端口存储时需要 16 份，即 2,048 位，写入要同时更新所有副本。若接口每拍传输一个 32 位字，加载一张表至少要 4 次写传输，任务切换时保存旧表和恢复新表合计至少 8 次传输。切换还要等在途指令读完旧表，再对新任务开放新表。

## 综合面积与时序

武大超算作业 4639546 使用相同的 Nangate45 typical 标准单元库、Yosys 映射和 OpenSTA 时序设置。四个版本采用相同的两级累加结构和 10 ns 理想时钟。[综合明细](results/synthesis/summary.csv) · [工具输出](results/synthesis/lowbit-synth-4639546.txt)

| 点积模块 | 标准单元数 | 面积（µm²） | 寄存器位数 | 模式输入自由变化时的最慢路径（ns） |
| --- | ---: | ---: | ---: | ---: |
| INT8 + Q4_0 | 9,072 | 10,970.106 | 201 | 1.7652 |
| INT8 + Q4_0 + IQ4_NL | 9,686 | 11,696.286 | 201 | 1.9181 |
| 独立 TQ2_0 乘法 | 2,519 | 3,337.768 | 201 | 1.7616 |
| 独立 TQ2_0 旁路 | 2,009 | 2,713.200 | 201 | 1.5871 |

加入 IQ4_NL 后面积增加 **6.62%**，允许模式输入变化时，最慢路径延长 **8.66%**。固定为 INT8 时，输入到第一级寄存器由 1.3761 ns 增至 1.3822 ns，增加 **0.44%**。新增 IQ4_NL 低、高半字节模式的同类路径分别为 1.6307 ns、1.6223 ns。独立三值旁路比同输入的乘法版减少 **18.71%** 面积，最慢路径缩短 **9.91%**。以上为点积模块布局布线前估计。[固定 INT8 的时序输出](results/synthesis/iq4_compare_packed/timing_int8.txt) · [IQ4_NL 低半字节时序输出](results/synthesis/iq4_compare_packed/timing_iq4_low.txt)

## 同格式投影和量化质量

投影使用同一次量化得到的 Stories15M 第 0 层原生 IQ4_NL Q、K、V 权重。三张矩阵各 `288×288`，合并为 `864×288`，共 7,776 个块和 139,968 字节权重。三种方式共用一个由模型起始词元和首层 RMSNorm 取得的 Q8_0 激活，共 306 字节。

| 实现 | 块内运算 |
| --- | --- |
| 上游 VLEN128 RVV | 从固定版本提取原有双块循环。码本每行加载一次，在双块循环和单块处理间复用。原函数遗漏奇数块的最后一块，本工程用同一组 RVV 操作补齐该块。 |
| RVV 解码后使用原点积 | 码本同样每行加载一次。先掩位和移位，再用一条 m2 `vrgather` 同时取出两组权重，最后调用两次原有 `vdotacc.vv`。 |
| IQ4_NL 硬件直读 | 权重寄存器只加载一次，低、高半字节各发出一条指令。按相同块顺序缩放和累加。 |

计时包含加载、循环、逐块缩放和全部 864 行写回。三种裸机程序使用同一张 256 KiB 的 FP16 转换表，以 xPack GCC 14.2.0 的 `-O2 -ffp-contract=off` 编译。结束计时后逐位核对全部 FP32 输出。默认还用同一运算路径再次遍历，逐个核对全部 7,776 个整数和。`--projection-only` 只执行一遍投影，保留计时段和 FP32 核对。逐块整数值也可以通过独立的 NEMU 功能镜像完整核对。[固定版本 RVV 实现](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/ggml/src/ggml-cpu/arch/riscv/quants.c) · [裸机计时与核对](measure.c)

### 昆明湖 V2 整核周期

武大超算在同一单核仿真器及 NEMU 参考库上，以仿真随机种子 1 测量。三种程序均采用一遍投影、通过整核差分，并逐位匹配全部 864 行 FP32。[周期明细](results/xiangshan/single-pass/cycles.csv) · [作业状态](results/xiangshan/job-status.txt)

| 实现 | 完整 864×288 投影周期 | FP32 逐位一致 |
| --- | ---: | ---: |
| 上游 VLEN128 RVV，补齐行末单块 | 535,930 | 864/864 |
| RVV 解码后使用原 `vdotacc.vv` | 215,919 | 864/864 |
| IQ4_NL 硬件直读 | **136,259** | 864/864 |

硬件直读比软件解码少 **79,660** 周期，节省 **36.89%**，周期比为 **1.585 倍**。相对上游 RVV 少 **399,671** 周期，节省 **74.58%**，周期比为 **3.933 倍**。软件解码和硬件直读共用原乘法与归约路径，差值主要来自拆出半字节、查表及配置向量长度。上游对照同时包含标准 RVV 的扩宽乘法和归约。[上游 RVV 输出](results/xiangshan/single-pass/upstream_rvv_seed1.txt.gz) · [软件解码输出](results/xiangshan/single-pass/software_decode_seed1.txt.gz) · [硬件直读输出](results/xiangshan/single-pass/hardware_packed_seed1.txt.gz)

最初还在计时后用整核再次投影，核对逐块整数。软件解码和硬件直读分别测得 215,389 与 136,421 周期，两者的 7,776 个整数值均通过。上游的两遍运行达到作业时限，随后对三种实现统一采用一遍投影。重建检查确认正式计时使用的上游镜像与 `--projection-only` 生成的镜像逐字节一致。[两遍运行的两组结果](results/xiangshan/full-check/cycles-checked.csv) · [重建结果](results/iq4-option-4640794.txt)

### 参考模拟器与原指令复测

武大超算作业 4639568 的三种 NEMU 程序全部通过 864 行 FP32 和 7,776 个逐块整数核对。上游 RVV、RVV 解码后调用原点积和硬件直读分别执行 683,458、600,514 和 508,066 条 RISC-V 指令。这个计数来自包括两遍投影和核对在内的整个功能程序。[逐行 FP32 与逐块整数](results/data/timed/expected.csv) · [参考模拟执行输出](results/nemu-output/)

同一参考库复测了原 INT8 程序 `vdotacc_modes.bin`，以及 Q4_0 投影的全部三种实现。原 INT8 程序也通过新版整核的差分检查，在 `0x80000140` 正常结束。带 IQ4_NL 修改的上游 `quants.c` 已用 xPack RVV GCC 编译，验证标准和扩展两种构建选项。[参考模拟器与编译](results/iq4-compat-4639774.txt) · [整核复测作业 4640150](results/legacy-core-summary.txt)

### 量化质量

量化质量比较从同一份 98,357,920 字节的 Stories15M 高精度 GGUF 生成 Q4_0 和 IQ4_NL。两种格式使用同一版 `llama-quantize --pure` 和同一版 CPU `llama-perplexity`，均使用 3 个线程。各次测量的上下文、批大小和物理批大小设为同一数值。输入是 TinyStories 验证集开头按故事分隔的 128 段文本，共 89,715 字节。两种格式共享分词器及同一份文本。[原始模型](https://huggingface.co/ggml-org/tiny-llamas/blob/99dd1a73db5a37100bd4ae633f4cfce6560e1567/stories15M.gguf) · [原始验证集](https://huggingface.co/datasets/roneneldan/TinyStories/blob/f54c09fd23315a6f9c86f9dc80f725de7d8f9c64/TinyStories-valid.txt) · [使用的验证文本](results/quality/validation.txt) · [数据许可](results/quality/CDLA-Sharing-1.0.txt) · [量化与评测命令](quality.sbatch)

| 上下文长度 | 片段数 | Q4_0 困惑度 | IQ4_NL 困惑度 | IQ4_NL 降幅 |
| ---: | ---: | ---: | ---: | ---: |
| 128（模型训练长度） | 186 | 3.8065 ± 0.06854 | 3.5477 ± 0.06540 | **6.80%** |
| 256 | 93 | 3.7259 ± 0.06985 | 3.5007 ± 0.06670 | **6.04%** |

两种 GGUF 文件均为 **14,469,344 字节**。采用 128 词元作为主要结果，256 词元用于观察超过训练上下文时的变化。[困惑度与文件大小](results/quality/quality-contexts.csv)

## TQ2_0 旁路

使用从同一高精度模型量化得到的真实 `blk.0.ffn_down.weight`。每个 TQ2_0 块存 256 个权重，先放 64 个压缩字节，块末放 FP16 缩放 `d`。每 32 字节分四个两位平面，依次对应连续的四组 32 个权重。字节序号为 `j=0…63`、两位平面为 `p=0…3` 时，原权重位置为 `128 × floor(j/32) + 32 × p + j%32`。上游量化器以块最大绝对值为缩放，写出码 `0、1、2`，分别代表 `−1、0、+1`。码 3 不由量化器生成。上游标量读取按 `code−1` 会得到 +2，本电路的三值研究对码 3 记零，输入生成程序核对实块只含有效码。[块布局及量化实现](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/ggml/src/ggml-quants.c) · [实块输入生成](stimulus.py)

每次运算读取 16 个压缩字节中的一个两位平面和 16 个激活字节，实际并行 16 项。一个 256 元素块使用 16 次运算。乘法版先解码为 2 位有符号权重再乘 INT8。旁路版将激活符号扩展到 9 位，选自身、相反数或零，`−(−128)` 得到 128。两版都使用同一累加、同一工作负载和相同寄存器连接。TQ2_0 每个权重 2 个存储位，带块缩放时为 `66 × 8 / 256 = 2.0625` bits/weight。等概率三值的信息量为 `log₂(3) ≈ 1.585` bits/weight。

旁路作为独立点积电路生成和综合。香山整核目前接入 INT8、Q4_0 和 IQ4_NL，保留 16 路 INT8 乘法器。TQ2_0 比较读取降维投影矩阵前 32 行的 96 个真实权重块，各块共用起始词元激活的前 256 个 INT8 值。追加两组有符号极值运算。开关活动使用映射后网表的零门延迟仿真，统计内部标量导线的 0↔1 变化次数。[模块检查](../../tb/vdot_lowbit_tb.sv) · [开关活动计算](activity.py)

| TQ2_0 电路 | 正确的 16 项运算 | 连续输入总周期 | 每次延迟 / 发出间隔 | 计入的标量导线数 | 0↔1 变化次数 |
| --- | ---: | ---: | ---: | ---: | ---: |
| 普通乘法 | 1,538 | 1,539 | 2 / 1 | 2,513 | 645,313 |
| 正、负、零旁路 | 1,538 | 1,539 | 2 / 1 | 2,003 | 587,310 |

旁路的标量导线变化总次数减少 **8.99%**，平均每条导线变化次数增加 **14.18%**。该统计量的单位为变化次数，覆盖同批操作从输入至归约的映射电路。IQ4_NL 模块同批验证通过 1,732 次运算，覆盖真实 QKV 字节、原 INT8 和 Q4_0 模式。[武大超算作业 4639695](results/lowbit-rtl-4639695.txt) · [三值活动统计](results/rtl-final/activity.csv) · [乘法版检查](results/rtl-final/tq2_multiply.txt) · [旁路版检查](results/rtl-final/tq2_bypass.txt) · [IQ4_NL 模块检查](results/rtl-final/iq4.txt)

## FP4 与相关工作

后续存储格式选择 GGML **MXFP4**。E2M1 编码 `0…7` 对应 `0、0.5、1、1.5、2、3、4、6`，`8…15` 对应各自的负数（含负零）。一个 GGML 块先存 1 字节 E8M0，再存 16 字节半字节数据，共 17 字节、32 个权重。有限共享缩放为 `2^(e−127)`（`e=0…254`），OCP 将 `0xff` 留作 NaN。GGML 计算用两倍的整数码本和折半的缩放 `2^(e−128)`。固定版本的折半转换函数未专门处理 NaN。FP4 目前为格式与数值路径设计。[OCP MX 规范](https://www.opencompute.org/documents/ocp-microscaling-formats-mx-v1-0-spec-final-pdf) · [GGML 转换代码](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/ggml/src/ggml-impl.h)

- T-MAC 用查找表完成混合精度矩阵运算。本工程在乘法器入口把 GGML 权重码映射成 INT8，然后沿用香山点积的乘法器。[T-MAC](https://github.com/microsoft/T-MAC)
- vlut.cpp 将向量查表用于低比特矩阵运算，并提供 I1/I2 排布。本工程的四位路径使用原 GGML 字节排布，并以寄存器中复用码本的 RVV 路径作对照。[vlut.cpp](https://github.com/OpenBitSys/vlut.cpp)
- BitNet 对三值模型提供专用推理内核。本项三值电路研究使用 GGML TQ2_0 块，与同输入的硬件乘法版比较。[BitNet](https://github.com/microsoft/BitNet)
- 竞品 redoop 的模型调用演示和「芯芯像绒」的电路与时序对照可借鉴。本项把应用级周期和同条件电路面积并列展示，并用公开模型逐块核对。[redoop](https://github.com/redoop/xiangshan-vdot) · [芯芯像绒](https://github.com/qianfenaichou/cie2026-xinxinxiangrong-xiangshan-vdot)

## 复现

进入 `相关证明材料/`，准备 Q4_0 实验使用的香山、NEMU 和综合环境，以及 xPack RISC-V GCC 14.2.0、Python 3、`gguf==0.18.0`、`numpy==1.26.4`。把 CMake、Mill、Yosys、OpenSTA 和 Verilator 加入计算节点的 `PATH`，设置 `CHISEL_FIRTOOL_PATH`。武大超算提交应用实验及综合任务时追加 `-p hpxg`。[Q4_0 原有构建](../q4_gemv/README.md#复现) · [综合工具](../../synth/README.md)

```bash
app=applications/iq4_gemv
sbatch "$app/quality.sbatch" "$llama" "$original_gguf" "$tinystories_valid" "$PWD/quality"
sbatch cluster/build_vdotq4.sbatch "$xiangshan_upstream" "$nemu_upstream" "$PWD/core"
sbatch cluster/synth_lowbit.sbatch "$liberty" "$sv2v" "$PWD/synthesis"
# quality 完成后生成三种实现的计时和功能程序
sbatch "$app/prepare.sbatch" "$PWD/quality" "$original_gguf" \
    "$llama/ggml/src/ggml-cpu/arch/riscv/quants.c" "$riscv_prefix" "$PWD/data"
# 对应的前置构建完成后执行
ref="$PWD/core/NEMU/build/riscv64-nemu-interpreter-so"
sbatch "$app/measure.sbatch" "$PWD/data/timed" "$PWD/core/XiangShan/build/emu" "$ref"
sbatch "$app/verify_nemu.sbatch" "$PWD/data/functional" "$ref"
sbatch "$app/verify_rtl.sbatch" "$liberty" "$PWD/synthesis/mapped" "$PWD/data/iq4.txt" "$PWD/data/tq2.txt"
```

统一测量三种实现的一遍投影时，使用下列命令。逐块整数仍由上一组命令中的 NEMU 功能镜像核对。

```bash
python3 -B "$app/bench.py" build --projection-only --out "$PWD/data/timed-projection" \
    --model "$PWD/quality/iq4_nl.gguf" --prefix "$riscv_prefix" \
    --upstream "$llama/ggml/src/ggml-cpu/arch/riscv/quants.c"
sbatch --array=0-2 "$app/measure.sbatch" "$PWD/data/timed-projection" "$PWD/core/XiangShan/build/emu" "$ref"
```

应用 [llama.cpp 修改](llama-cpp-riscv-iq4.patch) 后，将 [头文件](vdot_iq4.h) 放入上游的 `ggml/src/ggml-cpu/arch/riscv/`。在带本扩展的昆明湖 V2 上为 GGML C 源定义 `GGML_GEMWHU_VDOTIQ4`。该构建选项用于 VLEN128 的 IQ4_NL 点积入口，标准 VLEN128 实现同时补齐单块收尾。
