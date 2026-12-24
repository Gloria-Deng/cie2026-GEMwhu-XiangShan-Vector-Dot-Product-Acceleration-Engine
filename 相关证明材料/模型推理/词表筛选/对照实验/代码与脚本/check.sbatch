#!/bin/bash
#SBATCH --job-name=vdot-decode-check
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=4G
#SBATCH --time=00:20:00
#SBATCH --output=check-%j.txt
set -euo pipefail

hostname
lscpu | awk -F: '/Model name|CPU max MHz/ {print}'
ldd ./emu
ldd ./nemu.so
/usr/bin/time -f 'elapsed=%e max_rss_kb=%M' \
    ./emu --ram-size=128MB --diff="$PWD/nemu.so" -C 120000 \
    -i "$PWD/adaptive-shortlist.bin" > "check-$SLURM_JOB_ID-emulator.txt" 2>&1
grep -E 'cycleCnt|execute guest|cycle|elapsed=' "check-$SLURM_JOB_ID-emulator.txt" | tail -8

