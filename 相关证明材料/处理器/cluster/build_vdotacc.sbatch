#!/bin/bash
#SBATCH --job-name=gemwhu-vdotacc
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=4
#SBATCH --mem=56000M
#SBATCH --time=24:00:00
#SBATCH --output=vdotacc-%j.txt
set -euo pipefail
ulimit -s unlimited

export SUBMISSION=$PWD
cluster_root="/project/$USER/vdot"
upstream="$cluster_root/upstream_20261012"
export XS_PRISTINE="$upstream/XiangShan-42f87803d10bc21bbc5df2807a2fc07db6c9dc89"
export NEMU_PRISTINE="$upstream/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035"
export RUN_ROOT="${1:-$SUBMISSION/build-$SLURM_JOB_ID}"
export NOOP_HOME="$RUN_ROOT/XiangShan"
export NEMU_HOME="$RUN_ROOT/NEMU"
export CHISEL_FIRTOOL_PATH="$cluster_root/tools/firtool/bin"
export XDG_CACHE_HOME="${VDOT_MILL_CACHE:-/tmp02/$USER/environment_recorded_20261108/cache}"
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
compiler="$cluster_root/tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
export PATH="$cluster_root/tools/bin:$cluster_root/tools/verilator/bin:$(dirname "$compiler"):$PATH"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0

if [[ $# -eq 0 ]]; then
    python3 -B tools/prepare_latency_sources.py
    bash rtl/xiangshan-patch/apply.sh "$NOOP_HOME"
    python3 -B nemu/apply_nemu_patch.py "$NEMU_PRISTINE" "$NEMU_HOME"
    chmod u+x "$NOOP_HOME/src/main/resources/espresso" "$NOOP_HOME/yunsuan/src/main/resources/espresso"
    find "$NOOP_HOME/scripts" -name '*.sh' -exec chmod u+x {} +
    chmod u+x "$NOOP_HOME/scripts/vlsi_mem_gen"
    make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
fi
make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" SHARE=1 >"$RUN_ROOT/nemu-build.txt" 2>&1
echo 'NEMU build complete'
emu_target=(
    emu CONFIG=KunminghuV2Config NUM_CORES=1 JVM_XMX=40G JVM_XSS=32m
    EMU_THREADS=0 EMU_TRACE=fst OPT_SLOW=-O0
)
if [[ ${VDOT_EMU_CXX:-g++} == clang++ ]]; then
    emu_target+=(CXX=clang++ LINK=clang++ "OPT_FAST=${VDOT_EMU_OPT_FAST:--O0}" CFG_CXXFLAGS_NO_UNUSED=
        CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch)
else
    emu_target+=(OPT_FAST='-O2 -fno-tree-slp-vectorize')
fi
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" "${emu_target[@]}" >"$RUN_ROOT/xiangshan-build.txt" 2>&1
echo 'XiangShan build complete'

measure_args=(
    --prefix "$compiler" --emu "$NOOP_HOME/build/emu"
    --library "$NEMU_HOME/build/riscv64-nemu-interpreter-so"
    --out "$RUN_ROOT/q8_gemv" --accumulate
)
python3 -B applications/q8_gemv/measure.py "${measure_args[@]}"
