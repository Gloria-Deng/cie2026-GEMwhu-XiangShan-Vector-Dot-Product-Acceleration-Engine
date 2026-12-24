#!/bin/bash
#SBATCH --job-name=vdot08-core-counts
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=2
#SBATCH --mem=10000M
#SBATCH --time=03:00:00
#SBATCH --output=core-counts-%j.txt
set -euo pipefail

scripts=$(realpath "$1")
fstlib=$(realpath "$2")
work=$(realpath "$3")
cd "$work"

python3 -B "$scripts/core_window.py" q4.fst "$fstlib" 0x80000048 0x800001ca > window.csv
cat window.csv
IFS=, read -r start end first last tick < <(tail -1 window.csv)
gcc -std=c11 -O3 -Wall -Wextra -I"$scripts/../../../tools/fsttool/source/gtkwave" \
    "$scripts/core_activity.c" "$fstlib" -Wl,-rpath,"$(dirname "$fstlib")" -o core_activity
./core_activity q4.fst TOP/SimTop/cpu/l_soc/core_with_l2/core "$start" "$end" catalog.tsv \
    | gzip -n > counts.tsv.gz
gzip -n -f catalog.tsv
printf 'Activity counters: %s cycles between retired reads, %s ticks/cycle\n' "$((last - first))" "$tick"
