#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
build=$(realpath "$1")
inc=$(realpath "$2")
libs=$(realpath "$3")
bin=${LLVM_BINDIR:-$(llvm-config-18 --bindir)}
cd "$build"
"$bin/clang" -std=gnu11 -O3 -ffp-contract=off -fno-fast-math -Wno-psabi -I"$inc" -I. -I"$src" \
    -DPAIR_PACK_VECTOR -DPAIR_WIDE_SUM -DPAIR_GROUPS="${PAIR_GROUPS:-4}" -DGGML_PAIR48 -Dchoose48=reuse48 \
    "$src/pair48.c" "$src/graph48.c" "$src/graph_pair48.c" "$src/graph48_demo.c" \
    -L"$libs" -lggml-cpu -lggml-base -lm -o graph_pair48
LD_LIBRARY_PATH="$libs:${LD_LIBRARY_PATH:-}" ./graph_pair48
