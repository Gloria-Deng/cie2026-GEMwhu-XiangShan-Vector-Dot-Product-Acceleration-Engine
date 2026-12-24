#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-elab-resume
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=4
#SBATCH --mem=22000M
#SBATCH --time=00:37:00
#SBATCH --output=iq4-elab-resume-%j.txt
set -euo pipefail
ulimit -s unlimited
p=/project/$USER/vdot
tools="$p/tools"
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export CHISEL_FIRTOOL_PATH="$tools/firtool/bin"
export XDG_CACHE_HOME="/tmp02/$USER/stage1_recorded_20261108/cache"
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
export NOOP_HOME="$PWD/core-split/XiangShan" NEMU_HOME="$PWD/standalone-nemu"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" -B sim-verilog CONFIG=KunminghuV2Config NUM_CORES=1 \
    JVM_XMX=17G JVM_XSS=32m EMU_THREADS=0 EMU_TRACE= CXX=clang++ LINK=clang++ \
    OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$PWD/core-split/xiangshan-elab-resume.txt" 2>&1
echo "XiangShan ready at $NOOP_HOME/build/rtl"
