# 独立点积数量比较

## 当前结果：2026-11-04

348次香山DiffTest已完成并在本地重读原始输出复算。当前结果为[measured_20261103](measured_20261103/README.md)：16项独立点积相对分批RVV为3.760303倍；依赖链较快RVV仍为原组合，倍率2.995397。原4.720275只表示与旧组合的比较。

## 本地检查

从“相关证明材料”目录执行，输出位置必须尚不存在：

```powershell
$ProgramCheck = Join-Path $env:TEMP ("vdot-throughput-programs-" + [guid]::NewGuid().ToString("N"))
python -B experiments/throughput/check.py --out $ProgramCheck
```

成功输出以 `THROUGHPUT_LOCAL_PASS programs=72` 开头。程序检查覆盖全部 72 个基础程序的期望结果、交叉编译、指令和错误终止处理。有参考库时还会验证实际执行和错误用例。当前计时复算见本页开头。

Windows 会寻找已有的 MSYS2 编译工具；也可以用 `--prefix` 指定，例如 `--prefix E:/msys64/ucrt64/bin/riscv64-unknown-elf-`。Linux 使用系统中的同名工具。

参考库优先读取环境变量 `VDOT_NEMU_LIBRARY`，其次查找 `sources/NEMU/build/`。当前本机也支持寻找同级研发目录中已有的参考库。源码必须与库对应，并且已经生成 `include/generated/autoconf.h`。本机执行器使用该文件生成内存布局，初始化前将模拟内存设为 128 MiB，并核对导出状态长度。检查表分别列出编译、参考执行和已有计时重算的结果。

已有执行器时，可明确指定：

```text
python experiments/throughput/check.py --out 新检查目录 --runner 参考执行器 --library NEMU共享库
```

需要自己生成执行器时：

```text
python experiments/throughput/build_reference.py --nemu-source 当前NEMU源码目录 --out 新执行器目录
```

## 重新进行完整处理器测量

先生成程序，然后计算允许的用时：

```text
python experiments/throughput/study.py generate --out 新程序目录
python experiments/throughput/study.py estimate --programs 新程序目录 --repeat 3 --workers 16 --cycle-limit 250000 --seconds-limit 7200
```

默认共 216 次执行。资源估算可传入实际执行速度 `--cycles-per-second 数值`。并行数量支持 1 至 16，但须先确认模拟程序线程数及分配到的处理器数量；本次使用的模拟程序为单线程。每完成一次执行即更新 `runs.csv`，中途停止时也保留已完成的数据。

已经具有匹配的香山 `emu` 与 NEMU 库，并完成资源安排后，在实际运行机器上执行：

```text
python experiments/throughput/study.py execute --programs 新程序目录 --emu 香山emu完整路径 --library NEMU共享库完整路径 --out 新测量目录 --repeat 3 --workers 16 --cycle-limit 250000 --seconds-limit 7200
```

程序为每项测试独立启动处理器，重复批次交替正序和倒序执行。`submission_order.csv` 保存提交顺序，`actual_order.csv` 保存实际开始时间；多个程序同时执行时，以后者判断开始先后。失败会保留原始输出，并返回失败，不会改变参数或自动重试。单个程序使用“计算结果全部正确之后才能进入”的计时终点编码周期，每个编码单位为 8 周期。

以下重新分析命令用于保有原始输出的完整测量目录。

```text
python experiments/throughput/study.py analyze --results 已完成测量目录 --out 新分析目录
```

## 计算约定

输入一次加载到 `v30` 和 `v31`，每次点积只使用低八个有符号字节。高八个字节特意设为非零，计算结果仍必须是低 32 位点积、其余 96 位为零。独立程序使用 `v0` 至 `v15` 中所需的目标，每个目标先装入不同的非零初值。标准 RVV 使用 `v16/v17` 作乘积暂存，不与输入和目标重叠。

标准 RVV 每个点积执行宽乘、切换至 16 位、将整个目标清零、宽归约、恢复 8 位配置，共五条指令。所有方法使用相同输入、相同独立数量和相同循环控制。依赖程序把 `v30` 同时作为源和目标，让上次结果直接供下次计算使用，不额外插入复制。

计时包含循环、计算、完成后的结果存储和完整结果比较；输入准备在计时之前。完成处理的固定成本随独立数量变化，但在同组循环次数变化时保持相同，分析使用周期随循环次数变化的斜率。此处没有每次点积重新加载输入，结果描述的是寄存器内重复计算。

输出同时保留：

| 输出 | 含义 |
| --- | --- |
| `fits.csv` | 各方法的斜率、截距、拟合程度、最大偏差与计时精度影响 |
| `comparison.csv` | 包含循环开销的周期/点积，以及扣除对应空循环后的估计 |
| `speedup.csv` | 同条件标准 RVV 与自定义点积的比值，两种计时方式分别报告 |
| `report.md` | 方便阅读的比较表 |

扣除空循环后的数值只用于估算控制开销；乱序执行可能使计算与循环控制重叠，因此该数值不代表纯电路延迟。各组采用相同的循环次数，并包含零次。

## 优化 RVV 对照

`study.py generate --optimized` 增加常驻零初值的 `rvv_opt1` 和分批宽乘/归约的 `rvv_opt2`。原有生成命令与 72 个程序内容保持不变。新列表共 116 个程序，三次重复共 348 次执行。opt2 仅用于独立计算，每批最多四项；依赖计算使用 opt1，显式拒绝批量版本。

全部 116 个程序已在本机 NEMU 完成 128 位结果比较，见 [本地结果](verified_optimized_20261029/README.md)。香山 DiffTest 和周期测量已完成。完整设计、指令数量、资源成本与 Linux 命令见 [T3_优化RVV对照](measured_20261103/README.md)。

新增工具：`check_optimized.py` 检查原程序内容及优化语义；`measure_optimized.sbatch` 在计算节点先检查 NEMU、再执行香山测量；`prepare_optimized.py` 可在 NEMU 全部通过后生成包含实际路径的任务。复算并绘图使用 `python3 scripts/check_measurements_opt.py --results 实际测量目录 --out 新分析目录 --plot`，必须从相关证明材料目录执行。只有全部真实测量通过检查才绘图。
