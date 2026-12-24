#!/usr/bin/env bash
#SBATCH --job-name=gemwhu07-core
#SBATCH --cpus-per-task=10
#SBATCH --mem=52000M
#SBATCH --time=05:00:00
#SBATCH --output=outer4-build-%j.txt
set -euo pipefail
ulimit -s unlimited

here=$(cd -- "$(dirname -- "${OUTER4_INSTALLER:?Set OUTER4_INSTALLER to install_outer4.py}")" && pwd)
seed=$(realpath "$1")
nemu_seed=$(realpath "$2")
unit=$(realpath "$3")
work=$(realpath -m "$4")
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export CHISEL_FIRTOOL_PATH=${CHISEL_FIRTOOL_PATH:-"$tools/firtool/bin"}
export XDG_CACHE_HOME=${VDOT_MILL_CACHE:-"/tmp02/$USER/stage1_recorded_20261108/cache"}
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
export NOOP_HOME="$work/XiangShan" NEMU_HOME="$work/NEMU"
export LC_ALL=C.UTF-8

mkdir "$work"
mkdir "$NOOP_HOME" "$NEMU_HOME"
rsync -a --exclude=/.git/ --exclude=/build/ --exclude=/out/ "$seed/" "$NOOP_HOME/"
rsync -a --exclude=/.git/ --exclude=/build/ "$nemu_seed/" "$NEMU_HOME/"
python3 -B "$here/install_outer4.py" --xiangshan "$NOOP_HOME" --nemu "$NEMU_HOME" --unit "$unit"

make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" >"$work/nemu-build.txt" 2>&1
printf 'NEMU_READY %s/build/riscv64-nemu-interpreter-so\n' "$NEMU_HOME"
target=${OUTER4_BUILD_TARGET:-emu}
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" "$target" CONFIG=KunminghuV2Config NUM_CORES=1 \
    JVM_XMX=${VDOT_JAVA_HEAP:-17G} JVM_XSS=32m EMU_THREADS=0 EMU_TRACE="${OUTER4_TRACE:-}" \
    CXX=clang++ LINK=clang++ OPT_FAST="${OUTER4_OPT_FAST:--O1}" OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/xiangshan-build.txt" 2>&1
printf 'XIANGSHAN_READY %s/build/%s\n' "$NOOP_HOME" "$target"
