#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
base=$gemwhu_assets
export PYTHONPATH="$base/gemwhu-final23/clean/gguf-py:$base/gemwhu-selection-202612/python"
export OPENBLAS_NUM_THREADS=1
cd "$base/gemwhu-final20/smol"
g++ -std=c++17 -O3 -fno-math-errno -march=native -fPIC -shared "$src/refit.cpp" -o refit.so
python3 -B "$src/refit.py"
for kind in weighted diagonal block32;do
    /usr/bin/time -f "%e %M" -o "$kind.cost" ./quality "smol-$kind.gguf" 64 1 <heldout.ids >"$kind.pred"
    wc -l "$kind.pred"
done
python3 -B "$src/quality.py" q8_0 q4_0 iq4_nl mxfp4 weighted diagonal block32
