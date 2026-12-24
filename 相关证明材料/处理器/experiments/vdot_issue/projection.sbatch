#!/bin/bash
#SBATCH --job-name=gemwhu03-qkv
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=5000M
#SBATCH --time=01:20:00
#SBATCH --output=qkv-%j.txt
set -euo pipefail
bench=$(realpath "$1")
emu=$(realpath "$2")
ref=$(realpath "$3")
out=$(realpath -m "$4")
inputs=$(realpath "$5")
method=$6
seed=${SLURM_ARRAY_TASK_ID:-1}
python3 -B "$bench" run --programs "$inputs" --emu "$emu" --library "$ref" \
    --out "$out/seed-$seed" --method "$method" --seed "$seed" --perf
