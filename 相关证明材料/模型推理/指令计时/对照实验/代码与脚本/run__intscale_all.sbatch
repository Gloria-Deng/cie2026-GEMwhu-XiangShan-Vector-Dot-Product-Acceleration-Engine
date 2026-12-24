#!/bin/bash
#SBATCH --job-name=GEMwhu-intscale
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=512M
#SBATCH --time=03:00:00
#SBATCH --output=pair-%A_%a.txt
set -euo pipefail
umask 077
base=$PWD
cd "$1"
name=$(sed -n "$((SLURM_ARRAY_TASK_ID+1))p" cases.txt)
mkdir -p "$name"
cd "$name"
date -u
/usr/bin/time -f "%e %M" -o core.usage "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "../$name.bin" > report.txt 2>&1
grep -E 'Difftest enabled|GOOD TRAP|instrCnt|_CYCLES=' report.txt > core.txt
cat core.txt
date -u
