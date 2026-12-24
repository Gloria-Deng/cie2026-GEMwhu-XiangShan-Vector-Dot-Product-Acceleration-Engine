#!/usr/bin/env bash
#SBATCH --job-name=stories15m-kv
#SBATCH --cpus-per-task=1
#SBATCH --mem=2G
#SBATCH --time=12:00:00
#SBATCH --output=stories15m-kv-%A_%a.txt
set -euo pipefail
ulimit -s unlimited

programs=$(realpath "$1")
emu=$(realpath "$2")
ref=$(realpath "$3")
results=$(realpath -m "$4")
line=$((SLURM_ARRAY_TASK_ID + 2))
IFS=, read -r name image ok_pc bad_pc cache method context batch generate \
    < <(sed -n "${line}p" "$programs/programs.csv")
mkdir -p "$results/$name"
cd "$results/$name"
raw="$results/$name.txt"

"$emu" -i "$programs/$image" --diff="$ref" --ram-size=256MB \
    --no-squash -s 1 -C "${SEQUENCE_MAX_CYCLES:-12000000}" > "$raw" 2>&1
grep -Fq 'Difftest enabled' "$raw"
grep -Fq "HIT GOOD TRAP at pc = $ok_pc" "$raw"
{
    printf 'case,cache,method,context,batch,new_tokens,name,cycles_or_count\n'
    sed -nE 's/^([[:lower:]_]+)=([0-9]+)$/\1,\2/p' "$raw" |
        while IFS=, read -r stage measured; do
            printf '%s,%s,%s,%s,%s,%s,%s,%s\n' \
                "$name" "$cache" "$method" "$context" "$batch" "$generate" "$stage" "$measured"
        done
} > "$results/$name.csv"
grep -E "^$name,.*,cycles,[1-9][0-9]*$" "$results/$name.csv"
