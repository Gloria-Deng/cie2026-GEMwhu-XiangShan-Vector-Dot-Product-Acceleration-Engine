# 昆明湖 V2 的 RTL 错误注入复测

从第 06 项通用编码的昆明湖 V2 构建复制生成后的 `VDotU.sv` 与 `VDotAccUnit.sv` 所在工程目录。原仿真器、复制版所用的参考库和四个程序分别复用。复制版设有三个独立的仿真参数，每次只启用一个。三种注入错误作用于 RTL 的符号扩展、写回和半字节选择三个位置。[实现脚本](inject_rtl.py) · [整核执行脚本](measure.sbatch) · [第 06 项通用编码构建与用例](../task06/README.md)

## 输入

| 程序 | 输入与结束条件 |
| --- | --- |
| `fixed8` | ACT4 固定八项 23 条。首例包含负权重、源目的别名，正确写回高 96 位全零。正常结束地址 `0x8000604c`。 |
| `q4_high` | ACT4 Q4_0 高半 23 条，包含同一字节的高低半位有差异的权重。正常结束地址 `0x8000604c`。 |
| `iq4_high` | ACT4 IQ4_NL 高半 23 条，仍按 IQ4_NL 码本还原有符号权重。正常结束地址 `0x8000604c`。 |
| `qkv` | Stories15M 起始词元，`four_native_early_once`，读取 `early-retake` 下的裸机镜像，864 行 FP32 写回全部由程序内部检查，正常结束地址 `0x8000003c`。 |

三个 ACT4 启动镜像分别与第 06 项归档逐字节一致。原版和注入错误版复用本次归档中的同一份 ELF 与启动镜像。QKV 错误注入复测用提前转换的复测镜像，跨配置的历史比较沿用当时共同使用的提前转换初版镜像。[本次输入](results/programs-task16.tar.gz) · [第 06 项 ELF 与裸机镜像包](../task06/results/full/programs.tar.gz) · [Q4_0 镜像生成与工作负载](../../applications/q4_gemv/四行点积与缩放转换.md)

## 错误注入位置

| 仿真参数 | 单项变更 |
| --- | --- |
| `+TASK16_UNSIGNED_WEIGHT` | 固定八项的第一侧权重由有符号字节扩展改为零扩展。八路的另一侧激活仍按有符号读入，累加和压缩格式沿用原运算。 |
| `+TASK16_SIGN_EXTEND_HIGH` | 固定八项写回复制结果符号位至高 96 位。负结果的低 32 位仍正确，高位出现差异。 |
| `+TASK16_Q4_HIGH_READS_LOW` | Q4_0 高半指令改取同一个字节的低四位。Q4_0 低半仍取低四位，IQ4_NL 的半字节选择和码本沿用原实现。 |

参考库使用第 06 项修订后的 `nemu-general-tval`。原版与复制版未注入错误的对照使用同一参考库、输入、种子 1、256 MB 仿真 RAM 和逐条提交比较。原版在算力搬运作业 1779700 全部通过，QKV 投影读数为 63,503。复制版使用 Verilator 5.052 与 Clang 20.1，编译关闭 FST，作业 1779703 分配 64 核，历时 8 分 10 秒。算力搬运作业 1779707 执行未注入错误及三项分别注入错误的对照。比较观察第一个架构提交差异与 QKV 输出，主表的性能数值沿用 QKV 自带的计时区间。

## 第一次架构差异

从提交指令列表用机器字和目的寄存器定位，寄存器值取同次差分报告。完整 QKV 第一次差分包含两条同组提交的高半指令。

| RTL 构建或注入错误 | 固定八项 | Q4_0 高半 | IQ4_NL 高半 | 完整 Q4_0 QKV |
| --- | --- | --- | --- | --- |
| 原构建 | 通过 | 通过 | 通过 | 通过，63,503 周期，864 行 FP32 |
| 复制版，未注入错误 | 通过 | 通过 | 通过 | 通过，63,503 周期，864 行 FP32 |
| 固定八项权重零扩展 | **检出** | 未走固定八项，正常 | 未走固定八项，正常 | 未走固定八项，正常 |
| 固定八项目的高位复制符号 | **检出** | 未走固定八项，正常 | 未走固定八项，正常 | 未走固定八项，正常 |
| Q4_0 高半改读低半 | 未走 Q4_0，正常 | **检出** | IQ4_NL 保持高半解码，正常 | **检出** |

四套程序先在原构建通过，未注入错误的复制版再通过四套。注入一种错误的 12 次执行中，4 次在受影响指令处被 DiffTest 中止，8 次正常完成。两次固定八项之外的 QKV 对照均为 63,503 周期并通过 864 行 FP32 内部检查。[逐次状态](results/mutations.csv) · [作业与退出情况](results/execution.txt) · [原始运行输出](results/raw-execution.tar.gz)

