#!/usr/bin/env bash
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=24:00:00
#SBATCH --job-name=cie-dot-348
set -euo pipefail
source /project/chensiyuan/vdot/performance_20261030/tasks/recovery.env
scontrol show job "$SLURM_JOB_ID" > "$TASK_ROOT/allocation_${SLURM_JOB_ID}.txt"

test -f "$TASK_ROOT/wave_status.txt"
python3 -B experiments/throughput/study.py estimate --programs "$VDOT_PROGRAMS" \
  --repeat 3 --workers 16 --cycle-limit 250000 --seconds-limit 7200
python3 -B experiments/throughput/study.py execute --programs "$VDOT_PROGRAMS" \
  --emu "$EMU" --library "$NEMU_REF" --out "$VDOT_OPT_RESULTS" \
  --repeat 3 --workers 16 --cycle-limit 250000 --seconds-limit 7200
python3 -B scripts/check_measurements_opt.py --results "$VDOT_OPT_RESULTS" --out "$VDOT_OPT_RESULTS/reviewed" --plot
printf '%s\n' DOT_348_COMPLETE > "$TASK_ROOT/dot_status.txt"
