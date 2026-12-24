#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
prompt=$(cut -d, -f1-64 "$work/soft-near_limit121/prompt.txt")
name=live26
flags=()
if [[ ${1:-} == --radius17 ]]; then
    name=live26-radius
    flags=(--identical17 --radius17)
elif [[ ${1:---ellipsoid17} == --ellipsoid17 ]]; then
    name=live26-ellipsoid
    flags=(--identical17 --ellipsoid17 "$work/../gemwhu-final17/ellipsoid.npz")
fi
bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" 16 "$name" "${flags[@]}" --live26 --soft20 --tilepair18 --history20 --value-rvv three --vector-norm --vector-aux --single-story
cd "$work/$name"
riscv64-unknown-elf-nm f32_dot.elf | grep -E " (live_request26|prompt_tokens)$" > offsets.txt
cat offsets.txt