| RTL 注入错误 | 程序、首条指令 | 正确结果 → 错误结果 |
| --- | --- | --- |
| 固定八项权重零扩展 | ACT4 fixed8，PC `0x800002e6`，`0x1685220b`，`v4` | 低 32 位 `0xffffbdb1 → 0x000062b1`，高 96 位均为零 |
| 固定八项目的高位复制符号 | ACT4 fixed8，PC `0x800002e6`，`0x1685220b`，`v4` | 低 32 位均为 `0xffffbdb1`，高 96 位 `000000000000000000000000 → ffffffffffffffffffffffff` |
| Q4_0 高半改读低半 | ACT4 q4_high，PC `0x800002e6`，`0x0685220b`，`v4` | 低 32 位 `0x403020ca → 0x40301e93` |
| Q4_0 高半改读低半 | Stories15M QKV，首条 PC `0x80000138`，`0x0650240b`，`v8` | 低 32 位 `0x00000821 → 0x00000128`。同组随后 PC `0x8000013c` 的 `v9` 由 `0x000005e9` 变为 `0x0000032c` |

## 复现

`work` 是超算上的独立实验目录。准备第 06 项的通用编码昆明湖 V2 原构建和修订后的 NEMU 共享库。将该原构建的 `build/rtl`、`build/generated-src`、`difftest/src` 和 `difftest/config` 置于 `work/xs` 对应位置，原仿真器和参考库置为 `original-emu` 与 `reference.so`。将本目录的三个执行文件和上表四个裸机镜像放在相应位置。工具目录 `tool/bin` 含 `verilator_bin`，`tool/share` 指向 Verilator 安装中含 `include` 的目录。

将 [Verilator 参数文件](verilator-args.txt) 放在 `work`。该文件沿用原构建的参数，将 XiangShan 根目录写作 `@XS@` 并关闭 FST 和 PGO。保持其余 RTL、C++ 和 DiffTest 输入。

```bash
cd "$work"
original=$(sbatch --parsable -p batch -c 4 --mem=8G measure.sbatch "$PWD" "$PWD/original-emu" original)
build=$(sbatch --parsable -p batch -c 64 --mem=160G build-carrier.sbatch "$PWD")
sbatch -p batch -c 12 --mem=32G --dependency="afterok:$original:$build" \
    measure.sbatch "$PWD" "$PWD/mutated-emu" mutated
```

## 重新运行 MinimalConfig

算力搬运作业 1779971 生成并编译 `minimal-original`，64 核用时 7 分 52 秒。作业 1779972 在 25 核并行运行 24 次定长程序和 1 次完整 QKV，用时 2 分 52 秒，全部通过 DiffTest。三个种子的同一窗口读数相同。QKV 检查了 864 行 FP32，投影为 **143,812** 周期。第一次生成因环境未找到 Espresso，Chisel 转用 QMC 后耗尽 Java 堆。重新运行使用香山源码附带的 Espresso，沿用原指令与配置源码。[逐次周期](results/minimal-measurements.csv) · [作业状态](results/minimal-execution.txt) · [原始输出](results/minimal-raw-execution.tar.gz)

本次采用第 03 项 DefaultConfig 原版的香山 Scala 已编译类，只将生成参数换成 `--config MinimalConfig`，工作目录命名为 `minimal-original`。构建时，工作目录的 `classpath.txt` 写入该次 Mill `xiangshan.test.runClasspath` 的类目录及依赖 JAR 列表。按原来的先后顺序使用冒号连接。将 OpenJDK 11 置于 `minimal-original/java`，firtool 置于 `minimal-original/firtool`。将香山源码的 `scripts/gen_sep_mem.sh`、`scripts/vlsi_mem_gen` 及 `src/main/resources/espresso` 复制到 `minimal-original/source` 并赋予执行权限。类路径文件的 `classpath/` 前缀由脚本换成当前工作目录。按第 03 项使用同一个 NEMU 参考库，放在 `minimal-original/projections/reference.so`。解开[本次复用的 DefaultConfig ELF 与 QKV 镜像](results/minimal-images.tar.gz)，得到 `minimal-original/images`。

```bash
cd "$work"
build=$(sbatch --parsable -p batch -c 64 --mem=160G minimal-carrier.sbatch "$PWD")
sbatch -p batch -c 25 --mem=54G --dependency="afterok:$build" \
    minimal-measure.sbatch "$PWD/minimal-original"
```

[答辩数字与配置主表](../../../答辩材料/双配置与RTL故错核验.md)
