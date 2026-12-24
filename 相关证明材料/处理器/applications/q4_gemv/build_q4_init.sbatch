#!/bin/bash
#SBATCH --job-name=gemwhu-q4-init
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=7
#SBATCH --mem=39000M
#SBATCH --time=02:10:00
#SBATCH --output=q4-init-build-%j.txt
set -euo pipefail
ulimit -s unlimited

work=$(realpath -m "${2:?Give a separate build directory}")
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export CHISEL_FIRTOOL_PATH="$tools/firtool/bin"
export XDG_CACHE_HOME=${VDOT_MILL_CACHE:-"/tmp02/$USER/environment_recorded_20261108/cache"}
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
export NOOP_HOME="$work/XiangShan" NEMU_HOME="$work/NEMU"

if [[ ${1:?Give the existing Q4_0 build directory or --resume} != --resume ]]; then
    previous=$(realpath "$1")
    if [[ $previous == "$work" ]]; then
        printf '%s\n' 'Use a separate directory for the new build.' >&2
        exit 1
    fi
    mkdir -p "$NOOP_HOME" "$NEMU_HOME"
    rsync -a --exclude=/build/ --exclude=/out/ "$previous/XiangShan/" "$NOOP_HOME/"
    rsync -a --exclude=/build/ "$previous/NEMU/" "$NEMU_HOME/"
    python3 -B applications/q4_gemv/install_q4_init.py "$NOOP_HOME" "$NEMU_HOME"
    make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
    make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" SHARE=1 >"$work/nemu-build.txt" 2>&1
fi
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" emu CONFIG=KunminghuV2Config NUM_CORES=1 \
    JVM_XMX=17G JVM_XSS=32m EMU_THREADS=0 EMU_TRACE=fst CXX=clang++ LINK=clang++ \
    OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/xiangshan-build.txt" 2>&1
