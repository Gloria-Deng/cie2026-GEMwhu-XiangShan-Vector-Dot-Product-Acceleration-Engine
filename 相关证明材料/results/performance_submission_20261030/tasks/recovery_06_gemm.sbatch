#!/usr/bin/env bash
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=24:00:00
#SBATCH --job-name=cie-gemm-72
set -euo pipefail
source /project/chensiyuan/vdot/performance_20261030/tasks/recovery.env
scontrol show job "$SLURM_JOB_ID" > "$TASK_ROOT/allocation_${SLURM_JOB_ID}.txt"

test -f "$TASK_ROOT/wave_status.txt"
python3 -B applications/gemm/rvv_benchmark.py execute --programs "$TASK_ROOT/gemm_programs" \
  --emu "$EMU" --library "$NEMU_REF" --out "$TASK_ROOT/gemm_measurements" \
  --repeat 3 --workers 16 --seconds-limit 7200
printf '%s\n' GEMM_72_COMPLETE > "$TASK_ROOT/gemm_status.txt"
