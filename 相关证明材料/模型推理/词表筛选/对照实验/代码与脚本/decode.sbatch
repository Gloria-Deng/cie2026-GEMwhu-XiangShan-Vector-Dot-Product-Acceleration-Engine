#!/bin/bash
#SBATCH --job-name=vdot-decode
#SBATCH --partition=hpxg
#SBATCH --array=0-3%4
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=4G
#SBATCH --time=1-00:00:00
#SBATCH --signal=B:USR1@600
#SBATCH --requeue
#SBATCH --open-mode=append
#SBATCH --output=decode-%A_%a.txt
set -euo pipefail
umask 077
export PATH="$PWD/dmtcp/bin:$PATH"
exec python3 -u simulate.py "$SLURM_ARRAY_TASK_ID"
