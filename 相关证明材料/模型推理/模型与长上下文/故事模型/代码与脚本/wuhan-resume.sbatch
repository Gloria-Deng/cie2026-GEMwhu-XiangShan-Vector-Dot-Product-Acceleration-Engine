#!/bin/bash
#SBATCH --job-name=gemwhu-q4-resume
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=7
#SBATCH --mem=36000M
#SBATCH --time=02:25:00
#SBATCH --output=vdotq4-resume-%j.txt
set -euo pipefail
ulimit -s unlimited
work="$PWD/q4-build-4576488"
export NOOP_HOME="$work/XiangShan" NEMU_HOME="$work/NEMU"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
tools="/project/$USER/vdot/tools"
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export CHISEL_FIRTOOL_PATH="$tools/firtool/bin"
export XDG_CACHE_HOME="/tmp02/$USER/stage1_recorded_20261108/cache"
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" emu CONFIG=KunminghuV2Config NUM_CORES=1 JVM_XMX=28G JVM_XSS=32m EMU_THREADS=0 EMU_TRACE=fst CXX=clang++ LINK=clang++ OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/xiangshan-resume.txt" 2>&1
echo "XiangShan ready at $NOOP_HOME/build/emu"
