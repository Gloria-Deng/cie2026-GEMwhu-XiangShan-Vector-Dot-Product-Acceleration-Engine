#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
build=$(realpath "$1")
inc=$(realpath "$2")
libs=$(realpath "$3")
bin=${LLVM_BINDIR:-$(llvm-config-18 --bindir)}
cd "$build"
host=("$bin/clang" -std=gnu11 -O3 -ffp-contract=off -fno-fast-math -Wno-psabi -I"$inc" -I. -I"$src")
"${host[@]}" -DGROUPS48=4 -Dreuse48=reuse48x16 -c "$src/project48.c" -o x16.o
"${host[@]}" -DGROUPS48=8 -Dreuse48=reuse48x32 -Dproject48=project48x32 -Dpack48=pack48x32 -c "$src/project48.c" -o x32.o
"${host[@]}" "$src/choose48.c" "$src/graph48.c" "$src/graph48_demo.c" x16.o x32.o -L"$libs" -lggml-cpu -lggml-base -lm -o graph48
LD_LIBRARY_PATH="$libs:${LD_LIBRARY_PATH:-}" ./graph48
