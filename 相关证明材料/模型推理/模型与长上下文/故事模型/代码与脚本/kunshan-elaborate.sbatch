#!/bin/bash
#SBATCH --job-name=gemwhu-q4-elab
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=9
#SBATCH --mem=31000M
#SBATCH --time=00:50:00
#SBATCH --output=ks-q4-elab-%j.txt
set -euo pipefail
source ./kunshan-env.sh env
root=$PWD
work="$PWD/q4-build-$SLURM_JOB_ID"
export NOOP_HOME="$work/XiangShan" NEMU_HOME="$work/NEMU"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
export RUN_ROOT="$work" XS_PRISTINE="$root/XiangShan-42f87803d10bc21bbc5df2807a2fc07db6c9dc89" NEMU_PRISTINE="$root/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035"
python3 -B tools/prepare_latency_sources.py
bash rtl/xiangshan-patch/install.sh "$NOOP_HOME"
chmod u+x "$NOOP_HOME/src/main/resources/espresso" "$NOOP_HOME/yunsuan/src/main/resources/espresso" "$NOOP_HOME/scripts/vlsi_mem_gen"
find "$NOOP_HOME/scripts" -type f -name "*.sh" -exec chmod u+x {} +
python3 -B nemu/apply_nemu_patch.py "$root/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035" "$NEMU_HOME"
make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" SHARE=1 >"$work/nemu-build.txt" 2>&1
make -C "$NOOP_HOME" -j"$SLURM_CPUS_PER_TASK" sim-verilog CONFIG=KunminghuV2Config NUM_CORES=1 JVM_XMX=25G JVM_XSS=32m EMU_THREADS=0 EMU_TRACE=fst >"$work/elaborate.txt" 2>&1
echo "XiangShan RTL ready at $NOOP_HOME/build/rtl"
