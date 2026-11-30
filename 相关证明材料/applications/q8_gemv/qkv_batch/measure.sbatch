#!/usr/bin/env bash
#SBATCH --job-name=qkv-batch
#SBATCH --cpus-per-task=1
#SBATCH --mem=2G
#SBATCH --time=24:00:00
#SBATCH --array=0-10
#SBATCH --output=qkv-%A_%a.txt
set -euo pipefail
ulimit -s unlimited

programs=$(realpath "$1")
emu=$(realpath "$2")
reference=$(realpath "$3")
results=$(realpath -m "$4")
line=$((SLURM_ARRAY_TASK_ID + 2))
IFS=, read -r name method tokens image stop _ < <(sed -n "${line}p" "$programs/programs.csv")
raw="$results/$name.txt"
mkdir -p "$results/$name"
cd "$results/$name"

"$emu" -i "$programs/$image" --diff="$reference" --ram-size=256MB \
    --no-squash -s 1 -C 20000000 > "$raw" 2>&1
grep -Fq 'Difftest enabled' "$raw"
grep -Fq "HIT GOOD TRAP at pc = $stop" "$raw"
cycles=$(sed -n 's/.*QKV_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
[[ $cycles =~ ^[0-9]+$ ]]
matched=$((864 * tokens))
{
    printf 'method,tokens,cycles,matched_fp32,terminal_pc,output\n'
    printf '%s,%s,%s,%s,%s,%s.txt\n' "$method" "$tokens" "$cycles" "$matched" "$stop" "$name"
} > "$results/$name.csv"
printf '%s DiffTest PASS cycles=%s matched_fp32=%s\n' "$name" "$cycles" "$matched"
