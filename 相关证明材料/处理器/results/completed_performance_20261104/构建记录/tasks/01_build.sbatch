#!/usr/bin/env bash
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=24:00:00
#SBATCH --job-name=cie-current-build
set -euo pipefail
source /project/chensiyuan/vdot/performance_20261030/tasks/common.env
scontrol show job "$SLURM_JOB_ID" > "$TASK_ROOT/allocation_${SLURM_JOB_ID}.txt"

python3 -B run_latency.py build --xs-source "$XS_PRISTINE" --nemu-source "$NEMU_PRISTINE" \
  --work "$RUN_ROOT" --jobs 4 --java-heap 64G
python3 -B cluster/build_manifest.py
printf '%s\n' BUILD_COMPLETE > "$TASK_ROOT/build_status.txt"
