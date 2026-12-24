#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export OPENBLAS_NUM_THREADS=1 CCACHE_DIR="$work/ccache"
prompt=$(cut -d, -f1-64 "$work/soft-near_limit121/prompt.txt")
for tag in "$@";do
    file=prefix160
    path="live160-$tag"
    extra=()
    case "$tag" in
        full-q8) file= ;;
        ellipsoid) file=ellipsoid ;;
        route-pairs)
            file=prefix160-route
            extra=(--prefix-schedule four-packet --pairs18 "$work/pairsteacher.h") ;;
        sections-*|route-*)
            file="prefix160-${tag%-*}"
            extra=(--prefix-schedule "four-${tag##*-}") ;;
        *) extra=(--prefix-schedule "$tag") ;;
    esac
    if [[ -n $file ]]; then
        extra=(--identical17 --ellipsoid17 "$work/../gemwhu-final17/$file.npz" "${extra[@]}")
    fi
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" 16 "$path" --prefix "$work/ccache-tools/riscv-none-elf-" \
        --ahead-vocab 6 --ahead-wide 6 --ahead-down 6 --ahead-prefill 6 \
        --live26 --soft20 --tilepair18 --history20 --value-rvv three --vector-norm --vector-aux --single-story "${extra[@]}"
    riscv64-unknown-elf-nm "$work/$path/f32_dot.elf" | grep -E ' (live_request26|prompt_tokens|keys|values)$' > "$work/$path/offsets.txt"
    tail -1 "$work/$path/programs.csv"
done
