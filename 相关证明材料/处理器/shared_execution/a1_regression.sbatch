#!/bin/bash
#SBATCH --job-name=semi-a1-regress
#SBATCH -p hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=04:00:00
#SBATCH --output=a1-%j.out
# A1：既有向量指令整核回归。在 performance_20261030/current_build 的 emu+NEMU 上
# 重跑 20261019 全套验证程序（32 程序中非基准 16 个 + 基准 n16 档 4 个），要求 0 失配。
set -euo pipefail
cd /project/chensiyuan/vdot/shared_execution
CB=/project/chensiyuan/vdot/performance_20261030/current_build
EMU=$CB/XiangShan/build/emu
LIB=$CB/NEMU/build/riscv64-nemu-interpreter-so
test -x "$EMU"
test -f "$LIB"
python3 -B run_regression.py \
  --programs "$CB/programs" --emu "$EMU" --library "$LIB" \
  --out a1_results --workers 16 --tag a1_regression
echo A1_REGRESSION_DONE
