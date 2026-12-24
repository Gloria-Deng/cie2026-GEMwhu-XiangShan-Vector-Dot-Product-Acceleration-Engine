#!/bin/bash -l
#SBATCH --job-name=gemwhu-multithread
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=128
#SBATCH --mem=320G
#SBATCH --time=05:00:00
#SBATCH --output=multithread-%j.txt
set -euo pipefail
ulimit -s unlimited
module load gcc/13.3.0
root=$SLURM_SUBMIT_DIR
cd "$root"
export VERILATOR_ROOT="$root/verilator/share/verilator"
export VERILATOR_BIN="$root/verilator-linux"
workers=$((SLURM_CPUS_PER_TASK / 2))
"$root/verilator-linux" --version
printf 'compiler workers per build=%s\n' "$workers"

build_model() {
    local threads=$1
    printf 'generating %s-thread model\n' "$threads"
    python3 "$root/dghpc-verilate.py" "$root" "$threads" > "$root/verilate-$threads.txt" 2>&1
    printf 'compiling %s-thread model\n' "$threads"
    make -C "$root/mt$threads" -f VSimTop.mk -j"$workers" CXX=g++ LINK=g++ \
        OPT_FAST='-O2 -fno-tree-slp-vectorize' OPT_SLOW=-O0 > "$root/compile-$threads.txt" 2>&1
    printf 'ready %s threads\n' "$threads"
}

build_model 8 &
pid8=$!
build_model 16 &
pid16=$!
failed=0
wait "$pid8" || failed=1
wait "$pid16" || failed=1
exit "$failed"
