#!/usr/bin/env bash
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=02:30:00
#SBATCH --job-name=cie-hello
set -euo pipefail
source /project/chensiyuan/vdot/performance_20261030/tasks/recovery.env
scontrol show job "$SLURM_JOB_ID" > "$TASK_ROOT/allocation_${SLURM_JOB_ID}.txt"

test -f "$TASK_ROOT/preparation_status.txt"
python3 -B stage1/hello.py all --out "$TASK_ROOT/hello"
printf '%s\n' HELLO_COMPLETE > "$TASK_ROOT/hello_status.txt"
