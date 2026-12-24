#!/bin/bash
set -euo pipefail
app=applications/iq4_gemv
bash "$app/prepare-inputs.sbatch" "$@"
p=/project/$USER/vdot
export NEMU_HOME="$PWD/standalone-nemu"
nemu="$p/upstream_20261012/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035"
python3 -B nemu/apply_nemu_patch.py "$nemu" "$NEMU_HOME"
make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
make -C "$NEMU_HOME" -j"$SLURM_CPUS_PER_TASK" SHARE=1 > standalone-nemu-build.txt 2>&1
bash "$app/verify_nemu.sbatch" data/functional "$NEMU_HOME/build/riscv64-nemu-interpreter-so" nemu-output

prev="$p/q4-stories15m-20261125"
export PATH="$prev/sta-bin:$p/tools/bin:$p/tools/verilator/bin:$p/tools/mamba-yosys/bin:$PATH"
lib="$p/semi_202611/c_n16/lib/NangateOpenCellLibrary_typical.lib"
bash "$app/verify_rtl.sbatch" "$lib" synthesis/mapped data/iq4.txt data/tq2.txt rtl-output
