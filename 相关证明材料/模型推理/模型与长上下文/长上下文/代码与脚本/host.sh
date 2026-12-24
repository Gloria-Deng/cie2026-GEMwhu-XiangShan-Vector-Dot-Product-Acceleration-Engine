#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
cd "$gemwhu_assets"/gemwhu-final21
opts=()
if [[ ${1:-} == --partial ]];then cd partial;opts=(-DPARTIAL21);fi
for build in host simd; do
    flags=()
    if [[ $build == simd ]]; then flags=(-fno-signed-zeros -fassociative-math); fi
    gcc "${opts[@]}" -O3 -march=native -ffp-contract=off -fno-math-errno -fno-trapping-math "${flags[@]}" "$src/host.c" -lm -o "$build"
    ./"$build" >"$build.csv"
    mv result.bin "$build.bin"
done
