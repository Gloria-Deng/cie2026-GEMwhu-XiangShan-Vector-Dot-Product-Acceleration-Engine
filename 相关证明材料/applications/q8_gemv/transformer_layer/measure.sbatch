#!/usr/bin/env bash
#SBATCH --job-name=gemwhu-layer
#SBATCH --cpus-per-task=1
#SBATCH --mem=2G
#SBATCH --time=08:00:00
#SBATCH --array=0-2
#SBATCH --output=layer-%A_%a.txt
set -euo pipefail
ulimit -s unlimited

programs=$(realpath "$1")
emu=$(realpath "$2")
reference=$(realpath "$3")
results=$(realpath -m "$4")
line=$((SLURM_ARRAY_TASK_ID + 2))
IFS=, read -r method image stop bad < <(sed -n "${line}p" "$programs/programs.csv")
raw="$results/$method.txt"
mkdir -p "$results/$method"
cd "$results/$method"

"$emu" -i "$programs/$image" --diff="$reference" --ram-size=256MB \
    --no-squash -s 1 -C 30000000 > "$raw" 2>&1
grep -Fq 'Difftest enabled' "$raw"
grep -Fq "HIT GOOD TRAP at pc = $stop" "$raw"
qkv=$(sed -n 's/.*QKV_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
layer=$(sed -n 's/.*LAYER_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
[[ $qkv =~ ^[0-9]+$ && $layer =~ ^[0-9]+$ && $qkv -lt $layer ]]
{
    printf 'method,qkv_cycles,layer_cycles,terminal_pc,output\n'
    printf '%s,%s,%s,%s,%s.txt\n' "$method" "$qkv" "$layer" "$stop" "$method"
} > "$results/$method.csv"
printf '%s DiffTest PASS QKV=%s layer=%s\n' "$method" "$qkv" "$layer"
