#!/bin/bash
#SBATCH --job-name=gemwhu-q4-compile
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=10
#SBATCH --mem=33000M
#SBATCH --time=01:25:00
#SBATCH --output=ks-q4-compile-%j.txt
set -euo pipefail
source ./kunshan-env.sh env
root=$PWD
work="$PWD/q4-build-$1"
export NOOP_HOME="$work/XiangShan" NEMU_HOME="$work/NEMU"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
mkdir -p "$work/zstd"
tar xzf zstd-1.5.7.tar.gz -C "$work/zstd" --strip-components=1
zstd_src="$work/zstd/lib"
make -C "$zstd_src" -j"$SLURM_CPUS_PER_TASK" libzstd.a >"$work/zstd.txt" 2>&1
export CPLUS_INCLUDE_PATH="$zstd_src" LIBRARY_PATH="$zstd_src"
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" emu CONFIG=KunminghuV2Config NUM_CORES=1 JVM_XMX=25G JVM_XSS=32m EMU_THREADS=0 EMU_TRACE=fst CXX=clang++ LINK=clang++ OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/xiangshan-build.txt" 2>&1
echo "XiangShan ready at $NOOP_HOME/build/emu"
