#!/bin/bash
#SBATCH --job-name=gemwhu-vdotq4
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=8
#SBATCH --mem=64000M
#SBATCH --time=08:00:00
#SBATCH --output=vdotq4-build-%j.txt
set -euo pipefail
ulimit -s unlimited

submission=$PWD
xs_source=$(realpath "${1:?Give the pinned XiangShan source directory}")
nemu_source=$(realpath "${2:?Give the pinned NEMU source directory}")
work=${3:-"$PWD/q4-build-$SLURM_JOB_ID"}
work=$(realpath -m "$work")
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export CHISEL_FIRTOOL_PATH="$tools/firtool/bin"
export XDG_CACHE_HOME=${VDOT_MILL_CACHE:-"/tmp02/$USER/environment_recorded_20261108/cache"}
export COURSIER_CACHE="$XDG_CACHE_HOME/coursier/v1"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
export NOOP_HOME="$work/XiangShan" NEMU_HOME="$work/NEMU"
export RUN_ROOT="$work" XS_PRISTINE="$xs_source" NEMU_PRISTINE="$nemu_source"
python3 -B "$submission/tools/prepare_latency_sources.py"
bash "$submission/rtl/xiangshan-patch/install.sh" "$NOOP_HOME"
chmod u+x "$NOOP_HOME/src/main/resources/espresso" "$NOOP_HOME/yunsuan/src/main/resources/espresso"
find "$NOOP_HOME/scripts" -type f -name '*.sh' -exec chmod u+x {} +
chmod u+x "$NOOP_HOME/scripts/vlsi_mem_gen"
python3 -B "$submission/nemu/apply_nemu_patch.py" "$nemu_source" "$NEMU_HOME"
if [[ ${VDOT_ENCODING_MODE:-} == zvdot4a8i-0.7 ]]; then
    python3 -B "$submission/verification/grouped_dot/install.py" --xiangshan "$NOOP_HOME" --nemu "$NEMU_HOME"
elif [[ -n ${VDOT_ENCODING_MODE:-} ]]; then
    python3 -B "$submission/verification/encoding/select_encoding.py" "$VDOT_ENCODING_MODE" \
        --xiangshan "$NOOP_HOME" --nemu "$NEMU_HOME"
fi
make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" SHARE=1 >"$work/nemu-build.txt" 2>&1
echo "NEMU ready at $NEMU_HOME/build/riscv64-nemu-interpreter-so"
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" emu CONFIG=KunminghuV2Config NUM_CORES=1 \
    JVM_XMX="${VDOT_JAVA_HEAP:-40G}" JVM_XSS=32m EMU_THREADS=0 EMU_TRACE=fst CXX=clang++ LINK=clang++ \
    OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/xiangshan-build.txt" 2>&1
echo "XiangShan ready at $NOOP_HOME/build/emu"
