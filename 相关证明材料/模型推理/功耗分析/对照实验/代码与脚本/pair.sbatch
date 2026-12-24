#!/bin/bash
#SBATCH --job-name=GEMwhu-power
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=512M
#SBATCH --time=03:00:00
#SBATCH --output=power-%A_%a.txt
set -euo pipefail
umask 077
cases=("$@")
index=$SLURM_ARRAY_TASK_ID
sample=$((index / 4))
design=pairedones
if ((index % 4 >= 2)); then design=pairedgap; fi
unit=$((index % 2))
case=${cases[$sample]}
port=inputs/$case.bin
if [[ $case == small ]]; then port=small-ports.bin; fi
if [[ $case == *-vdot8 ]]; then port="first/$case/ports.bin"; fi
dir="power/pair-$case"
mkdir -p "$dir"
echo "$case $design $unit"
date -u
/usr/bin/time -f "%e %M" -o "$dir/$design-$unit.usage" python3 -B gated_power_pair.py "$design" "$unit" "$port" "$dir" --keep
date -u
