#!/usr/bin/env bash
set -eu
src=$(realpath "$(dirname "$0")")
root=$(realpath "$1")
cd "$root"
g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
    -Isource/src -Isource/include -Isource/ggml/include "$src/${3:-dual.cpp}" \
    -Lbuild/bin -Wl,-rpath,"$root/build/bin" -lllama -lggml-cpu -lggml -lggml-base -lz -o "${2:-smol-dual}"
