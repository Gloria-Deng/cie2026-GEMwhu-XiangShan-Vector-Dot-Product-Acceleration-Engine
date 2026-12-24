#!/usr/bin/env bash
#SBATCH --job-name=qkv-batch
#SBATCH --cpus-per-task=1
#SBATCH --mem=5G
#SBATCH --time=24:00:00
#SBATCH --array=0-10
#SBATCH --output=qkv-%A_%a.txt
set -euo pipefail
ulimit -s unlimited

scripts="$SLURM_SUBMIT_DIR/applications/q8_gemv/qkv_batch"
python3 -B "$scripts/bench.py" run \
    --programs "$1" --emu "$2" --library "$3" --out "$4"
