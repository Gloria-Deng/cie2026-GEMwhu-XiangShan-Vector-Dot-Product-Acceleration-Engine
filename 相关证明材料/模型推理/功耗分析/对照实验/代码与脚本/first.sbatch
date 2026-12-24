#!/bin/bash
#SBATCH --job-name=GEMwhu-BOS
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --array=0-3
#SBATCH --mem=512M
#SBATCH --time=21:30:00
#SBATCH --output=bos-%A_%a.txt
set -euo pipefail
umask 077
methods=(vocab-vdot8 distinct-rvv distinct-vdot8 select-vdot8)
name=${methods[$SLURM_ARRAY_TASK_ID]}
out="first/$name"
mkdir -p "$out"
date -u
hostname
printf '%s\n' "$name"
if [[ $name == *-vdot8 ]]; then
    python3 -B fixed8_cluster.py "$name" --out "$out" --capture
    /usr/bin/time -f "%e %M" -o "$out/compress.usage" zstd -q -1 -T1 "$out/ports.bin" -o "$out/ports.bin.zst"
    wc -c "$out"/ports.bin*
else
    python3 -B fixed8_cluster.py "$name" --out "$out"
fi
date -u
