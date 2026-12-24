#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-firtool
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=4
#SBATCH --mem=22000M
#SBATCH --time=00:34:00
#SBATCH --output=iq4-firtool-%j.txt
set -euo pipefail
ulimit -s unlimited
cd "$PWD/core-split/XiangShan"
rtl=build/rtl
"/project/$USER/vdot/tools/firtool/bin/firtool" "$PWD/$rtl/SimTop.fir" \
    -warn-on-unprocessed-annotations -output-annotation-file circt.anno.json \
    --repl-seq-mem --repl-seq-mem-file=SimTop.sv.conf -O=release --disable-annotation-unknown \
    --lowering-options=explicitBitcast,disallowLocalVariables,disallowPortDeclSharing,locationInfoStyle=none \
    --split-verilog -o="$rtl"
./scripts/gen_sep_mem.sh ./scripts/vlsi_mem_gen "$rtl/SimTop.sv.conf" "$rtl"
{ git log -n 1; git diff; } | sed 's/^/\/\/ /' > "$rtl/.__diff__"
cat "$rtl/.__diff__" "$rtl/SimTop.sv" > "$rtl/.__out__"
mv "$rtl/.__out__" "$rtl/SimTop.sv"
sed -i -e 's/\$fatal/xs_assert_v2(`__FILE__, `__LINE__)/g' "$rtl"/*.sv
sed -i -e "s/\$error(/\$fwrite(32\'h80000002, /g" "$rtl"/*.sv
printf "XiangShan RTL ready at %s\n" "$PWD/$rtl"
