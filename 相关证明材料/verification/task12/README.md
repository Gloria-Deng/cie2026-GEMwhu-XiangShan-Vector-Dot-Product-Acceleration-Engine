# Zvdot4a8i 0.7 分组点积

Zvdot4a8i 0.7 在一个 128 位寄存器中各算各的四路 INT32 部分和。每路对应四对 INT8 乘积，复用 T8 的 16 路乘法和两级流水。`e32,m2` 通过香山现有向量指令拆分处理两只寄存器。草案构建把 GEMwhu 固定八项和八／十六项累加放在 T8 的 custom-0 编码，把七种分组点积放入 OP-V。赛题构建继续使用赛题的 OP-V 编码。

## 版本

| 来源 | 采用的版本 | 日期 |
| --- | --- | --- |
| ISA Manual 规格稿 | PR #2576，草案 0.7，提交 `df736009d09ccf8f7dfebf8eabefa7de9261efdf` | 2026-10-25 |
| riscv-opcodes | `rv_zvdot4a`，提交 `5783cf3bea312a48d28e3e2c8a2fcb55603e4bed` | 2026-09-18 |
| RVV | v1.0，提交 `3570f998903f00352552b670f1f7b7334f0a144a` | 2021-09-20 |
| Spike | 提交 `6e18887745c63f33048e4be3d880c65a72aad0df`，`--isa=rv64gcv_smrnmi_zvdot4a` | 2026-11-25 |
| LLVM | Ubuntu LLVM 21.1.5，`+experimental-zvqdotq`；Debian LLVM 23.1.6，`+experimental-zvdot4a8i` | 2026-11-28 实测 |
| T8 工程 | 昆明湖 V2 `42f87803d10bc21bbc5df2807a2fc07db6c9dc89` 和 NEMU `3d9f9fb8c05095ba84b6f9b4125234140b3de035` 加工程原有修改 | 采用本工程 T8 |

