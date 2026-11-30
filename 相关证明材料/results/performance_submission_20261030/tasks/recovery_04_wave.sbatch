#!/usr/bin/env bash
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=02:30:00
#SBATCH --job-name=cie-vdot-wave
set -euo pipefail
source /project/chensiyuan/vdot/performance_20261030/tasks/recovery.env
scontrol show job "$SLURM_JOB_ID" > "$TASK_ROOT/allocation_${SLURM_JOB_ID}.txt"

test -f "$TASK_ROOT/hello_status.txt"
bash stage1/vdot_wave.sbatch
printf '%s\n' WAVE_COMPLETE > "$TASK_ROOT/wave_status.txt"
