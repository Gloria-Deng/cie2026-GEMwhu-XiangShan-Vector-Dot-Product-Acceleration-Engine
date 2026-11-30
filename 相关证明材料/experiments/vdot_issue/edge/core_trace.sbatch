#!/bin/bash
#SBATCH --job-name=vdot08-core-trace
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=4500M
#SBATCH --time=02:00:00
#SBATCH --output=core-trace-%j.txt
set -euo pipefail
ulimit -s unlimited

emu=$(realpath "$1")
ref=$(realpath "$2")
image=$(realpath "$3")
out=$(realpath -m "$4")
cycles=$5
mkdir -p "$out"
cd "$out"

"$emu" -i "$image" "--diff=$ref" --ram-size=256MB --no-squash -s 1 -C 100000 \
    --dump-wave --dump-wave-full -b 0 -e 68000 "--wave-path=$out/q4.fst" > execution.txt 2>&1
grep -qF 'Difftest enabled.' execution.txt
grep -qiF 'HIT GOOD TRAP at pc = 0x8000003c' execution.txt
test "$(grep -aFx "Q4_CYCLES=$cycles" execution.txt | wc -l)" -eq 1
test -s q4.fst
printf 'Q4_0 QKV complete: %s cycles, 864 FP32 rows, %s waveform bytes\n' "$cycles" "$(stat -c %s q4.fst)"
