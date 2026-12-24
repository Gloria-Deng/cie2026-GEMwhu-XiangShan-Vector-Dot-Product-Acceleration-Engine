#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
d=/usr/share/verilator/include/gtkwave
root=$gemwhu_assets/gemwhu-final24
gcc -O2 -I"$d" '-DFST_CONFIG_INCLUDE="fst_config.h"' 相关证明材料/决赛研究/25/activity.c "$d"/{fstapi,fastlz,lz4}.c -lz -lpthread -o "$root/activity"
tmp=$(mktemp -d /dev/shm/gemwhu25.XXXXXXXX)
trap 'rm -f "$tmp/input.fst"; rmdir "$tmp"' EXIT
cp "$1" "$tmp/input.fst"
"$root/activity" "$tmp/input.fst" "${@:2}"
