#!/usr/bin/env bash
# Run from the extracted package. Build in the Linux filesystem so make can use paths without spaces.
set -euo pipefail
here=$(cd -- "$(dirname -- "$0")" && pwd -P)
output=$(realpath -m "${1:-reference-build}")
work=$(mktemp -d)
trap 'rm -rf -- "$work"' EXIT
cd "$work"
sources="$here/../../../../处理器/sources"
cp -R "$sources/NEMU" "$sources/XiangShan" .
git -C XiangShan apply "$here/vdot.patch"
python3 -B "$here/configure.py" XiangShan wakeup_dual_simple_decode
python3 -B "$here/apply_nemu_patch.py" NEMU reference
python3 -B "$here/install_outer4.py" --xiangshan XiangShan --nemu reference --unit "$here/VDotAccUnit.scala"
export NEMU_HOME="$work/reference" CCACHE_DISABLE=1 GIT_ALLOW_PROTOCOL=""
make -s -C reference git_commit= riscv64-xs-vdot_sdtrig_defconfig
make -s -C reference git_commit= CCACHE= SHARE=1 -j1
gcc -O0 "$here/probe_offsets.c" -o offsets -D__ISA__=riscv64 -D__ISA_riscv64__=1 -D_SHARE=1 \
    -Ireference/include -Ireference/lib-include -Ireference/src/isa/riscv64/include \
    -Ireference/src/engine/interpreter -Ireference/resource/softfloat/repo/source/include \
    -Ireference/resource/softfloat/repo/source/RISCV -include reference/include/generated/autoconf.h
./offsets | awk '/LAYOUT_END/{exit} p{print "#define",$1,$2} /LAYOUT_BEGIN/{p=1}' > cosim_layout.h
gcc -O2 -I. "$here/run_image.c" -o run_image -ldl
mkdir -p "$output"
cp reference/build/riscv64-nemu-interpreter-so "$output/nemu.so"
cp run_image cosim_layout.h "$output/"
cp -R XiangShan/src "$output/"
printf '已生成 NEMU、运行程序及包含 VFEX0 和 VFEX2 两个点积通道的香山源文件，位于 %s\n' "$output"
