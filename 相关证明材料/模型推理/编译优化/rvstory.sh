#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
clang++ --target=riscv64-linux-gnu --sysroot="$rv" $flags -fuse-ld=lld -std=c++17 -O2 -DORIGINAL \
  -Iclean/include -Iclean/ggml/include "$src/story.cpp" -Lrv-shared/bin -lllama -lggml -lggml-cpu -lggml-base -o rv-story
python3 -B "$src/rvstory.py"
