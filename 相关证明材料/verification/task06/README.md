# VDotBench · ACT4 与 Sail 协同验证

在昆明湖 V2 上采用 ACT4 的项目自定义扩展验证。Sail 根据指令规则生成 128 位结果及异常记录，ACT4 将预期值编入 ELF，独立 NEMU 和香山执行从同一 ELF 转出的机器码。香山执行时同时开启 DiffTest，对照每次提交的架构状态。这个流程补足赛题第 2.3 项的正数、负数和边界验证，并为第 3.1.2 项增加独立于 NEMU 和 Chisel 的参考实现。[官方赛题](../../../官方赛题要求/香山赛题.md) · [ACT4 4.0.0](https://github.com/riscv/riscv-arch-test/tree/4.0.0) · [Sail RISC-V 0.10](https://github.com/riscv/sail-riscv/tree/0.10)

## 1. 从一条指令开始

武大超算作业 4653469 用 ACT4 的 `I-add-00.S` 确认 ELF 从 `0x80000000` 启动、签名区位置及内部检查退出。原版 Sail 生成签名，NEMU 和香山在预期地址 `0x8001504c` 退出。香山开启 DiffTest，退休 4,306 条指令，仿真 25,404 周期，实际用时 237.576 秒。[超算运行结果](results/standard/execution.csv) · [ACT4 上游用例](https://github.com/riscv/riscv-arch-test/blob/4.0.0/tests/rv64i/I/I-add-00.S)

生成期由 Sail 通过 `tohost` 结束。内部检查期在 NEMU 和香山使用项目原有的 `0x0000006b` 退出指令。点积用例开启 `mstatus.VS` 并设置向量长度，浮点状态保持关闭。Sail 对应检查整数向量指令的使能条件。异常组先安装 `mtvec` 再尝试开启 `mnstatus.NMIE`。香山和配套 NEMU 因而可递交后续机器态异常，Sail 0.10 通过同一入口跳过该 CSR。处理程序记录 `mcause` 和 `mepc`，恢复后读取整个目的寄存器。[Sail 向量使能定义](https://github.com/riscv/sail-riscv/blob/0.10/model/extensions/V/vext_control.sail)

通用版首例使用 `0x1685240b`，即 `vdot.vv v8,v8,v10`。两个源寄存器的低八项是 `[-128, 127, -3, 7, -12, 31, 64, -1]` 和 `[3, -128, 127, -5, 8, -2, 4, 17]`。八个乘积之和为 −16,975，128 位写回为 `0x000000000000000000000000ffffbdb1`。目的与激活同用 `v8`，输入高 96 位含非零数据，可同时观察读取原源寄存器和高位清零。

作业 4654277 将上述 Sail 签名编入内部检查 ELF，独立 NEMU 和香山均于 `0x8000504c` 正常结束。香山关闭提交合并并通过 DiffTest，退休 196 条指令，仿真 4,937 周期，用时 48.304 秒。[首例 ELF](results/first/first_general_fixed8.elf) · [同一 ELF 转出的裸机镜像](results/first/first_general_fixed8.bin) · [逐项结果](results/first/result.csv) · [实际执行命令](results/first/commands.txt) · [香山运行输出](results/first/xiangshan.txt)

## 2. 指令规则

| 指令 | 赛题版 opcode / funct6 | 通用版 opcode / funct6 | 参与元素与结果 |
| --- | --- | --- | --- |
| `vdot.vv` | `0x57 / 44` | `0x0b / 5` | 取两个源的低八个有符号字节，任意有效向量长度，包括 `vl=0` |
| `vdotacc.vv` | `0x57 / 46` | `0x0b / 6` | 按 `vl=8` 或 `16` 选择乘积数量，与旧目的低 32 位相加 |
| `vdotq4lo.vv` / `vdotq4hi.vv` | `0x0b / 0 或 1` | `0x0b / 0 或 1` | `vl=16`，逐字节取权重低／高四位，减 8 后与有符号激活相乘，再累加旧目的 |
| `vdotiq4lo.vv` / `vdotiq4hi.vv` | `0x0b / 2 或 3` | `0x0b / 2 或 3` | `vl=16`，逐字节取权重低／高四位，查 IQ4_NL 码本后执行乘加 |

各指令共享 `funct3=010`、VLEN=128、e8/m1、`vm=1`、`vstart=0`、`vill=0` 和向量状态启用。合法结果均写入低 32 位，按模 2³² 回绕，高 96 位清零。源与目的可重叠，旧目的低字和所有源输入都在写回前读取。非法指令报告 `mcause=2`，目的寄存器和 `vstart` 保持原值。[指令表](instructions.csv) · [规则表](rules.csv) · [Sail 实现](vdotbench.sail) · [T8 赛题编码与分组点积草案](../../../技术文档/第三阶段_协同验证与性能分析.docx)

每条程序检查五个值，包含目的寄存器高低两个 64 位字、异常原因、异常 PC 相对所测机器字的偏移和 `vstart`。覆盖表以执行过的向量用例为单位。一条用例可命中多条规则，每条规则按匹配用例分别计数。两套编码对照的两个 ELF 分别计一次。标准指令和首例演示单列。[基础测试及 939 组输入](../../tests/)

六条指令各生成 23 条，固定八项和十六项累加各生成 2 条同输入编码对照，共 142 条。Sail、独立 NEMU 和香山整核 DiffTest 全部匹配，其中 92 条合法执行，50 条报告非法指令。10 个 ELF 命中 31 条适用规则，两对编码比较的目的高 96 位均为零。[逐用例结果](results/full/results.csv) · [逐规则覆盖](results/full/coverage.csv) · [十个 ELF 及其汇编、镜像和签名](results/full/programs.tar.gz)

武大超算作业 4654277 和续跑 4654387 使用同一套香山 RTL。六个指令组每个用时 120.476–131.258 秒，四个编码对照每个用时 42.317–46.706 秒，十个仿真进程合计 941.257 秒。首个作业的通过结果和续跑结果按程序名汇总，续跑使用更新过的通用版 NEMU 参考库。[整核用时与周期](results/full/execution.csv) · [实际执行命令](results/full/commands.txt) · [工具版本](results/full/tool-versions.txt)

| 同输入对照 | 赛题版机器字 | 通用版机器字 | 写回低 32 位 |
| --- | --- | --- | --- |
| 固定八项，目的与激活重叠 | `0xb2852457` | `0x1685240b` | `0xffffbdb1` |
| 十六项累加 | `0xba852257` | `0x1a85220b` | `0x402fdf0d` |

原版规则用例覆盖 `vl=0/8/16`、变更高位及旧目的、三种寄存器重叠和两组尾部及掩码策略。八项和十六项累加用同一批输入对比。Q4_0 与 IQ4_NL 用同一压缩字节的不同半位分别形成两组乘积。每个指令族的 8 个随机用例按种子 20261127 生成。异常覆盖非零 `vstart`、掩码、e16、对齐 m2、`vill`、关闭向量状态，以及各累加指令自身不接受的长度。

VLEN=128 时，合法 e16/m1 最多设到 `vl=8`，因此 Q4_0、IQ4_NL 的 e16 用例同时具有错误的指令长度。固定八项和 `vdotacc.vv` 的 e16 用例则使用各自允许的长度，可以单独识别 SEW 处理错误。编码配置的排他性已有第 05 项用例覆盖，本次用同一个 Sail 模型为两种编码分别生成相同输入的签名。[既有编码与异常用例](../task05/encoding.S)

覆盖表统计 VLEN=128 的上述六条指令。可选的 `vdotq4init.vv` 与三值点积分别有自己的实验。ACT4 记录异常原因、异常 PC 和寄存器状态，`mtval` 由整核 DiffTest 对照。本文的 `mtval` 对比聚焦于通用版累加的零长度异常。[Q4_0 初始化实验](../../applications/q4_gemv/四行点积与缩放转换.md) · [三值点积实验](../../applications/iq4_gemv/README.md)

新增的 `vdotacc.vv` 零长度用例发现，通用版机器字 `0x1a85220b` 在香山执行阶段触发异常时将 `mtval` 置零，原 NEMU 通用版却记录了机器字，整核差分在此停止。编码选择脚本现同步更新译码和执行期长度异常的机器字。重编参考库后，作业 4654387 的 23 条累加用例通过整核 DiffTest，退休 1,138 条指令，执行 13,017 周期，用时 128.954 秒。[修订前](results/difftest/acc-mtval-before.txt) · [修订后](results/difftest/acc-mtval-after.txt) · [编码选择脚本](../task05/select_encoding.py)

重叠用例的组织参考香山芯锐将源目的别名单独列出，故障实验参考 SNL 在单侧修改实现后检查差分是否报错。这里用同一份 Sail 预期值核对目标低字、高位清零与异常，并从整核重发现象追到提交值。[香山芯锐](https://github.com/mjie1227-afk/cie2026-xiangshanxinrui-vdot) · [SNL](https://github.com/I3eg1nner/cie2026-SNL-XiangShan-vdot)

## 3. 故意引入错误的结果

三次实验各改一个 NEMU 副本。正常版本通过对应指令组。三个错误版本均在相同检查程序的失败地址 `0x80006058` 退出。下表使用各组第一个不同的 128 位结果。

| 错误注入方式 | 首条失败用例 | Sail 预期目的 | 错误版实际目的 | 不同的用例数 |
| --- | --- | --- | --- | ---: |
| 把固定八项的权重按无符号字节读取 | `fixed8/mixed16` 有符号端点 | `000000000000000000000000ffffbdb1` | `000000000000000000000000000062b1` | 16 |
| 保留固定八项目的寄存器高 96 位 | `fixed8/mixed16` 高位清零 | `000000000000000000000000ffffbdb1` | `ccbbaa998877665544332211ffffbdb1` | 17 |
| Q4_0 高半块改读低四位 | `q4_high/mixed16` 高半块解码与累加 | `000000000000000000000000403020ca` | `00000000000000000000000040301e93` | 14 |

实际值来自相同指令和输入的签名采集程序。它执行完整组后保存每条结果，因此能列出检查程序在首错处退出后尚未比较的用例。[47 条差异](results/mutations/differences.csv) · [无符号错误](results/mutations/unsigned-weight.txt) · [高位保留错误](results/mutations/upper-preserved.txt) · [Q4_0 半块错误](results/mutations/wrong-q4-half.txt)

## 4. 整核重发与 Yosys

| 昆明湖 V2 整核观察项 | 波形和结果 |
| --- | --- |
| 相邻依赖 | 64 条十六项累加、64 条 Q4_0 累加各形成 63 对相邻依赖。每对后一条比前一条晚一拍进入执行，旁路值等于生产者结果。[十六项](../../experiments/vdot_issue/results/late_wakeup_dual_simple_decode/acc16-wave.csv) · [Q4_0](../../experiments/vdot_issue/results/late_wakeup_dual_simple_decode/q4_chain-wave.csv) |
| 错误路径取消 | 作业 4647386 的种子 1 在第 4,616 拍取消 78 条已发射错误路径点积。重新执行的 `0x80000098` 从分支前提交的物理寄存器 66 取值，其后继于第 4,671 拍取回新物理寄存器 68 的 `0x00000870`。三个种子均通过 DiffTest。[重定向波形](../../experiments/vdot_issue/results/late-redirect/redirect-wave.csv) · [运行输出](../../experiments/vdot_issue/results/late-redirect/redirect-output.tar.gz) |
| 操作数检查失败后的重发 | 修正前作业 4649459 与修正后 4653439 复用 64 条 Q4_0 依赖链和同一拒绝条件。修正后 3 个种子均通过 DiffTest，各退休 471 条指令、8,763 周期，退出于 `0x800001d8`。种子 1 波形记录 64 条点积全部提交。[运行输出](results/replay/fixed-execution.txt) · [全链波形表](results/replay/fixed-wave.csv) |

| 周期 | 修正前 | 修正后 |
| ---: | --- | --- |
| 4,382 | 物理目标 57 首次交接失败，唤醒有效位为 0、向量写使能为 1 | 同一次拒绝发生，两位均为 0 |
| 4,383 | 物理目标 58 的消费者同样出现无效唤醒携带写使能 | 同一次拒绝发生，两位均为 0 |
| 4,386–4,388 | 消费者重新执行，经第二级旁路错误读取旧目的 `0x02020202` | 生产者重新取得有效写使能，消费者在末级读到正确的旧目的 `0x00000010` |
| 4,390–4,392 | 消费者写出并提交 `0x02020222`，DiffTest 报错 | 消费者写出并提交 `0x00000030`，后续执行正常 |

[修正前唤醒](../../experiments/vdot_issue/results/late-replay/before-fix-wakeup.csv) · [修正前点积时序](../../experiments/vdot_issue/results/late-replay/before-fix-wave.csv) · [修正后唤醒](results/replay/fixed-wakeup.csv)

常规 QKV 和加强版重定向用例记录的失败后指令重发次数均为 0。本次在仿真副本拒绝生产者首次交接，并要求消费者也实际遇到拒绝，再观察恢复后提交。重新运行时在仿真器参数的 `--` 后传递 Verilator 的 `+VDOT03_FORCE_REPLAY`。ACT4 的统计只计架构结果与异常。[整核指令重发脚本](../../experiments/vdot_issue/replay.sbatch)

Yosys 已对输入任意组合的 8 对有符号字节乘积、Q4_0 半字节、IQ4_NL 码本、符号位和七步归约完成组合等价检查。用两步归纳检查真实两级流水对连续有效、空拍及复位序列的对齐和保持。第 05 项共有 80 项组合检查和 4 项归纳证明，其中还包含两种三值电路。发射队列、重定向和旁路错误由上述整核波形观察。[形式化结果与范围](../../../技术文档/第三阶段_协同验证与性能分析.docx)

## 5. 从工程根目录复现

### 先跑一条通用编码

在 Linux 上从工程根目录执行。三个参数依次填入已构建的 `run_image`、通用版 NEMU 共享库和昆明湖 V2 通用版 `emu` 的绝对路径。首次准备见[第 05 项构建说明](../task05/README.md#指令兼容性)。

```bash
bash 相关证明材料/verification/task06/reproduce_first.sh \
  /path/to/run_image /path/to/general-nemu.so /path/to/general-emu
```

脚本直接使用交付的首例镜像，已包含 Sail 计算的预期值。独立 NEMU 应输出 `IMAGE PASS`，香山应显示 `Difftest enabled.` 与 `HIT GOOD TRAP`，两端都在 `0x8000504c` 结束。测试点积为 −16,975，目的高 96 位为零。[首例实测输出](results/first/xiangshan.txt) · [首例预期结果](results/first/result.csv)

武大超算作业 4655974 使用上述脚本与已修正 mtval 的通用版 NEMU 重新运行。两端均在 0x8000504c 正常结束。NEMU 执行 190 条指令，香山开启 DiffTest，退休 196 条指令并执行 4,937 周期。[重新运行输出摘录](results/first/judge-rerun-4655974.txt) · [完整原始输出](results/first/judge-rerun-4655974.txt.gz)

### 重建并运行全部用例

在 Linux 超算节点运行。需要 Python 3.13、ACT4 框架依赖、GNU RISC-V 工具、Sail 0.20.1 编译器及其 Z3、CMake 3.20 或更新版本、宿主 C/C++ 编译器和 GMP。复用第 05 项的通用版与赛题版香山仿真器、两份配套 NEMU 共享库及 `run_image`。超算已有二进制的构建入口见 [第 05 项说明](../task05/README.md#指令兼容性)。准备 ACT4 和两套 Sail 模型。

```bash
git clone --branch 4.0.0 https://github.com/riscv/riscv-arch-test.git /path/to/act4
git clone --branch 0.10 https://github.com/riscv/sail-riscv.git /path/to/sail-riscv
python3.13 -m pip install 'pydantic==2.12.5' 'pyjson5==2.0.0' 'rich==14.3.4' \
    'ruamel.yaml==0.18.16' 'typer==0.23.1'
bash 相关证明材料/verification/task06/build_sail.sh /path/to/sail-riscv /path/to/sail-vdot
```

将以下变量指向已准备的绝对路径。使用发布版 Sail 计算标准指令结果，使用扩展后的 Sail 计算点积结果。项目直接调用固定发布版 ACT4 的 `gen_compile_tasks` 和 `build`，由 `cases.py` 生成使用 ACT4 签名和结果检查宏的汇编用例。GNU 汇编在 `norelax` 下为 ACT4 的 `LA` 对齐区域生成零字节，项目在构建目录中的宏副本加入跳转，以便取指越过填充区。

```bash
task=相关证明材料/verification/task06
export VDOT_PYTHON=python3.13
common=(--act4 "$act4" --runner "$runner" --riscv-prefix "$riscv_prefix"
        --nemu "$general_nemu" --emu "$general_emu"
        --competition-nemu "$competition_nemu" --competition-emu "$competition_emu")

bash "$task/wuhan.sbatch" standard "${common[@]}" --sail "$stock_sail" --out "$work/standard"
bash "$task/wuhan.sbatch" first "${common[@]}" --sail "$custom_sail" --out "$work/first"
python3.13 "$task/build_mutations.py" "$general_nemu_source" "$work/mutations"
bash "$task/wuhan.sbatch" full "${common[@]}" --sail "$custom_sail" --out "$work/full" \
    --mutation "$work/mutations/unsigned_weight/riscv64-nemu-interpreter-so" \
    --mutation "$work/mutations/upper_preserved/riscv64-nemu-interpreter-so" \
    --mutation "$work/mutations/wrong_q4_half/riscv64-nemu-interpreter-so"
```

可对三个验证阶段分别用 `sbatch "$task/wuhan.sbatch"` 提交。使用已构建的 NEMU 时，通用版需经本次更新后的编码选择脚本重新构建。`--program` 可按执行表的程序名补测选定 ELF，`--nemu-only` 可先执行 Sail 和独立 NEMU。每次故意引入错误只编译独立 NEMU 副本，正常版与错误版共用 Sail 生成的同一份内部检查 ELF。错误版在 ACT4 比较处退出后，再用签名采集程序导出实际值，逐条对照预期。

只复查通用编码的 mtval 修复时，重编更新后的通用版 NEMU，再使用同一香山仿真器运行累加组。

```bash
bash "$task/wuhan.sbatch" full "${common[@]}" --sail "$custom_sail" \
    --program suite_general_acc --out "$work/acc-mtval"
```

预期全部 23 条累加用例通过，昆明湖 V2 在 0x8000604c 正常结束。用[修正前输出](results/difftest/acc-mtval-before.txt)和[修正后输出](results/difftest/acc-mtval-after.txt)对照异常处的差异。

### 重新运行 Q4_0 整核指令重发

从[发射实验的复现一节](../../experiments/vdot_issue/README.md#重新运行-q4_0-整核指令重发)编译同一条 64 项依赖链。用修正前、修正后的昆明湖 V2 构建目录各跑一次。对照种子 1 的 4,382–4,392 周期和三个种子的执行结果。[修正前波形](../../experiments/vdot_issue/results/late-replay/before-fix-wave.csv) · [修正后波形](results/replay/fixed-wave.csv) · [超算作业与执行结果](results/replay/fixed-execution.txt)
