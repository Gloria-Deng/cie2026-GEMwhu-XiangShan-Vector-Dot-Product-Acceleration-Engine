#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export CCACHE_DIR="$work/ccache"
export PYTHONPATH=$gemwhu_assets/gemwhu-selection-202612/python
function cases {
    local mode=$1
    shift
    for spec in bos5:5 opening14:16 dialogue78:12 ending106:8 near_limit121:8; do
        name=${spec%:*}
        length=${spec#*:}
        local opts=("$@")
        if [[ $name == ending106 ]]; then opts+=(--single-story); fi
        if [[ ! -e "$work/$mode-$name-verified/execution.csv" ]]; then
            bash 相关证明材料/决赛研究/17/dict_model.sh "$(cat "$work/reuse-$name/prompt.txt")" "$length" "$mode-$name" "${opts[@]}"
        fi
    done
}
if [[ "$1" == "long" ]]; then
    python3 -B 相关证明材料/决赛研究/20/stories64.py dict17
elif [[ "$1" == "clients" ]]; then
    bash 相关证明材料/决赛研究/20/clients.sh dict17 --prefix "$work/ccache-tools/riscv-none-elf-" --identical17 --history20 --value-rvv three --vector-norm --vector-aux --tile20 --decode-batch20 --soft20
    python3 -B 相关证明材料/决赛研究/20/clients.py dict17
    python3 -B 相关证明材料/决赛研究/19/clients.py dict17
else
    cases dict17
    cases dict17half --vocab16
    cases dict17slim --small-table
fi
