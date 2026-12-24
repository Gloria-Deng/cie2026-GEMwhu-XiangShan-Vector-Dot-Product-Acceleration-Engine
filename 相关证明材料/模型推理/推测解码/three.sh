#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export CCACHE_DIR="$work/ccache"
export PYTHONPATH=$gemwhu_assets/gemwhu-selection-202612/python
assets=$gemwhu_assets/gemwhu-selection-202612
function three_words {
    local name=$1
    shift
    bash 相关证明材料/决赛研究/20/build_model.sh bos 3 "three18-$name" --prefix "$work/ccache-tools/riscv-none-elf-" \
        --tile20 --history20 --value-rvv three --vector-norm --vector-aux --soft20 \
        --ahead-vocab 6 --ahead-wide 6 --ahead-down 6 --ahead-prefill 6 \
        --expect-tokens20 9038,2501,263 "$@"
    python3 -B 相关证明材料/赛题工程/applications/q8_gemv/transformer_layer/sequence/experiment.py verify \
        --model "$assets/shared-q8.gguf" --programs "$work/three18-$name" --out "$work/three18-$name-verified" \
        --runner "$assets/delivery-09/runtime/run_image" --nemu "$work/nemu.so"
}
three_words serial
three_words paired --pairs18 "$work/pairsteacher.h" --tilepair18
