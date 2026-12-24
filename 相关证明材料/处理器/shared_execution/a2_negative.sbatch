#!/bin/bash
#SBATCH --job-name=semi-a2-negctl
#SBATCH -p hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=03:00:00
#SBATCH --output=a2-%j.out
# A2：注入错误 NEMU 参考库负控。
# 1) 复制 current_build/NEMU 源码并在 vdot 写回值翻转最低位（单点错误）；
set -euo pipefail
cd /project/chensiyuan/vdot/shared_execution
CB=/project/chensiyuan/vdot/performance_20261030/current_build
EMU=$CB/XiangShan/build/emu
LIB_OK=$CB/NEMU/build/riscv64-nemu-interpreter-so
PROG=$CB/programs
export NEMU_HOME=$(pwd)/nemu_inject
test -x "$EMU"
test -f "$LIB_OK"

rm -rf ./nemu_inject
python3 -B inject_vdot_wb.py "$CB/NEMU" ./nemu_inject
make -C ./nemu_inject -j16
LIB_BAD=$(pwd)/nemu_inject/build/riscv64-nemu-interpreter-so
test -f "$LIB_BAD"

python3 -B run_regression.py --programs "$PROG" --emu "$EMU" --library "$LIB_OK" \
  --out a2_results/correct --workers 2 \
  --select bench_dependent_vdot_n16,vadd_full_register --tag a2_correct

python3 -B run_regression.py --programs "$PROG" --emu "$EMU" --library "$LIB_BAD" \
  --out a2_results/injected --workers 3 \
  --select bench_dependent_vdot_n16,vadd_full_register,bench_dependent_baseline_n16 \
  --expect-diff bench_dependent_vdot_n16 --tag a2_negative

echo A2_NEGCTL_COMPLETE
