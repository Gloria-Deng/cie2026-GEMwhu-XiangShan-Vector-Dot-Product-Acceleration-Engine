# VDotBench · ACT4 与 Sail 协同验证

在昆明湖 V2 上采用 ACT4 的项目自定义扩展验证。Sail 根据指令规则生成 128 位结果及异常记录，ACT4 将预期值编入 ELF，独立 NEMU 和香山执行从同一 ELF 转出的机器码。香山执行时同时开启 DiffTest，对照每次提交的架构状态。这个流程补足赛题第 2.3 项的正数、负数和边界验证，并为第 3.1.2 项增加独立于 NEMU 和 Chisel 的参考实现。官方赛题 · ACT4 4.0.0 · Sail RISC-V 0.10

## 1. 从一条指令开始

武大超算作业 4653469 用 ACT4 的 `I-add-00.S` 确认 ELF 从 `0x80000000` 启动、签名区位置及自检退出。原版 Sail 生成签名，NEMU 和香山在预期地址 `0x8001504c` 退出。香山开启 DiffTest，退休 4,306 条指令，仿真 25,404 周期，实际用时 237.576 秒。超算运行结果 · ACT4 上游用例

生成期由 Sail 通过 `tohost` 结束。自检期在 NEMU 和香山使用项目原有的 `0x0000006b` 退出指令。点积用例另外开启 `mstatus.VS`、设置向量长度，非法指令由 `mtvec` 指向的机器态处理程序记录 `mcause` 和 `mepc`，然后恢复并读取整个目的寄存器。

通用版首例使用 `0x1685240b`，即 `vdot.vv v8,v8,v10`。两个源寄存器的低八项是 `[-128, 127, -3, 7, -12, 31, 64, -1]` 和 `[3, -128, 127, -5, 8, -2, 4, 17]`。八个乘积之和为 −16,975，128 位写回为 `0x000000000000000000000000ffffbdb1`。目的与激活同用 `v8`，输入高 96 位含非零数据，可同时观察读取原源寄存器和高位清零。赛题版对照使用同输入及 `0xb2852457`。

## 2. 指令规则

| 指令 | 赛题版 opcode / funct6 | 通用版 opcode / funct6 | 参与元素与结果 |
| --- | --- | --- | --- |
| `vdot.vv` | `0x57 / 44` | `0x0b / 5` | 取两个源的低八个有符号字节，任意有效向量长度，包括 `vl=0` |
| `vdotacc.vv` | `0x57 / 46` | `0x0b / 6` | 按 `vl=8` 或 `16` 选择乘积数量，与旧目的低 32 位相加 |
| `vdotq4lo.vv` / `vdotq4hi.vv` | `0x0b / 0 或 1` | `0x0b / 0 或 1` | `vl=16`，逐字节取权重低／高四位，减 8 后与有符号激活相乘，再累加旧目的 |
| `vdotiq4lo.vv` / `vdotiq4hi.vv` | `0x0b / 2 或 3` | `0x0b / 2 或 3` | `vl=16`，逐字节取权重低／高四位，查 IQ4_NL 码本后执行乘加 |

各指令共享 `funct3=010`、VLEN=128、e8/m1、`vm=1`、`vstart=0`、`vill=0` 和向量状态启用。合法结果均写入低 32 位，按模 2³² 回绕，高 96 位清零。源与目的可重叠，旧目的低字和所有源输入都在写回前读取。非法指令报告 `mcause=2`，目的寄存器和 `vstart` 保持原值。指令表 · 规则表 · Sail 实现 · T8 赛题编码与分组点积草案

每条程序检查五个值，包含目的寄存器高低两个 64 位字、异常原因、异常 PC 相对所测机器字的偏移和 `vstart`。覆盖表以执行过的向量用例为单位。一条用例可命中多条规则，每条规则按匹配用例分别计数。两套编码对照的两个 ELF 分别计一次。标准指令和首例演示单列。基础测试及 939 组输入

原版规则用例覆盖 `vl=0/8/16`、变更高位及旧目的、三种寄存器重叠和两组尾部及掩码策略。八项和十六项累加用同一批输入对比。Q4_0 与 IQ4_NL 用同一压缩字节的不同半位分别形成两组乘积。每个指令族的 8 个随机用例按种子 20261127 生成。异常覆盖非零 `vstart`、掩码、e16、对齐 m2、`vill`、关闭向量状态，以及各累加指令自身不接受的长度。

VLEN=128 时，合法 e16/m1 最多设到 `vl=8`，因此 Q4_0、IQ4_NL 的 e16 用例同时具有错误的指令长度。固定八项和 `vdotacc.vv` 的 e16 用例则使用各自允许的长度，可以单独识别 SEW 处理错误。编码配置的排他性已有第 05 项用例覆盖，本次用同一个 Sail 模型为两种编码分别生成相同输入的签名。既有编码与异常用例

