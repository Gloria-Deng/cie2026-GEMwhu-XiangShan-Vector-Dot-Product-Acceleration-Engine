#!/bin/bash
#SBATCH --job-name=q4-nemu
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=2
#SBATCH --mem=6000M
#SBATCH --time=00:50:00
#SBATCH --output=q4-nemu-%j.txt
set -euo pipefail
project=$PWD
p="/project/$USER/vdot"
work="$project/q4-nemu-$SLURM_JOB_ID"
mkdir "$work"
python3 -B nemu/apply_nemu_patch.py "$p/upstream_20261012/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035" "$work/NEMU"
export NEMU_HOME="$work/NEMU"
make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
NEMU_HOME="$work/NEMU" make -C "$work/NEMU" -j"$SLURM_CPUS_PER_TASK" SHARE=1 >"$work/build.txt" 2>&1
gcc -O2 nemu/cosim/run_image.c -ldl -o "$work/run_image"
for method in upstream_rvv software_split hardware_packed; do
    python3 -B applications/q4_gemv/bench.py run --programs functional --method "$method" --out "$work/results" --library "$work/NEMU/build/riscv64-nemu-interpreter-so" --nemu-runner "$work/run_image"
done
