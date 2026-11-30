#!/bin/bash
#SBATCH --job-name=gemwhu-q4
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=4000M
#SBATCH --time=02:30:00
#SBATCH --array=0-2
#SBATCH --output=q4-measure-%A_%a.txt
set -euo pipefail

programs=${1:?Give the timed images directory}
emu=${2:?Give the XiangShan emu executable}
ref=${3:?Give the matching NEMU reference library}
out=${4:-"$PWD/q4-results-$SLURM_ARRAY_JOB_ID"}
methods=(upstream_rvv software_split hardware_packed)
case_index=$SLURM_ARRAY_TASK_ID
mkdir -p "$out"
python3 -B applications/q4_gemv/bench.py run --programs "$programs" --out "$out" \
    --emu "$emu" --library "$ref" --method "${methods[case_index % 3]}" --seed "$((case_index / 3 + 1))"
