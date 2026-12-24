#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
out="$base/gemwhu-final23/smol-demo-v2/out"
dst="$base/gemwhu-final27/transfer"
arch=$1
shift
extra=()
if test "$arch" != smol;then extra+=("-DGEMWHU_${arch^^}");fi
for k in "$@"; do
    g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
        "-DGEMWHU_PER_ROW=$k" "${extra[@]}" -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" \
        "$here/dual_top.cpp" -L"$dst/lib" -L"$out/build/bin" -Wl,-rpath,"$dst/lib:$out/build/bin" \
        -lllama -lggml-cpu -lggml -lggml-base -lz -o "$dst/$arch-row$k"
    echo "$arch row $k"
done
