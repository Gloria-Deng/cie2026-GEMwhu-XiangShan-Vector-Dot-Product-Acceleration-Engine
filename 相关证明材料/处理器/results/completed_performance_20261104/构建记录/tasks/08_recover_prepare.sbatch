#!/usr/bin/env bash
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=16
#SBATCH --mem=90000M
#SBATCH --time=04:00:00
#SBATCH --job-name=cie-uart-recovery
set -euo pipefail
source /project/chensiyuan/vdot/performance_20261030/tasks/recovery.env
scontrol show job "$SLURM_JOB_ID" > "$TASK_ROOT/allocation_${SLURM_JOB_ID}.txt"

python3 -B cluster/check_performance_sources.py --materials "$MATERIALS" --build "$RUN_ROOT" \
  --upstream /project/chensiyuan/vdot/upstream_20261012 --out "$TASK_ROOT/recovery_source_check"
python3 -B stage1/build_nemu_uart.py --source "$NEMU_HOME" --out "$TASK_ROOT/uart_nemu_headless" --jobs 4
python3 -B stage1/hello.py nemu --out "$TASK_ROOT/recovery_uart_hello"
python3 -B experiments/throughput/build_reference.py --nemu-source "$NEMU_HOME" --out "$TASK_ROOT/reference"
python3 -B experiments/throughput/study.py generate --optimized --out "$VDOT_PROGRAMS"
python3 -B experiments/throughput/study.py functional --programs "$VDOT_PROGRAMS" \
  --runner "$VDOT_NEMU_RUNNER" --library "$NEMU_REF" --out "$TASK_ROOT/dot_functional"
python3 -B applications/gemm/rvv_benchmark.py generate --out "$TASK_ROOT/gemm_programs"
python3 -B applications/gemm/rvv_benchmark.py functional --programs "$TASK_ROOT/gemm_programs" \
  --library "$NEMU_REF" --layout "$TASK_ROOT/reference/cosim_layout.h" --out "$TASK_ROOT/gemm_functional"
python3 -B tools/build_vdot_wave.py --out "$TASK_ROOT/wave_functional" --ref "$NEMU_REF" --nemu-root "$NEMU_HOME"
printf '%s\n' PREPARATION_COMPLETE > "$TASK_ROOT/preparation_status.txt"
