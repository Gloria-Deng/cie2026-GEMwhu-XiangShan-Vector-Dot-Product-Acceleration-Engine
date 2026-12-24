#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final24/sail48
cd "$work"
export PATH="$work/sail/bin:$PATH"
lib="$work/sail/share/sail/lib"
if [[ ! -f lane48.c || "$src/lane48.sail" -nt lane48.c ]]; then
    sail -c --c-no-main --c-preserve lane48 --c-preserve pair48 --c-no-mangle -o lane48 "$src/lane48.sail"
fi
gcc -O2 -std=c11 -D_GNU_SOURCE -ffunction-sections -fdata-sections -I. -I"$lib" -Ideps/usr/include/x86_64-linux-gnu \
    lane48.c "$src/sail48_replay.c" "$lib/sail.c" "$lib/rts.c" -Wl,--gc-sections -l:libgmp.so.10 -lm -o replay48
if [ "${1:-}" = pair ];then
    cd ../paired-eight/direct-pairedquiet/forward-decoder
    "$work/replay48" pairedquiet-decoder-keys-{pair48x2,pair48x4,dot48x2,tile32,direct32}-ports.bin > "$work/paired.csv"
    cp "$work/paired.csv" "$src/pair-sail48.csv"
    cat "$work/paired.csv"
    exit 0
fi
cd ../four-eight/direct-model/forward-widesplit
"$work/replay48" widesplit-keys-{dot48,dot48x2,dot48x4,tile32,direct32}-ports.bin > "$work/checked.csv"
cp "$work/checked.csv" "$src/sail48.csv"
cat "$work/checked.csv"
