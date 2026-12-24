#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
for method in three two; do
    name="value$method-opening14"
    bash 相关证明材料/决赛研究/20/build_model.sh "$(cat "$work/reuse-opening14/prompt.txt")" 16 "$name" --pack-input --value-rvv "$method"
    bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
done
