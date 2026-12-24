#!/usr/bin/env bash
#SBATCH --job-name=stories15m-long-reference
#SBATCH --cpus-per-task=1
#SBATCH --mem=768M
#SBATCH --time=01:00:00
#SBATCH --output=ref-%A_%a.txt
set -euo pipefail
root=$(realpath "$1")
long="$root/long-decode"
names=(q8_0 mix_30)
model=${names[SLURM_ARRAY_TASK_ID]}
models="$root/inputs/quality-fast"
program="$long/images/reference/$model"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
"$root/../python/bin/python3.11" -B "$long/src/applications/mixed_precision/deploy.py" verify \
    --model "$models/models/$model.gguf" --manifest "$models/$model.csv" --program "$program" \
    --runner "$long/run-nemu" --nemu "$root/portable-run/nemu.so"
grep -F "IMAGE PASS" "$program/nemu.txt"
for context in 64 128; do
    expected=$(< "$long/images/$context/$model/expected-token.txt")
    awk -F, -v pos="$((context-1))" -v token="$expected" \
        '$1==pos && $2==token { matched=1; print } END { exit !matched }' "$program/top1.csv"
done
