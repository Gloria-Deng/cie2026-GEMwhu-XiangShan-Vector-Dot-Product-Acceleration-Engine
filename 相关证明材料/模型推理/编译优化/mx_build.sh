#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
mkdir -p mx-tail
clang --target=riscv64-linux-gnu --sysroot="$rv" $flags -fuse-ld=lld -O2 -Iclean/ggml/include \
    "$src/mx_tail.c" -Lrv-original/bin -lggml-cpu -lggml-base -o mx-tail/rv-mx
if [[ ! -s rv-mx-fixed/build.ninja ]];then
    configure_rvv clean rv-mx-fixed >mx-tail/configure.txt 2>&1
    python3 -B "$src/clang18.py" clean rv-mx-fixed
fi
python3 -B "$src/mx_patch.py"
cmake --build rv-mx-fixed --target ggml-cpu -j2 >mx-tail/build.txt 2>&1
python3 -B "$src/mx_compare.py"
