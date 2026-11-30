#!/bin/bash
#SBATCH --job-name=vdotacc-ref-check
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=4000M
#SBATCH --time=00:10:00
#SBATCH --output=vdotacc-ref-check-%j.txt
set -euo pipefail
build=$PWD/reference-4550378
nemu=$build/NEMU
out=$PWD/ref-check-$SLURM_JOB_ID
mkdir "$out"
gcc -O0 -o "$out/layout" nemu/probe_offsets.c   -I"$nemu/include" -I"$nemu/lib-include" -I"$nemu/src/isa/riscv64/include"   -I"$nemu/src/engine/interpreter" -I"$nemu/resource/softfloat/repo/source/include"   -I"$nemu/resource/softfloat/repo/source/RISCV" -D__ISA__=riscv64 -D__ISA_riscv64__=1   -D_SHARE=1 -include "$nemu/include/generated/autoconf.h"
"$out/layout" | tee "$out/layout.txt" |
  awk '/LAYOUT_BEGIN/ { active=1; next } /LAYOUT_END/ { active=0 } active {print "#define", $1, $2}'   >"$out/cosim_layout.h"
cp applications/gemm/baremetal/reference_runner.c "$out/"
gcc -O2 -o "$out/reference_runner" "$out/reference_runner.c" -ldl
prefix="/project/$USER/vdot/tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
ok=$("${prefix}nm" "$build/modes.elf" | awk '$3 == "OK" {print "0x"$1}')
bad=$("${prefix}nm" "$build/modes.elf" | awk '$3 == "BAD" {print "0x"$1}')
"$out/reference_runner" "$nemu/build/riscv64-nemu-interpreter-so" "$build/modes.bin" "$ok" "$bad" 10000
