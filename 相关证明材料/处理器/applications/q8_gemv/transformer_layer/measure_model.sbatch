#!/usr/bin/env bash
#SBATCH --job-name=gemwhu-stories15m
#SBATCH --cpus-per-task=1
#SBATCH --mem=2G
#SBATCH --time=2-00:00:00
#SBATCH --array=0-1
#SBATCH --output=stories15m-%A_%a.txt
set -euo pipefail
ulimit -s unlimited

programs=$(realpath "$1")
emu=$(realpath "$2")
reference=$(realpath "$3")
results=$(realpath -m "$4")
line=$((SLURM_ARRAY_TASK_ID + 2))
IFS=, read -r method image stop bad < <(sed -n "${line}p" "$programs/programs.csv")
raw="$results/$method.txt"
expected_token=$(sed -n 's/^next_token=//p' "$programs/input_source.txt")
mkdir -p "$results/$method"
cd "$results/$method"

"$emu" -i "$programs/$image" --diff="$reference" --ram-size=256MB \
    --no-squash -s 1 -C 60000000 > "$raw" 2>&1
grep -Fq 'Difftest enabled' "$raw"
grep -Fq "HIT GOOD TRAP at pc = $stop" "$raw"
cycles=$(sed -n 's/.*TOKEN_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
token=$(sed -n 's/.*NEXT_TOKEN=\([0-9][0-9]*\).*/\1/p' "$raw")
[[ $cycles =~ ^[0-9]+$ && $cycles -gt 0 && $token == "$expected_token" ]]
{
    printf 'method,token_cycles,next_token,terminal_pc,output\n'
    printf '%s,%s,%s,%s,%s.txt\n' "$method" "$cycles" "$token" "$stop" "$method"
} > "$results/$method.csv"
printf '%s DiffTest PASS cycles=%s next_token=%s\n' "$method" "$cycles" "$token"
