#!/usr/bin/env bash
set -euo pipefail
mode=$1
root=$(realpath "$2")
long="$root/long-decode"
ref="/project/$USER/vdot/gemwhu-lowbit-02-20261126/standalone-nemu/build/riscv64-nemu-interpreter-so"
names=(q8_0 mix_30)
if [[ "$mode" == reference ]]; then
    model=${names[SLURM_ARRAY_TASK_ID]}
    models="$root/../quality-fast"
    program="$long/images/reference/$model"
    export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
    export PYTHONPATH="/project/$USER/vdot/gemwhu_optimization_20261124/models/deps"
    python3 -B "$long/src/applications/mixed_precision/deploy.py" verify \
        --model "$models/models/$model.gguf" --manifest "$models/$model.csv" \
        --program "$program" --runner "$root/portable-run/run_image" --nemu "$ref"
    grep -F "IMAGE PASS" "$program/nemu.txt"
    for context in 64 128; do
        expected=$(< "$long/images/$context/$model/expected-token.txt")
        awk -F, -v pos="$((context-1))" -v token="$expected" \
            '$1==pos && $2==token { matched=1; print } END { exit !matched }' "$program/top1.csv"
    done
else
    contexts=(64 64 128 128)
    context=${contexts[SLURM_ARRAY_TASK_ID]}
    model=${names[SLURM_ARRAY_TASK_ID % 2]}
    bash "$long/src/applications/mixed_precision/benchmark.sbatch" \
        "$long/images/$context/$model" "$root/../emu" "$ref" "$long/rtl/$context/$model"
fi
