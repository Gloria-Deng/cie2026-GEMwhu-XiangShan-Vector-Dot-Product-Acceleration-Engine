#!/usr/bin/env bash
#SBATCH --job-name=stories15m-decode-check
#SBATCH --cpus-per-task=1
#SBATCH --mem=2G
#SBATCH --time=04:00:00
#SBATCH --output=decode-check-%A_%a.txt
set -euo pipefail

programs=$(realpath "$1")
runner=$(realpath "$2")
nemu=$(realpath "$3")
results=$(realpath -m "$4")
mkdir -p "$results"
line=$((SLURM_ARRAY_TASK_ID + 2))
IFS=, read -r name image ok_pc bad_pc _ _ context _ _ < <(sed -n "${line}p" "$programs/programs.csv")
positions=$(awk -F, 'NR == 1 {print NF}' "$programs/positions.txt")
bytes=$((4 * (5 + context + positions * (5 * 288 + 32000))))
"$runner" "$nemu" "$programs/$image" "$ok_pc" "$bad_pc" 0 2000000000 \
    0x85000000 "$bytes" "$results/$name.bin" > "$results/$name.txt" 2>&1
grep -F "IMAGE PASS pc=$ok_pc" "$results/$name.txt"
