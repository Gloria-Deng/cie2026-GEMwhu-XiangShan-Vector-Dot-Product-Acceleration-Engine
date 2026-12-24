#!/bin/bash
#SBATCH --job-name=GEMwhu-short
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=512M
#SBATCH --time=05:00:00
#SBATCH --output=short-%A_%a.txt
set -euo pipefail
umask 077
cd short
names=(wide-vdot8 overlap-vdot8 separate-vdot8 separate-rvv)
key=${names[$SLURM_ARRAY_TASK_ID]}-long-rv
mkdir -p "out/$key"
date -u
/usr/bin/time -o "out/$key/core.usage" -f "%e %M" python3 -B time_core.py "$key"
date -u
