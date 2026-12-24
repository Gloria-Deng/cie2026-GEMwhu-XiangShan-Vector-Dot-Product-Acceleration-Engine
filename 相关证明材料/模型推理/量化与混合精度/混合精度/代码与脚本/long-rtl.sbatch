#!/usr/bin/env bash
#SBATCH --job-name=stories15m-long-rtl
#SBATCH --cpus-per-task=1
#SBATCH --mem=768M
#SBATCH --time=24:00:00
#SBATCH --output=rtl-%A_%a.txt
set -euo pipefail
root=$(realpath "$1")
long="$root/long-decode"
contexts=(64 64 128 128)
models=(q8_0 mix_30 q8_0 mix_30)
context=${contexts[SLURM_ARRAY_TASK_ID]}
model=${models[SLURM_ARRAY_TASK_ID]}
out="$long/rtl/$context/$model"
bash "$long/src/applications/mixed_precision/benchmark.sbatch" \
    "$long/images/$context/$model" "$root/portable-run/emu-kunshan" "$root/portable-run/nemu.so" "$out"
