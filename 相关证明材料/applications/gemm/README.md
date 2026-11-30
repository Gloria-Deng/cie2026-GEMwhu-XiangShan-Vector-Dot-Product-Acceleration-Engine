# INT8 通用矩阵乘法接口

## 第 15 项十六项累加

十六项累加支持一行四列复用 A、四行一列复用 B。扩展路径对两个按行输入使用同样的矩阵维度和输出布局；B 仍由调用者准备并可反复使用。[算力搬运整核结果、逐次周期与复现命令](measured_20261128/README.md)

```c
#include "vdot_gemm_acc16.h"

size_t bytes = vdot_gemm_acc16_pack_bytes(N, K);
int status = vdot_gemm_acc16_pack_b(B, N, K, packed_B, bytes);
if (status == 0)
    status = vdot_gemm_acc16_packed(A, packed_B, C, M, N, K, VDOT_GEMM_ACC16_1X4);
```

调用方链接 `src/vdot_gemm_acc16.c`，提供上述大小的 `packed_B`。准备后的各列长度补齐至 16 的倍数。支持扩展编码的昆明湖 V2 构建定义 `VDOT_GEMM_ACC16_ASM`，普通构建可运行同接口的 C 实现。只支持赛题固定八项指令的整核使用下文接口。

## 2026-11-04 固定八项结果

新72次香山DiffTest已经完成并取回，[measured_20261103](measured_20261103/README.md)给出标准RVV点积式、外积式和两种vdot方法的同批比较。标准RVV外积式在六组中全部更快；原两种vdot内部的改善不等于相对最佳RVV的端到端加速。

## 调用与数据布局

接口计算 `C[M][N] = A[M][K] × B[K][N]`。A、B、C 按行连续保存；B 的各列先整理为连续存储，每列长度补齐到 8 的倍数，补入字节为零。

```c
size_t bytes = vdot_gemm_pack_bytes(N, K);
int status = vdot_gemm_pack_b(B, N, K, packed_B, bytes);
if (status == 0)
    status = vdot_gemm_packed(A, packed_B, C, M, N, K, VDOT_GEMM_UNROLL4);
```

调用者提供至少 `M*K` 个字节的 A、`K*N` 个字节的 B、`bytes` 个字节的 packed_B，以及 `M*N` 个 int32 输出。输入、整理后的 B 与输出空间互不重叠。尺寸乘法溢出、无效指针和未知方法返回 `-1`；B 空间不足返回 `-2`。K 为零时输出全零，M 或 N 为零时不访问矩阵。

K 不是 8 的倍数时，A 的最后一段复制到八字节局部空间并补零；N 不是 4 的倍数时，剩余列逐列计算。跨块累加按 32 位回绕处理。

`VDOT_GEMM_MOVX` 每段用 `vmv.x.s` 取出结果；`VDOT_GEMM_UNROLL4` 每四列共享 A 的加载，在向量寄存器中分别累加，每列取出一次结果。普通编译采用 C 参考计算，`vdot_gemm_backend()` 返回 `C_REFERENCE`；RISC-V 编译时定义 `VDOT_GEMM_ASM`，实际执行自定义指令并返回 `CUSTOM_VDOT`。

## 生成与功能执行

以下命令用于已配置 RISC-V GCC、香山模拟程序及对应 NEMU 参考库的 Linux 环境。`NEMU_HOME` 指向对应 NEMU 源码目录，`NOOP_HOME` 指向香山源码目录。先按共用操作手册完成环境设置，并选择新的输出目录。

```bash
python3 -B experiments/throughput/build_reference.py \
  --nemu-source "$NEMU_HOME" --out ../../gemm_reference_01

python3 -B applications/gemm/api_benchmark.py generate \
  --out ../../gemm_api_programs_01

python3 -B applications/gemm/api_benchmark.py functional \
  --programs ../../gemm_api_programs_01 \
  --library "$NEMU_HOME/build/riscv64-nemu-interpreter-so" \
  --runner ../../gemm_reference_01/reference_runner \
  --out ../../gemm_api_functional_01
```

`generate` 完成 12 个程序的输入生成、交叉编译和指令检查；RISC-V 工具不在搜索路径时，用其 `--prefix` 参数指定工具前缀。`functional` 成功时打印 `API_FUNCTIONAL_PASS count=12`，结果保存于所选输出目录的 `checks.csv`。

