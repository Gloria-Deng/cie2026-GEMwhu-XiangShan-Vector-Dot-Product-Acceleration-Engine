#!/bin/bash
#SBATCH --job-name=gemwhu-q4-nemu
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=4
#SBATCH --mem=8000M
#SBATCH --time=00:45:00
#SBATCH --output=q4-nemu-%j.txt
set -euo pipefail
root=$PWD
source "$root/kunshan-env.sh" env
work="$root/native-$SLURM_JOB_ID"
compiler=/public/software/compiler/gcc-13.3.0
export PATH="$compiler/bin:$PATH"
export LD_LIBRARY_PATH="$compiler/lib64"
export NEMU_HOME="$work/NEMU"
mkdir "$work"
gcc --version | head -1
python3 -B nemu/apply_nemu_patch.py "$root/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035" "$NEMU_HOME"
make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" SHARE=1 >"$work/build.txt" 2>&1
gcc -O2 nemu/cosim/run_image.c -ldl -o "$work/run_image"
for method in upstream_rvv software_split hardware_packed; do
    python3 -B applications/q4_gemv/bench.py run --programs functional --method "$method" --out "$work/results" --library "$NEMU_HOME/build/riscv64-nemu-interpreter-so" --nemu-runner "$work/run_image"
done
