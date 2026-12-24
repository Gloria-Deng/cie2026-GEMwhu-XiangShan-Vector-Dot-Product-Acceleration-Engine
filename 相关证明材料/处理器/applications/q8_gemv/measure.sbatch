#!/bin/bash
#SBATCH --job-name=gemwhu-q8
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=8000M
#SBATCH --time=02:00:00
#SBATCH --output=q8-%j.txt
set -euo pipefail
ulimit -s unlimited

proof=$PWD
cluster_root="/project/$USER/vdot"
core="${CORE_BUILD:-$cluster_root/performance_20261030/current_build}"
compiler="$cluster_root/tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"

python3 -B "$proof/applications/q8_gemv/measure.py" \
    --prefix "$compiler" --emu "$core/XiangShan/build/emu" \
    --library "$core/NEMU/build/riscv64-nemu-interpreter-so" \
    --out "measurement-$SLURM_JOB_ID" "$@"
