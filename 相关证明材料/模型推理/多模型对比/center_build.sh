#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")/../23")
base="$gemwhu_assets"
out="$base/gemwhu-final23/smol-demo-v2/out"
lib="$base/gemwhu-final27/transfer"
arch=$1
layout=$2
shift 2
storage=${STORAGE:-0}
lead=${LEAD:-0}
type=center
if [[ $storage != 0 ]];then type=u$storage;fi
dir="$lib/$arch-$type-$layout"
if [[ $lead != 0 ]];then dir="$dir-a$lead";fi
mkdir -p "$dir"
IFS=- read -r a b c <<< "$layout"
flags=("-DGEMWHU_LEAD=$lead" "-DGEMWHU_STORAGE=$storage" "-DGEMWHU_PREFIX_1=$a" "-DGEMWHU_PREFIX_2=$b" "-DGEMWHU_PREFIX_3=$c")
if [[ "$arch" != smol ]];then flags+=("-DGEMWHU_${arch^^}");fi
for mode in "$@"; do
    file=dual_top.cpp
    opt=(-DGEMWHU_CHECK_BOUNDS)
    if [[ "$mode" = seed* ]];then opt=("-DGEMWHU_SEED_FACTOR=${mode#seed}");fi
    if [ "$mode" = scalar ];then opt+=(-DDUAL_SCALAR);fi
    if [ "$mode" = dual ];then file=dual.cpp; opt=();fi
    g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
        -DGEMWHU_PER_ROW=3 "${flags[@]}" "${opt[@]}" -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" \
        "$here/$file" -L"$lib/lib" -L"$out/build/bin" -Wl,-rpath,"$lib/lib:$out/build/bin" \
        -lllama -lggml-cpu -lggml -lggml-base -lz -o "$dir/$arch-$mode"
    echo "$arch $layout $mode"
done