[ISA Manual 0.7](https://github.com/riscv/riscv-isa-manual/pull/2576) · [七种机器码](https://github.com/riscv/riscv-opcodes/blob/5783cf3bea312a48d28e3e2c8a2fcb55603e4bed/extensions/unratified/rv_zvdot4a) · [RVV v1.0](https://github.com/riscvarchive/riscv-v-spec/tree/v1.0) · [Spike 源码](https://github.com/riscv-software-src/riscv-isa-sim/tree/6e18887745c63f33048e4be3d880c65a72aad0df)

## 每个活动元素的结果

设 `byte(W,j) = (W >> (8*j)) & 0xff`。以第 `i` 个活动 `e32` 元素为例，`A = vs2[i]`，VV 用 `B = vs1[i]`，VX 用同一个 `B = x[rs1][31:0]`。`S` 将字节 `0x80…0xff` 解释为 `−128…−1`，`U` 将字节解释为 `0…255`。

```text
new_vd[i] = (old_vd[i] + Σ(j=0..3) decode_A(byte(A,j)) × decode_B(byte(B,j))) mod 2^32
```

| 形式 | vs2 | vs1 / rs1 | `funct6` | `funct3` | 示例机器字，`vm=1` | Spike、NEMU、昆明湖 V2 |
| --- | --- | --- | --- | --- | --- | --- |
| `vdot4a.vv` | S | S | `0x2c` | `010` | `b30c2457` | 通过 |
| `vdot4a.vx` | S | S | `0x2c` | `110` | `b3076457` | 通过 |
| `vdot4au.vv` | U | U | `0x28` | `010` | `a30c2457` | 通过 |
| `vdot4au.vx` | U | U | `0x28` | `110` | `a3076457` | 通过 |
| `vdot4asu.vv` | S | U | `0x2a` | `010` | `ab0c2457` | 通过 |
| `vdot4asu.vx` | S | U | `0x2a` | `110` | `ab076457` | 通过 |
| `vdot4aus.vx` | U | S | `0x2e` | `110` | `bb076457` | 通过 |

示例使用 `vd=v8`、`vs2=v16`，右操作数为 `v24` 或 `a4`。`v0.t` 形式清除机器字的第 25 位。RV64 中 `rs1` 高 32 位被截去。全无符号组的最大和为 `4×255²=260100`，四项和用 19 位有符号数，部分积与两项和分别用 17、18 位。相邻四项分别写回自己的 32 位通道，最后舍弃每路的高位进位。

活动范围由 `vl` 和 `v0` 决定。`tu`、`mu` 保留对应元素，`ta`、`ma` 允许保留或全一。`vl=0` 保留整组目标，包括分数 LMUL 的寄存器高位。昆明湖 V2 的 VLEN=128、ELEN=64，`e32` 可用 `mf2`、`m1`、`m2`、`m4`、`m8`。整数组以 LMUL 对齐，等宽源和目标可以重合，带掩码的目标不能为 `v0`。由于该实现只在向量算术指令完成后接收中断，非零 `vstart` 按 RVV v1.0 允许的方式触发非法指令异常，并保留异常时的 `vstart`。

## 工具与参考执行

算力搬运作业 1779981 中，Spike 和独立 NEMU 执行同一份程序，核对 50 个用例的 316 个 32 位结果。11 个配置与寄存器限制用例在预期地址进入非法指令处理。NEMU 在 `0x80002ae8` 通过，执行 2,721 条指令。Spike 向 `tohost` 写入 1 后结束，摘要还记录了内部检查完成后香山专用退出字在 Spike 上产生的一次异常。作业 1780006 将同一 ELF 导出的映像送入昆明湖 V2，开启 DiffTest，在同一个 `0x80002ae8` 正常结束，退休 2,716 条指令。[逐用例机器字](results/cases.csv) · [Spike 执行摘要](results/spike-execution.txt) · [NEMU 执行](results/nemu-grouped.txt) · [香山整核执行](results/xiangshan-grouped.txt)

LLVM 21.1.5 可用的旧助记符为 `vqdot`、`vqdotu`、`vqdotsu`、`vqdotus`。用旧开关汇编这七种形式并反汇编，带掩码与不带掩码共 14 个机器字全部通过。LLVM 21.1.5 拒绝 0.7 助记符，原始编码入口为 `.insn 4, 0x机器字`。LLVM 23.1.6 用新开关接受 0.7 助记符，反汇编正常，两版和 GNU 2.43.1 生成的程序共享机器字。GNU 2.43.1 构建裸机程序时直接使用 `.insn 4`。[LLVM 21.1.5 输出](results/llvm21.txt) · [LLVM 23.1.6 输出](results/llvm23.txt) · [LLVM 21.1 实验扩展文档](https://releases.llvm.org/21.1.0/docs/RISCVUsage.html#experimental-extensions)

原赛题程序在算力搬运作业 1779989 上通过复测。正数 46 组、负数 48 组、边界 45 组，共 139 组。NEMU 直接执行原映像。赛题版香山执行的副本仅把成功、失败处的自循环换为仿真退出字，三份程序均开启 DiffTest，并在 `0x80000088` 结束。[赛题版执行结果](results/competition-original.txt)

### 原 T8 通用版在草案构建上的回归

原通用版在 `0x800001dc` 有意以 `e8,m1` 执行 `0xb2942257`，检查非法指令异常。草案把这个机器字译为 `vdot4a.vv`，其合法元素宽度为 32 位。旧的单微操作译码优化只按点积单元、`e8,m1`、掩码和 `vstart` 选择路径。分组指令进入简单译码，绕过了向量配置检查。直到点积单元写回才报告异常，CSR 此时没有收到故障指令字，香山的 `mtval` 为零，NEMU 为 `0x00000000b2942257`。[修复前的整核输出](results/t8-cross-profile-mtval.txt)

修正将单微操作优化限定到 T8 固定项点积、累加点积和 Q4_0／IQ4_NL 打包点积。分组点积经向量译码检查配置，报非法指令时经译码到 CSR 的现有通路送出故障指令字。草案兼容用例另在 `e32` 下执行同一个 OP-V 机器字并核对四路结果。[译码优化脚本](../../experiments/vdot_issue/configure.py) · [草案安装脚本](install.py)

算力搬运作业 1780439 重新构建昆明湖 V2，沿用同一 NEMU 参考库。重新汇编的 T8 原通用版、赛题版均与修复前保存的映像逐字节相同。同一草案整核通过以下三份映像的 DiffTest。[整核执行结果](results/t8-general-mtval-fixed.txt)

| 用例 | 正常退出地址 | 香山退休指令数 |
| --- | --- | ---: |
| T8 原通用版 | `0x800001e8` | 158 |
| Zvdot4a8i 0.7 分组点积 | `0x80002ae8` | 2,716 |
| T8 与 Zvdot4a8i 0.7 共存 | `0x80000204` | 160 |

作业 1780469 直接执行修复前保留的 `general.bin`，在同一退出地址通过 DiffTest。修复前，波形时刻 4947 由点积单元报非法，香山从 4955 起读出 `mtval=0`。修复后，时刻 4934 已在译码输出报非法，4935 向 CSR 发送机器字，4954 写入 `mtval=0x00000000b2942257`，与 NEMU 一致。两份波形均使用种子 0。[修复前后波形摘录](results/t8-general-mtval-path.csv)

## 分组投影

采用工程中 Q8_0 查询投影切片的 `32×288` 形状，用固定种子 `1729` 生成带符号 INT8 权重与激活。权重原来按输出行保存，测量时将相邻四个输出行的四字节权重连续排列。每次加载同一个四字节激活标量，`vdot4a.vx` 更新四个输出行，总计 576 条分组点积。同布局的 RVV 对照用 `vlseg4e8.v` 提取四个字节流，以 `vsext.vf4` 扩展并执行四条 `vmacc.vx`，总计 2,304 条乘加。两种方法的权重量均为 9,216 字节，独立标量式逐行计算预期的 32 个 INT32 结果。参考映像已在 NEMU 上通过。[投影程序](projection.S) · [NEMU 投影结果](results/nemu-projection.txt)

借鉴本地竞品香山芯锐对相同加载条件下的比较。重排时间独立计量，计算阶段都读取同一份已重排权重。另构建直接读写 32 位字的版本。重排使用四次字加载和四次连续字写入，RVV 对照也用 `vle32.v` 读入权重，再用向量移位取出四种有符号字节，沿用四条 `vmacc.vx`。两个版本采用同一矩阵、同一重排布局和同一分组点积循环。

计时段使用 `rdcycle`，段末先执行访存屏障，串口输出在计时段之外。分段访存版按分组先算、RVV 先算的两种顺序各取三个仿真种子。直接读写版按两种顺序各取一个种子。修复 `mtval` 前后测得的周期均如下表。

| 版本 | 算法顺序 | 重排周期 | 分组计算周期 | RVV 计算周期 | 含一次重排的分组／RVV 周期 |
| --- | --- | ---: | ---: | ---: | --- |
| 分段访存 | 分组先算 | 31,438 | 2,289 | 101,439 | 33,727／132,877 |
| 分段访存 | RVV 先算 | 31,438 | 2,179 | 101,734 | 33,617／133,172 |
| 直接读写 32 位字 | 分组先算 | 2,439 | 2,209 | 8,596 | 4,648／11,035 |
| 直接读写 32 位字 | RVV 先算 | 2,439 | 2,214 | 8,724 | 4,653／11,163 |

直接读写使重排周期减少 **92.24%**。以同样用 `vle32.v` 加载权重的 RVV 实现为对照，分组计算少用 **74.30%–74.62%** 的周期，周期比为 **3.89–3.94 倍**。两种方法都计入一次重排时，周期比为 **2.37–2.40 倍**。修复前后各八次香山运行均开启 DiffTest，通过两种计算方法各 32 行的内部检查，并在 `0x8000010c` 正常结束。[修复前分段访存计时](results/projection-segmented.csv) · [修复前直接读写计时](results/projection-word.csv) · [修复前直接读写输出](results/projection-word-execution.txt)

分段访存作业 1780347 执行期间更新了汇总代码，导致最后的表格导出中断。六次仿真分别正常结束，已用 `collect_projection.py` 核对 DiffTest 和退出地址并重新提取周期。直接读写作业 1780379 正常完成。[分段访存整核输出](results/projection-execution.txt) · [算力搬运作业记录](results/compute-jobs.txt)

### 修复后的周期复测

算力搬运作业 1780899 和 1780900 使用作业 1780439 生成的修复版昆明湖 V2 草案整核，分别重新运行分段访存和直接读写版。沿用原 NEMU 库，逐字节复制原投影映像，分段访存用仿真种子 1、2、3，直接读写用种子 1，每个种子均运行分组先算和 RVV 先算。按布局、顺序和种子配对后，**八次运行的重排、分组计算和 RVV 计算共 24 项周期差值全部为 0**。[逐次修复前后对比](results/projection-mtval-comparison.csv) · [修复后整核输出](results/projection-mtval-fixed-execution.txt)

## 构建与执行

在工程的 `相关证明材料` 目录运行。先准备 T8 对应的香山、NEMU 源码及超算编译工具。使用 FST 的 Verilator 构建需要可用的 zlib、zstd、LZ4 开发文件。

```bash
export VDOT_ENCODING_MODE=zvdot4a8i-0.7
sbatch cluster/build_vdotq4.sbatch "$xiangshan_pristine" "$nemu_pristine" "$build"
```

已经安装 T8 的源码副本也可直接执行 `python3 -B verification/task12/install.py --xiangshan "$xs" --nemu "$nemu"`。该命令同步本工程的共享点积单元。每个新构建使用自己的源码目录。

```bash
task=verification/task12
bash "$task/build_program.sh" "$work/grouped"
bash "$task/build_spike.sh" "$spike_src" "$dtc_src" "$softfloat_src" "$work/grouped" "$work/spike"
bash "$task/run_grouped.sh" "$work/grouped" "$run_image" "$nemu_so" "$emu"
bash verification/task05/build_encoding.sh "$work/compat" zvdot4a8i-0.7
bash "$task/run_grouped.sh" "$work/compat" "$run_image" "$nemu_so" "$emu" general
bash "$task/run_grouped.sh" "$work/compat" "$run_image" "$nemu_so" "$emu" zvdot4a8i-0.7
bash "$task/build_projection.sh" "$work/projection"
VDOT_PROJECTION_SEEDS="1 2 3" bash "$task/run_projection.sh" "$work/projection" "$run_image" "$nemu_so" "$emu"
bash "$task/build_projection.sh" "$work/projection-word" word
VDOT_PROJECTION_SEEDS=1 bash "$task/run_projection.sh" "$work/projection-word" "$run_image" "$nemu_so" "$emu"
python3 -B "$task/collect_projection.py" "$work/projection-word" 1
bash "$task/run_competition.sh" programs "$run_image" "$competition_so" "$competition_emu" "$work/original"
python3 -B "$task/toolchain.py" "$llvm21_bin" "$work/llvm21" --old
python3 -B "$task/toolchain.py" "$llvm23_bin" "$work/llvm23"
```

`build_program.sh` 产生一个内部检查 ELF。Spike 直接执行该 ELF，NEMU 和香山使用从同一 ELF 导出的裸机映像。生成器以逐字节标量式计算预期值，测试含四路不同结果、全 `0xff`、累加回绕、VX 高半寄存器干扰、各 LMUL、源与目标重合、掩码和尾部策略，以及保留配置。`build_projection.sh` 产生 32×288 的合成 INT8 投影，按相反顺序计时两种实现，并逐行检查结果。

对比两个整核构建时，保持投影映像和 NEMU 库一致。把每版布局的 `reference`、`grouped-first`、`rvv-first` 对应的 `.bin` 和 `.symbols` 各复制一份到每个整核的执行目录。对两个目录分别执行同一条 `run_projection.sh` 命令，第四个参数指向对应整核的 `emu`。按算法顺序和种子配对比较各自产生的 `cycles.csv`。

[上游贡献说明](上游贡献说明.md)
