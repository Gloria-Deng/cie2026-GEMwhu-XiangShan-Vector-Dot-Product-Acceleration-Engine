#!/bin/bash
#SBATCH --job-name=gemwhu-05-native
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=16
#SBATCH --mem=60000M
#SBATCH --time=02:30:00
#SBATCH --output=ks-general-%j.txt
set -euo pipefail
ulimit -s unlimited
submission=$PWD
prior=$HOME/gemwhu-q4-stories15m-20261125
source "$prior/kunshan-env.sh" env
work="$submission/ks-build-$SLURM_JOB_ID"
export NOOP_HOME="$work/XiangShan" NEMU_HOME="$work/NEMU"
export RUN_ROOT="$work"
export XS_PRISTINE="$prior/XiangShan-42f87803d10bc21bbc5df2807a2fc07db6c9dc89"
export NEMU_PRISTINE="$prior/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
python3 -B "$submission/tools/prepare_latency_sources.py"
bash "$submission/rtl/xiangshan-patch/install.sh" "$NOOP_HOME"
chmod u+x "$NOOP_HOME/src/main/resources/espresso" \
    "$NOOP_HOME/yunsuan/src/main/resources/espresso" "$NOOP_HOME/scripts/vlsi_mem_gen"
find "$NOOP_HOME/scripts" -type f -name '*.sh' -exec chmod u+x {} +
python3 -B "$submission/nemu/apply_nemu_patch.py" "$NEMU_PRISTINE" "$NEMU_HOME"
python3 -B "$submission/verification/task05/select_encoding.py" general \
    --xiangshan "$NOOP_HOME" --nemu "$NEMU_HOME"
make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" SHARE=1 >"$work/nemu-build.txt" 2>&1
mkdir -p "$work/zstd"
tar xzf "$prior/zstd-1.5.7.tar.gz" -C "$work/zstd" --strip-components=1
zstd_src="$work/zstd/lib"
make -C "$zstd_src" -j"$SLURM_CPUS_PER_TASK" libzstd.a >"$work/zstd.txt" 2>&1
export CPLUS_INCLUDE_PATH="$zstd_src" LIBRARY_PATH="$zstd_src"
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" emu CONFIG=KunminghuV2Config NUM_CORES=1 \
    JVM_XMX=25G JVM_XSS=32m EMU_THREADS=0 EMU_TRACE=fst CXX=clang++ LINK=clang++ \
    OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/xiangshan-build.txt" 2>&1
output="$work/general-xiangshan.txt"
"$NOOP_HOME/build/emu" -i "$submission/encoding/general.bin" \
    --diff "$NEMU_HOME/build/riscv64-nemu-interpreter-so" -I 1000 >"$output" 2>&1
ok=$(awk '$3 == "OK" { print "0x" $1 }' "$submission/encoding/general.symbols")
printf -v pc '%x' "$ok"
grep -i 'Difftest enabled' "$output"
grep -Ei "hit good trap at pc = 0x0*$pc([^0-9a-f]|$)" "$output"
grep -i 'instrCnt' "$output"
