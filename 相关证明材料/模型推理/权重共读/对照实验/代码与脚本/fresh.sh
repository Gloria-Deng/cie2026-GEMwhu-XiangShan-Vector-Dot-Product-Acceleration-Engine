#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
base=$gemwhu_assets
d=$base/gemwhu-final23
cd "$base/gemwhu-final20/smol"
models=(q8_0 q4_0 weighted diagonal block32)
for kind in "$@"; do
    if [ "$kind" = "q8_0" ];then file=$d/smol/smol-q8.gguf;else file=smol-$kind.gguf;fi
    /usr/bin/time -f "%e %M" -o fresh-"$kind.cost" ./quality "$file" 64 1 <fresh.ids >fresh-"$kind.pred"
    wc -l fresh-"$kind.pred"
done
python3 -B "$src/quality.py" fresh "${models[@]}"