重叠用例的组织参考香山芯锐将源目的别名单独列出，故障实验参考 SNL 在单侧修改实现后检查差分是否报错。这里用同一份 Sail 预期值核对目标低字、高位清零与异常，并从整核重发现象追到提交值。香山芯锐 · SNL

## 3. 整核重发与 Yosys

| 昆明湖 V2 整核观察项 | 波形和结果 |
| --- | --- |
| 相邻依赖 | 64 条十六项累加、64 条 Q4_0 累加各形成 63 对相邻依赖。每对后一条比前一条晚一拍进入执行，旁路值等于生产者结果。十六项 · Q4_0 |
| 错误路径取消 | 作业 4647386 的种子 1 在第 4,616 拍取消 78 条已发射错误路径点积。重跑的 `0x80000098` 从分支前提交的物理寄存器 66 取值，其后继于第 4,671 拍取回新物理寄存器 68 的 `0x00000870`。三个种子均通过 DiffTest。重定向波形 · 运行输出 |
| 操作数检查失败后的重发 | 修正前作业 4649459 与修正后 4653439 复用 64 条 Q4_0 依赖链和同一拒绝条件。修正后 3 个种子均通过 DiffTest，各退休 471 条指令、8,763 周期，退出于 `0x800001d8`。种子 1 波形记录 64 条点积全部提交。运行输出 · 全链波形表 |

| 周期 | 修正前 | 修正后 |
| ---: | --- | --- |
| 4,382 | 物理目标 57 首次交接失败，唤醒有效位为 0、向量写使能为 1 | 同一次拒绝发生，两位均为 0 |
| 4,383 | 物理目标 58 的消费者同样出现无效唤醒携带写使能 | 同一次拒绝发生，两位均为 0 |
| 4,386–4,388 | 消费者重新执行，经第二级旁路错误读取旧目的 `0x02020202` | 生产者重新取得有效写使能，消费者在末级读到正确的旧目的 `0x00000010` |
| 4,390–4,392 | 消费者写出并提交 `0x02020222`，DiffTest 报错 | 消费者写出并提交 `0x00000030`，后续执行正常 |

修正前唤醒 · 修正前点积时序 · 修正后唤醒

常规 QKV 和加强版重定向用例记录的失败后重发次数均为 0。本次在仿真副本拒绝生产者首次交接，并要求消费者也实际遇到拒绝，再观察恢复后提交。复跑时在仿真器参数的 `--` 后传递 Verilator 的 `+VDOT03_FORCE_REPLAY`。ACT4 的统计只计架构结果与异常。整核重发脚本

Yosys 已对输入任意组合的 8 对有符号字节乘积、Q4_0 半字节、IQ4_NL 码本、符号位和七步归约完成组合等价检查。用两步归纳检查真实两级流水对连续有效、空拍及复位序列的对齐和保持。第 05 项共有 80 项组合检查和 4 项归纳证明，其中还包含两种三值电路。发射队列、重定向和旁路错误由上述整核波形观察。形式化结果与范围

## 4. 从工程根目录复现

在 Linux 超算节点运行。需要 Python 3.13、ACT4 框架依赖、GNU RISC-V 工具、Sail 0.20.1 编译器及其 Z3、CMake 3.20 或更新版本、宿主 C/C++ 编译器和 GMP。复用第 05 项的通用版与赛题版香山仿真器、两份配套 NEMU 共享库及 `run_image`。超算已有二进制的构建入口见 第 05 项说明。准备 ACT4 和两套 Sail 模型。

```bash
git clone --branch 4.0.0 https://github.com/riscv/riscv-arch-test.git /path/to/act4
git clone --branch 0.10 https://github.com/riscv/sail-riscv.git /path/to/sail-riscv
python3.13 -m pip install 'pydantic==2.12.5' 'pyjson5==2.0.0' 'rich==14.3.4' \
    'ruamel.yaml==0.18.16' 'typer==0.23.1'
bash 相关证明材料/verification/task06/build_sail.sh /path/to/sail-riscv /path/to/sail-vdot
```

将以下变量指向已准备的绝对路径。使用发布版 Sail 计算标准指令结果，使用扩展后的 Sail 计算点积结果。项目直接调用固定发布版 ACT4 的 `gen_compile_tasks` 和 `build`，由 `cases.py` 生成使用 ACT4 签名和自检宏的汇编用例。GNU 汇编在 `norelax` 下为 ACT4 的 `LA` 对齐区域生成零字节，项目在构建目录中的宏副本加入跳转，以便取指越过填充区。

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

可对三个验证阶段分别用 `sbatch "$task/wuhan.sbatch"` 提交。每次故意改错只编译独立 NEMU 副本，正常版与错误版共用 Sail 生成的同一份自检 ELF。错误版在 ACT4 比较处退出后，再用签名采集程序导出实际值，逐条对照预期。
