#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/../23/cross.sh"
clang++ --target=riscv64-linux-gnu --sysroot="$rv" $flags -fuse-ld=lld -std=c++17 -O3 \
    -Iclean/include -Iclean/ggml/include "$src/llama_quality.cpp" \
    -Lrv-shared/bin -lllama -lggml-cpu -lggml -lggml-base -o mx-tail/rv-quality
