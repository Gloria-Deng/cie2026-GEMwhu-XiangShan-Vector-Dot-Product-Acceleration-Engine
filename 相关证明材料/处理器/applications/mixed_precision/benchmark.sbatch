#!/usr/bin/env bash
#SBATCH --job-name=stories15m-mixed-rtl
#SBATCH --cpus-per-task=1
#SBATCH --mem=4G
#SBATCH --time=20:00:00
#SBATCH --output=mixed-rtl-%j.txt
set -euo pipefail
ulimit -s unlimited
program=$(realpath "$1")
emu=$(realpath "$2")
reference=$(realpath "$3")
out=$(realpath -m "$4")
mkdir -p "$out"
cd "$out"

read -r line < <(sed -n '2p' "$program/execution.csv")
ok=${line%%,*}
"$emu" -i "$program/inference.bin" --diff="$reference" --ram-size=256MB \
    --no-squash -s 1 -C "${RTL_MAX_CYCLES:-100000000}" > simulator.txt 2>&1
grep -F 'Difftest enabled' simulator.txt
grep -F "HIT GOOD TRAP at pc = $ok" simulator.txt
sed -nE 's/^([a-z0-9]+)=([0-9]+)$/\1,\2/p' simulator.txt > timing.csv
grep -E '^cycles,[1-9][0-9]*$' timing.csv
if [[ -f "$program/expected-token.txt" ]]; then
    grep -Fx "top1,$(< "$program/expected-token.txt")" timing.csv
fi
