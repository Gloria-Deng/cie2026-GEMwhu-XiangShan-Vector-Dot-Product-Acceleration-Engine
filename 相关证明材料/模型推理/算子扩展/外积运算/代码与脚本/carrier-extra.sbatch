#!/usr/bin/env bash
set -euo pipefail
work="$1"
input="$work/measure-input-extra"
IFS=, read -r folder row name < <(sed -n "$((SLURM_ARRAY_TASK_ID + 1))p" "$input/index.csv")
export OUTER4_RESUME=1
SLURM_ARRAY_TASK_ID="$row" bash "$input/measure_original.sbatch" "$input/$folder" \
    "$input/emu" "$input/nemu.so" "$work/measured/$folder"