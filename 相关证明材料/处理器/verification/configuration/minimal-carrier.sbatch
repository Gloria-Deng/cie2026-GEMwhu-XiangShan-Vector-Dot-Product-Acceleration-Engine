#!/bin/bash
#SBATCH --job-name=gemwhu16-minimal
#SBATCH --output=configuration-minimal-%j.txt
set -euo pipefail
ulimit -s unlimited

work=$(realpath "$1")
minimal="$work/minimal-original"
module load compiler/llvm/20.1.0
export VERILATOR_ROOT="$work/tool/share"
export CHISEL_FIRTOOL_PATH="$minimal/firtool"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
export PATH="$minimal/source:$PATH"
stage=$(mktemp -d "/tmp/gemwhu16-minimal.${SLURM_JOB_ID}.XXXXXXXX")
export NOOP_HOME="$stage/xs"
mkdir -p "$NOOP_HOME/build/"{rtl,generated-src,verilator-compile}
ln -s "$work/xs/difftest" "$NOOP_HOME/difftest"
classpath=$(sed "s|classpath/|$minimal/classpath/|g" "$minimal/classpath.txt")
cd "$NOOP_HOME"
"$minimal/java/bin/java" -Xmx24G -Xss32m -cp "$classpath" top.XiangShanSim \
    --target-dir build/rtl --config MinimalConfig --issue E.b --num-cores 1 \
    --firtool-opt "--repl-seq-mem --repl-seq-mem-file=SimTop.sv.conf" \
    --target systemverilog --firtool-opt "-O=release --disable-annotation-unknown --lowering-options=explicitBitcast,disallowLocalVariables,disallowPortDeclSharing,locationInfoStyle=none" \
    --split-verilog --enable-difftest --full-stacktrace >"$minimal/elaboration-$SLURM_JOB_ID.txt" 2>&1
"$minimal/source/gen_sep_mem.sh" "$minimal/source/vlsi_mem_gen" build/rtl/SimTop.sv.conf build/rtl
sed -i -e "s/\\\$fatal/xs_assert_v2(\`__FILE__, \`__LINE__)/g" \
       -e "s/\\\$error(/\\\$fwrite(32'h80000002, /g" build/rtl/*.sv
mapfile -t args < <(sed "s|@XS@|$NOOP_HOME|g" "$work/verilator-args.txt")
"$work/tool/bin/verilator_bin" "${args[@]}"
make -C "$NOOP_HOME/build/verilator-compile" -f VSimTop.mk -j"$SLURM_CPUS_PER_TASK" \
    CXX=clang++ LINK=clang++ OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
    CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch
cp "$NOOP_HOME/build/verilator-compile/emu" "$minimal/emu"
