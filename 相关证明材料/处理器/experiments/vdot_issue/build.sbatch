#!/bin/bash
#SBATCH --job-name=gemwhu-vdot-issue
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=10
#SBATCH --mem=52000M
#SBATCH --time=02:30:00
#SBATCH --output=build-%j.txt
set -euo pipefail
ulimit -s unlimited

experiment=$PWD
seed=$(realpath "${1:?Existing patched XiangShan directory}")
export NEMU_HOME
NEMU_HOME=$(realpath "${2:?Existing DiffTest NEMU directory}")
work=$(realpath -m "${3:?Build directory}")
variant=${4:?Experiment variant}
config=${5:-KunminghuV2Config}
trace=${VDOT_EMU_TRACE-fst}
target=${VDOT_BUILD_TARGET:-emu}
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export CHISEL_FIRTOOL_PATH="$tools/firtool/bin"
export XDG_CACHE_HOME=${VDOT_MILL_CACHE:-"/tmp02/$USER/environment_recorded_20261108/cache"}
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
export NOOP_HOME="$work/XiangShan"

mkdir -p "$work"
mkdir "$NOOP_HOME"
rsync -a --exclude=/build/ --exclude=/out/ "$seed/" "$NOOP_HOME/"
python3 -B "$experiment/configure.py" "$NOOP_HOME" "$variant"
printf '%s\n' "$variant $config NUM_CORES=1 EMU_TRACE=$trace"
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" "$target" CONFIG="$config" NUM_CORES=1 \
    JVM_XMX="${VDOT_JAVA_HEAP:-17G}" JVM_XSS=32m EMU_THREADS=0 "EMU_TRACE=$trace" CXX=clang++ LINK=clang++ \
    OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/xiangshan-build.txt" 2>&1
if [[ $target == emu ]]; then
    printf 'EMU_READY %s/build/emu\n' "$NOOP_HOME"
else
    printf 'RTL_READY %s/build/rtl\n' "$NOOP_HOME"
fi
