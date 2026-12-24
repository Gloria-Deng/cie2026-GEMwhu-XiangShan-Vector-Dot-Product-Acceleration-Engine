#!/bin/bash
# Reuse the GGML CPU libraries, linking the two additional graph builders separately.
set -eu
here=$(realpath "$(dirname "$0")")
out=$(realpath "$1")
work=$(realpath "$2")
lib=${3:-"$out/build/bin"}
for arch in pythia gpt2; do
    for which in dual top; do
        file=dual.cpp
        if [ "$which" = top ];then file=dual_top.cpp;fi
        g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
            "-DGEMWHU_${arch^^}" -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" \
            "$here/$file" -L"$lib" -L"$out/build/bin" -Wl,-rpath,"$lib:$out/build/bin" \
            -lllama -lggml-cpu -lggml -lggml-base -lz -o "$work/$arch-$which"
        echo "$arch-$which"
    done
done
