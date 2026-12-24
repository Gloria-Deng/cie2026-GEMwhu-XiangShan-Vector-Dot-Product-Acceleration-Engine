#!/bin/bash
#SBATCH --job-name=vdotacc-regression
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=4
#SBATCH --mem=12000M
#SBATCH --time=04:00:00
#SBATCH --output=vdotacc-regression-%j.txt
set -euo pipefail
ulimit -s unlimited

build="$1"
shift
previous="/project/$USER/vdot/performance_20261030/current_build"
programs="$previous/programs"
output="$PWD/regression-$SLURM_JOB_ID"
args=(
    --programs "$programs"
    --emu "$build/XiangShan/build/emu"
    --library "$build/NEMU/build/riscv64-nemu-interpreter-so"
    --out "$output"
    --workers "$SLURM_CPUS_PER_TASK"
    --tag vdotacc_regression
)
python3 -B shared_execution/run_regression.py "${args[@]}" "$@"
