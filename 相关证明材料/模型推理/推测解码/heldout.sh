#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
function compare_story {
    local kind=$1 length=$2 n=$3 tokens mode name
    shift 3
    tokens=$(python3 -B -c 'import csv,sys; row=next(r for r in csv.DictReader(open("相关证明材料/决赛研究/17/new_prompts.csv")) if r["kind"]==sys.argv[1]); print(",".join(row["prompt"].split(",")[:int(sys.argv[2])]))' "$kind" "$length")
    for mode in cost adaptive fixed grouped; do
        name=$kind$length-$mode
        case $mode in
            cost) flags=(--cost-margin 1.5);;
            adaptive) flags=();;
            fixed) flags=(--fixed-proposals);;
            grouped)
                if [[ $kind == opening || $kind == ending ]]; then continue; fi
                flags=(--grouped-vocab);;
        esac
        if [[ ! -f $work/$name/programs.csv ]]; then
            bash 相关证明材料/决赛研究/20/build_model.sh "$tokens" "$n" "$name" "${flags[@]}" "$@"
        fi
        if [[ $mode == adaptive || $mode == fixed ]]; then
            if cmp -s "$work/$name/f32_dot.bin" "$work/$kind$length-cost/f32_dot.bin"; then
                mkdir -p "$work/$name-verified"
                cp "$work/$kind$length-cost-verified"/f32_dot.{txt,bin} "$work/$name-verified/"
            fi
        fi
        bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
    done
}
compare_story opening 14 16 &
a=$!
compare_story dialogue 78 12 &
b=$!
compare_story ending 106 8 --single-story &
c=$!
compare_story near_limit 121 8 &
d=$!
wait "$a"
wait "$b"
wait "$c"
wait "$d"
