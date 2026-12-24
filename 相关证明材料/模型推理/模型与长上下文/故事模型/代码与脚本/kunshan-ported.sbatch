#!/bin/bash
#SBATCH --job-name=gemwhu-q4-timed
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=1
#SBATCH --mem=3000M
#SBATCH --time=01:05:00
#SBATCH --array=1-2
#SBATCH --output=ks-q4-ported-%A_%a.txt
set -euo pipefail
source ./kunshan-env.sh env
bash applications/q4_gemv/measure.sbatch "$PWD/timed" "$PWD/portable/emu_portable" "$PWD/portable/riscv64-nemu-interpreter-so"
