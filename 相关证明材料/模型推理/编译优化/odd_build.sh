#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
mkdir -p mx-tail
clang --target=riscv64-linux-gnu --sysroot="$rv" $flags -fuse-ld=lld -std=c11 -O2 -Iclean/ggml/include \
    "$src/odd_blocks.c" -Lrv-original/bin -lggml-cpu -lggml-base -o mx-tail/odd-blocks
if [[ ! -s rv-both/build.ninja ]];then
    configure_rvv clean rv-both >mx-tail/odd-configure.txt 2>&1
    python3 -B "$src/clang18.py" clean rv-both
fi
python3 -B "$src/odd_patch.py"
git -C clean apply --check "$src/rvv-odd-blocks.patch"
python3 -B "$src/odd_run.py" rv-original rv-mx-fixed
cmake --build rv-both --target ggml-cpu -j2 >mx-tail/odd-build.txt 2>&1
python3 -B "$src/odd_run.py" rv-original rv-mx-fixed rv-both
