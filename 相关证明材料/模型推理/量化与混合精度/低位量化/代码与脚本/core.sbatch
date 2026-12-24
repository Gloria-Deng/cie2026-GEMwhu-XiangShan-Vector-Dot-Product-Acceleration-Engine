#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-core
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=10
#SBATCH --mem=42000M
#SBATCH --time=02:45:00
#SBATCH --output=iq4-core-%j.txt
set -euo pipefail
root=$PWD
previous=$HOME/gemwhu-q4-stories15m-20261125
source "$previous/kunshan-env.sh" env
work="$root/core-$SLURM_JOB_ID"
export NOOP_HOME="$work/XiangShan" NEMU_HOME="$work/NEMU"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0 RUN_ROOT="$work"
export XS_PRISTINE="$previous/XiangShan-42f87803d10bc21bbc5df2807a2fc07db6c9dc89"
export NEMU_PRISTINE="$previous/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035"
python3 -B tools/prepare_latency_sources.py
bash rtl/xiangshan-patch/install.sh "$NOOP_HOME"
chmod u+x "$NOOP_HOME/src/main/resources/espresso" "$NOOP_HOME/yunsuan/src/main/resources/espresso" "$NOOP_HOME/scripts/vlsi_mem_gen"
find "$NOOP_HOME/scripts" -type f -name "*.sh" -exec chmod u+x {} +
python3 -B nemu/apply_nemu_patch.py "$NEMU_PRISTINE" "$NEMU_HOME"
make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" SHARE=1 >"$work/nemu-build.txt" 2>&1
gcc -O2 -I results/vdot_full_core_20261102 nemu/cosim/run_image.c -ldl -o "$work/run_image"
echo "NEMU_READY $NEMU_HOME/build/riscv64-nemu-interpreter-so"
mkdir -p "$work/zstd"
tar xzf "$previous/zstd-1.5.7.tar.gz" -C "$work/zstd" --strip-components=1
zstd_src="$work/zstd/lib"
make -C "$zstd_src" -j"$SLURM_CPUS_PER_TASK" libzstd.a >"$work/zstd.txt" 2>&1
export CPLUS_INCLUDE_PATH="$zstd_src" LIBRARY_PATH="$zstd_src"
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" emu CONFIG=KunminghuV2Config NUM_CORES=1 \
    JVM_XMX=28G JVM_XSS=32m EMU_THREADS=0 EMU_TRACE=fst CXX=clang++ LINK=clang++ \
    OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/xiangshan-build.txt" 2>&1
echo "EMU_READY $NOOP_HOME/build/emu"
