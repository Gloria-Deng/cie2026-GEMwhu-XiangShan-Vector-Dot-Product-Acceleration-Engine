#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-qkv
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=1
#SBATCH --mem=3000M
#SBATCH --time=02:30:00
#SBATCH --array=0-8
#SBATCH --output=iq4-qkv-%A_%a.txt
set -euo pipefail

programs=${1:?timed images directory}
emu=${2:?XiangShan emulator}
reference=${3:?matching NEMU library}
out=${4:-"$PWD/iq4-results-$SLURM_ARRAY_JOB_ID"}
methods=(upstream_rvv software_decode hardware_packed)
index=$SLURM_ARRAY_TASK_ID
python3 -B applications/iq4_gemv/bench.py run --programs "$programs" --out "$out" \
    --emu "$emu" --library "$reference" --method "${methods[index % 3]}" --seed "$((index / 3 + 1))"
