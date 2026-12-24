#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
export OPENBLAS_NUM_THREADS=1
cd "$base/gemwhu-final27/transfer/qwen25"
export LD_LIBRARY_PATH="$PWD/hidden"
for method in "$@";do
    export GEMWHU_BLOCK_INDEX="$PWD/qwen.$method"
    exe=./wide25
    if [[ $method == legacy ]];then exe=./order;fi
    /usr/bin/time -f "%e %M" -o "holdout-$method.time" "$exe" qwen.gguf bench holdout.x >"holdout-$method.csv" 2>"holdout-$method.txt"
    echo "$method $(cat holdout-$method.time)"
    tail -2 "holdout-$method.txt"
done
python3 -B "$here/block25_report.py" holdout "$@"
