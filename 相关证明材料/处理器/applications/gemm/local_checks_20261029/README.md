T4 本地检查记录

日期：2026-10-29。下列结果来自本次实际执行。此处不提供香山处理器周期或新的加速比。

检查　实际结果　输出位置
本机 C 功能检查　1516 组、两种方法、3 组完整结果通过　host.txt
地址与整数运算检查　相同输入通过，无错误报告　host_sanitize.txt
RISC-V 交叉编译　24 个计时程序 + 1 个完整检查程序　build_v2.txt
NEMU 功能执行　25 个程序全部通过　汇总（nemu_v4_summary.txt）、逐项结果（nemu_v4/checks.csv）
完整检查程序　1516+6 组、两种 RVV 算法、3 组完整 128 位结果；执行 23,916,816 条指令后成功结束　实际输出（nemu_v4/rvv_validation.txt）
旧通用接口测量复算　原 12 个程序、36 次执行、12 组统计通过　实际输出（old_measured_summary.txt）
集群任务文件语法　bash -n 返回 0　命令见下文

本机工具为 WSL 中 GCC；交叉工具为 riscv64-unknown-elf-gcc。NEMU 使用 /root/vdot-verify/full_build/NEMU/build/riscv64-nemu-interpreter-so，对应源码为 /root/vdot-verify/full_build/NEMU。该库导出的状态大小为 1400；旧应用头文件为 1376，因此本次从对应源码重新生成 cosim_layout.h（reference/cosim_layout.h）。执行器拒绝两者不一致的情况。初次编译和布局匹配期间的失败输出保留在相邻目录；最终结果以 build_v2.txt 和 nemu_v4/ 为准。

以下命令均在“相关证明材料/处理器”目录执行。本次本机检查命令：

gcc -std=c11 -O2 -fno-tree-vectorize -Wall -Wextra -Werror \
  -I applications/gemm/include applications/gemm/src/vdot_gemm.c \
  applications/gemm/src/rvv_gemm.c applications/gemm/src/rvv_selftest.c \
  -o /tmp/gemwhu-rvv-selftest
/tmp/gemwhu-rvv-selftest
gcc -std=c11 -O1 -g -fno-tree-vectorize -Wall -Wextra -Werror \
  -fsanitize=address,undefined -I applications/gemm/include \
  applications/gemm/src/vdot_gemm.c applications/gemm/src/rvv_gemm.c \
  applications/gemm/src/rvv_selftest.c -o /tmp/gemwhu-rvv-selftest-sanitize
/tmp/gemwhu-rvv-selftest-sanitize
python3 -B applications/gemm/rvv_benchmark.py generate \
  --out applications/gemm/prepared_20261029/programs_v2
python3 -B experiments/throughput/build_reference.py \
  --nemu-source /root/vdot-verify/full_build/NEMU \
  --out applications/gemm/local_checks_20261029/reference
python3 -B applications/gemm/rvv_benchmark.py functional \
  --programs applications/gemm/prepared_20261029/programs_v2 \
  --library /root/vdot-verify/full_build/NEMU/build/riscv64-nemu-interpreter-so \
  --layout applications/gemm/local_checks_20261029/reference/cosim_layout.h \
  --out applications/gemm/local_checks_20261029/nemu_v4
python3 -B applications/gemm/check_measured.py \
  --out applications/gemm/local_checks_20261029/old_measured
bash -n applications/gemm/baremetal/rvv_measure.sbatch

重复执行时必须改用新的输出目录。24 个程序位于 prepared_20261029/programs_v2（../prepared_20261029/programs_v2/compiled.csv）。NEMU 中的计数仅用来确认程序执行完成，不作为香山运行周期。
