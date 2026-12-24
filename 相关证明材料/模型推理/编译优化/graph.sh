#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
clang --target=riscv64-linux-gnu --sysroot="$rv" $flags -fuse-ld=lld -O2 -Iclean/ggml/include "$src/graph.c" \
    -Lrv-original/bin -lggml -lggml-cpu -lggml-base -o graph
python3 -B "$src/graph.py" "$@"
