#!/bin/bash
#SBATCH --job-name=GEMwhu-hard
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --array=0-3
#SBATCH --mem=512M
#SBATCH --time=17:30:00
#SBATCH --output=head-%A_%a.txt
set -euo pipefail
umask 077
cd head
name=$(sed -n "$((SLURM_ARRAY_TASK_ID+1))p" cases-hard.txt)
mkdir -p "results/$name"
date -u
/usr/bin/time -f "%e %M" -o "results/$name/measure.usage" python3 -B hard.py "$SLURM_ARRAY_TASK_ID"
date -u
