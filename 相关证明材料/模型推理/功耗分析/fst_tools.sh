#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
d=/usr/share/verilator/include/gtkwave
root=$gemwhu_assets/gemwhu-final25
src=$(realpath "$(dirname "$0")")
for tool in "$@";do
    gcc -O3 -march=native -I"$d" '-DFST_CONFIG_INCLUDE="fst_config.h"' "$src/$tool.c" "$d"/{fstapi,fastlz,lz4}.c -lz -lpthread -o "$root/$tool"
done
