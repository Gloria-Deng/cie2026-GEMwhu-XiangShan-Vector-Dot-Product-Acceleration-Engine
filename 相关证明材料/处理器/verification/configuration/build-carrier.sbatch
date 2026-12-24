#!/bin/bash
#SBATCH --job-name=gemwhu16-build
#SBATCH --output=configuration-build-%j.txt
set -euo pipefail
ulimit -s unlimited

work=$(realpath "$1")
module load compiler/llvm/20.1.0
export VERILATOR_ROOT="$work/tool/share"
stage=$(mktemp -d "/tmp/gemwhu16.${SLURM_JOB_ID}.XXXXXXXX")
cd "$stage"
rsync -a "$work/xs/" "$stage/xs/"
mkdir -p "$stage/xs/build/verilator-compile"
python3 "$work/inject_rtl.py" "$stage/xs/build/rtl"
mapfile -t args < <(sed "s|@XS@|$stage/xs|g" "$work/verilator-args.txt")
"$work/tool/bin/verilator_bin" "${args[@]}"
make -C "$stage/xs/build/verilator-compile" -f VSimTop.mk -j"$SLURM_CPUS_PER_TASK" \
    CXX=clang++ LINK=clang++ OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch
cp "$stage/xs/build/verilator-compile/emu" "$work/mutated-emu"