## 处理器计时与统计

在已分配 16 核的 Linux 环境中，使用前述已检查程序：

```bash
python3 -B applications/gemm/api_benchmark.py execute \
  --programs ../../gemm_api_programs_01 \
  --emu "$NOOP_HOME/build/emu" \
  --library "$NEMU_HOME/build/riscv64-nemu-interpreter-so" \
  --out ../../gemm_api_results_01 \
  --repeat 3 --workers 16 --seconds-limit 7200
```

执行完成时退出码为 0；`measurements.csv` 包含 36 次成功记录，`analysis/summary.csv` 包含 12 组各三次成功的统计。每个进程分别启动模拟程序；三次重复按正序、倒序、正序安排提交，最多 16 个进程并发。每个程序在完整检查输出矩阵后，到达编码测量周期的结束位置。

只对已有结果重新生成统计：

```bash
python3 -B applications/gemm/api_benchmark.py analyze \
  --results ../../gemm_api_results_01 \
  --out ../../gemm_api_analysis_01 --repeat 3
```

当前结果见[四种方法的同批测量](measured_20261103/README.md)。

## 标准 RVV 对照

新增 [RVV 接口](include/rvv_gemm.h)、[点积和外积实现](src/rvv_gemm.c)、[本机检查](src/rvv_selftest.c)、[裸机完整检查](baremetal/rvv_validation.c)和[生成、执行、复算工具](rvv_benchmark.py)。

`RVV_GEMM_DOT` 沿 K 每次处理 8 个 int8，使用标准 `vwmul.vv` 与 `vwredsum.vs`；结果寄存器先全部清零，再以 `tu` 保留高位零值。`RVV_GEMM_OUTER` 沿 N 向量化，B 使用按行连续布局，先把 int8 扩展为 int16，再用 `vwmacc.vx` 累加到 int32。两种方法均按 32 位回绕输出，处理任意尾部及空尺寸。普通编译返回 `C_REFERENCE`；定义 `RVV_GEMM_ASM` 后返回 `RVV_BASELINE`。

本机检查通过 1516 组；WSL 中 NEMU 实际通过 24 个计时程序和 1 个完整检查程序。完整检查包含 1516 组、原来的另外 6 种尺寸以及 3 组完整 128 位结果检查。相关输出见 [本地检查说明](local_checks_20261029/README.md)。香山处理器的 DiffTest 和周期测量已完成。

从“相关证明材料”目录执行，输出位置必须尚不存在：

```bash
python3 -B experiments/throughput/build_reference.py --nemu-source "$NEMU_HOME" --out ../../gemm_t4_reference
python3 -B applications/gemm/rvv_benchmark.py generate --out ../../gemm_t4_programs
python3 -B applications/gemm/rvv_benchmark.py functional \
  --programs ../../gemm_t4_programs --library "$NEMU_HOME/build/riscv64-nemu-interpreter-so" \
  --layout ../../gemm_t4_reference/cosim_layout.h --out ../../gemm_t4_functional
python3 -B applications/gemm/rvv_benchmark.py execute \
  --programs ../../gemm_t4_programs --emu "$NOOP_HOME/build/emu" \
  --library "$NEMU_HOME/build/riscv64-nemu-interpreter-so" \
  --out ../../gemm_t4_results --repeat 3 --workers 16
python3 -B applications/gemm/rvv_benchmark.py analyze \
  --programs ../../gemm_t4_programs --results ../../gemm_t4_results \
  --out ../../gemm_t4_recomputed --repeat 3
```

共生成 24 个计时程序：3 种尺寸 × 4 种方法 × 2 种范围；重复三次产生 72 条处理器测量。`compute` 在计时前准备 B；`pack_compute` 包含 B 准备。点积与 vdot 使用按列补齐布局，外积保留按行布局，因此外积的 B 准备为连续复制。实际应用可以直接使用原 B，无需这次复制；当前计时方案明确保留工作区准备成本。加速比定义为“标准 RVV 最少周期 ÷ vdot 最少周期”，大于 1 表示 vdot 更快。

[集群任务文件](baremetal/rvv_measure.sbatch)提供重新执行的入口。方法与计时范围见[技术章节](measured_20261103/README.md)。
