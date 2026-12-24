#!/bin/bash -l
#SBATCH --job-name=gemwhu-llvm10
#SBATCH --cpus-per-task=16
#SBATCH --mem=3G
#SBATCH --time=01:10:00
#SBATCH --output=llvm10-%A_%a.txt
set -euo pipefail
ulimit -s unlimited
root=$SLURM_SUBMIT_DIR
pair="$HOME/gemwhu-stories15m-dghpc-20261127"
read -r test ok < <(sed -n "$((SLURM_ARRAY_TASK_ID + 1))p" "$root/cases.list")
mkdir -p "$root/output/$test"
cd "$root/output/$test"
"$pair/emu-mt16-portable" -i "$root/images/$test.bin" --diff="$pair/nemu.so" \
    --ram-size=256MB --no-squash -s 1 -C 20000000 > "$root/output/$test.txt" 2>&1
raw="$root/output/$test.txt"
grep -F 'Difftest enabled' "$raw"
grep -iE "hit good trap at pc = 0x0*${ok#0x}([^0-9a-f]|$)" "$raw"
printf '%s ' "$test"
grep -oE 'QKV_CYCLES=[0-9]+' "$raw" || [[ "$test" == *-cases ]]
