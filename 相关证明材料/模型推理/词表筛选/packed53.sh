#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
cd "$gemwhu_assets"/gemwhu-final17
for mode in packed unroll; do
    flags=()
    if [[ $mode == unroll ]];then flags+=(-funroll-loops); fi
    gcc -O3 -mavx2 -mf16c -ffp-contract=off "${flags[@]}" "$src/split53.c" -o "$mode-53"
    for name in smol smol-extra; do
        if [[ $mode == packed && ${1:-} != --all ]];then continue; fi
        if [[ $mode == packed ]];then
            ./"$mode-53" "$name-inputs.bin" >"$src/$name-packed.csv"
        else
            for rep in {1..7}; do
                /usr/bin/time -f "%e %M" -o "$name-$rep.usage" ./unroll-53 "$name-inputs.bin" >"$name-$rep.csv"
            done
        fi
    done
done
