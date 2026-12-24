#!/bin/bash
#SBATCH --job-name=gemwhu-q4-measure
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=1
#SBATCH --mem=3000M
#SBATCH --time=02:30:00
#SBATCH --array=0-8
#SBATCH --output=ks-q4-measure-%A_%a.txt
set -euo pipefail
source ./kunshan-env.sh env
build="$PWD/q4-build-$1"
bash applications/q4_gemv/measure.sbatch "$PWD/timed" "$build/XiangShan/build/emu" "$build/NEMU/build/riscv64-nemu-interpreter-so"
