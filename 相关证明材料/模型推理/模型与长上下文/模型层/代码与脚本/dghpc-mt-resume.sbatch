#!/bin/bash -l
#SBATCH --job-name=gemwhu-mt-resume
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=128
#SBATCH --mem=320G
#SBATCH --time=03:30:00
#SBATCH --output=multithread-%j.txt
set -euo pipefail
ulimit -s unlimited
module load gcc/13.3.0
root=$SLURM_SUBMIT_DIR
cd "$root"
export VERILATOR_ROOT="$root/verilator/share/verilator"
mkdir -p "$root/lz4-source"
tar -xzf lz4-v1.10.0.tar.gz -C "$root/lz4-source" --strip-components=1
lz4="$root/lz4-source/lib"
make -C "$lz4" -j8 liblz4.a > "$root/lz4-build.txt" 2>&1
export CPLUS_INCLUDE_PATH="$lz4:${CPLUS_INCLUDE_PATH:-}"
export LIBRARY_PATH="$lz4:${LIBRARY_PATH:-}"
python3 "$root/dghpc-fix-make.py" "$root"
workers=$((SLURM_CPUS_PER_TASK / 2))

build_model() {
    local threads=$1
    printf 'compiling %s-thread model with %s workers\n' "$threads" "$workers"
    make -C "$root/mt$threads" -f VSimTop.mk -j"$workers" CXX=g++ LINK=g++ \
        OPT_FAST='-O2 -fno-tree-slp-vectorize' OPT_SLOW=-O0 > "$root/compile-$threads-$SLURM_JOB_ID.txt" 2>&1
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
