#!/usr/bin/env bash
set -euo pipefail
case "$1" in
    bos) names=(llama_iq4_nl mix_35) ;;
    fixed) names=(q8_0 mix_30) ;;
esac
model=${names[SLURM_ARRAY_TASK_ID]}
d="$HOME/gemwhu-mixed-09-20261127/task14"
cd "$d"
bash timing-src/applications/mixed_precision/benchmark.sbatch \
    "images-v2/$1/$model" "$d/portable-run/emu-kunshan" "$d/portable-run/nemu.so" "$d/fullcore/$1/$model"
