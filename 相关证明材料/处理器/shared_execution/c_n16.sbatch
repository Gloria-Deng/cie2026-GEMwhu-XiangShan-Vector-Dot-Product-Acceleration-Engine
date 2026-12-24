#!/bin/bash
#SBATCH --job-name=semi-c-n16
#SBATCH -p hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=04:00:00
#SBATCH --output=c_n16-%j.out
# 作业C：NELEM=16 变体等价性仿真 + yosys/Nangate45 同条件综合。
# 1) c_crosscheck.py：6 配置（tree0/1 × n8_o8/n8_o32/n16_o32）× 4 组激励（pos/neg/bound/rand），
#    手工参数化 RTL 与 Chisel 生成电路逐 case 对拍（verilator --binary --timing 后端）；
set -euo pipefail
cd /project/chensiyuan/vdot/shared_execution/c_n16
export PATH=/project/chensiyuan/vdot/tools/verilator/bin:/project/chensiyuan/vdot/tools/mamba-yosys/bin:$PATH
export PATH=$(pwd)/tools/sv2v-Linux:$PATH
verilator --version
yosys -V | head -1
sv2v --version

mkdir -p results results_synth_n16
python3 -B c_crosscheck.py --root materials \
  --verilator "$(command -v verilator)" \
  --build "$(pwd)/c_cross_build" --out "$(pwd)/results/c_cross_check_rtl.txt"

python3 -B c_synth_run.py --out "$(pwd)/results_synth_n16" \
  --liberty "$(pwd)/lib/NangateOpenCellLibrary_typical.lib" \
  --clock-ns 10 --timeout 1800 --sv2v "$(command -v sv2v)" \
  --target tree0 tree1 tree0_n16 tree1_n16

echo C_N16_COMPLETE
