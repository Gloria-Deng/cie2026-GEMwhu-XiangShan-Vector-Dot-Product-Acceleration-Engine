#!/bin/bash
#SBATCH --job-name=vdot-continuation-check
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=4G
#SBATCH --time=00:04:00
#SBATCH --signal=B:USR1@150
#SBATCH --requeue
#SBATCH --open-mode=append
#SBATCH --output=slurm-continuation-%j.txt
set -euo pipefail
umask 077
export PATH="$PWD/dmtcp/bin:$PATH"
exec python3 -u scheduling/simulate.py 3 20000
