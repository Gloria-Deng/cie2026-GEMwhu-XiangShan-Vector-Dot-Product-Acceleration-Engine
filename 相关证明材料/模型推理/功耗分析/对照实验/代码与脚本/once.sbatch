#!/bin/bash
#SBATCH --job-name=GEMwhu-Once
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --array=0-3
#SBATCH --mem=512M
#SBATCH --time=18:30:00
#SBATCH --output=once-%A_%a.txt
set -euo pipefail
umask 077
names=(group-rvv tile-rvv group-vdot8 tile-vdot8)
name=${names[$SLURM_ARRAY_TASK_ID]}
date -u
python3 -B once/fixed8_cluster.py "$name" --case once --source once --out "once/results/$name"
date -u
