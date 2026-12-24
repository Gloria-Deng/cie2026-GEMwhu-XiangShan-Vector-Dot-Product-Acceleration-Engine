#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
here=$(realpath "$(dirname "$0")")
source "$here/../archive.sh"
base="$GEMWHU_ARCHIVE/codex-gemwhu-07/kunshan-portable"
cd "$gemwhu_assets"/gemwhu-final21/target/mass21
for mode in "$@";do
    echo "$mode" "$(date -Is)"
    image="$PWD/$mode.bin"
    case "$mode" in
        all-*|rvv-*|dot-*) image="$PWD/../value-tile/$mode.bin" ;;
    esac
    /usr/bin/time -f "%e %M" -o "$mode.usage" stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$image" >"$mode.txt" 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$mode.txt" |tail -3
done
