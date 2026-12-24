#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
m="$src/../20/smol"
home=$gemwhu_assets/gemwhu-final20/smol
cd "$home/block32"
prefix="$1";shift
build=$(mktemp -d)
trap 'rm -f "$build"/{decoder,output,eval}; rmdir "$build"' EXIT
options=(-O3 -march=native -fno-math-errno -ffp-contract=off -DFAST_Q4)
gcc "${options[@]}" -DHOST "$m/decoder.c" -o "$build/decoder" -lm
od -An -v -td4 fitted-story-indexed/fitted-story-indexed.ids | "$build/decoder" 32 "$build/output" >/dev/null
cmp "$build/output" fitted-story-indexed/fitted-story-indexed.ref
gcc "${options[@]}" -DCAPACITY="$((prefix+32))" "$src/kv_eval.c" -o "$build/eval" -lm
for mode in "$@";do
    output="../kv$prefix-$mode"
    /usr/bin/time -f "%e %M" -o "$output.cost" "$build/eval" "$mode" "$prefix" 32 < "../kv$prefix.ids" > "$output.pred"
    echo "$output" "$(wc -l < "$output.pred")" "$(cat "$output.cost")"
done
