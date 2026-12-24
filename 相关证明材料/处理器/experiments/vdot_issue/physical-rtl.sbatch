#!/bin/bash
#SBATCH --job-name=vdot03-physical-rtl
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=6
#SBATCH --mem=33000M
#SBATCH --time=00:45:00
#SBATCH --requeue
#SBATCH --output=physical-rtl-%j.txt
set -euo pipefail
ulimit -s unlimited
export NOOP_HOME
NOOP_HOME=$(realpath "$1")
project=/project/$USER/vdot
tools="$project/tools"
export NEMU_HOME="$project/gemwhu-lowbit-02-20261126/standalone-nemu"
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export CHISEL_FIRTOOL_PATH="$tools/firtool/bin"
export XDG_CACHE_HOME="/tmp02/$USER/environment_recorded_20261108/cache"
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0

options='--target systemverilog --firtool-opt "-O=release --disable-annotation-unknown --lowering-options=explicitBitcast,disallowLocalVariables,disallowPortDeclSharing,locationInfoStyle=none"'
options+=' --split-verilog --dump-fir --disable-always-basic-diff --disable-perf --disable-alwaysdb'
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" verilog CONFIG=KunminghuV2Config NUM_CORES=1 \
    RTL_DIR=build/rtl-physical "TOPMAIN_ARGS=$options" JVM_XMX=14G JVM_XSS=32m \
    >"$NOOP_HOME/build/physical-rtl.txt" 2>&1
printf 'PHYSICAL_RTL_READY %s/build/rtl-physical\n' "$NOOP_HOME"
