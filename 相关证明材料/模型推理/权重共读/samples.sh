#!/bin/bash
set -eu
function generate_sample {
    local sample=$1 tokens=$2 n=$3
    shift 3
    bash 相关证明材料/决赛研究/20/build_model.sh "$tokens" "$n" "$sample" --grouped-vocab "$@" &&
       bash 相关证明材料/决赛研究/20/verify_model.sh "$sample"
}
function prompt_tokens {
    python3 -B -c 'import csv,sys; item=next(r for r in csv.DictReader(open("相关证明材料/决赛研究/17/new_prompts.csv")) if r["kind"]==sys.argv[1]); print(",".join(item["prompt"].split(",")[:int(sys.argv[2])]))' "$1" "$2"
}
generate_sample ending106 "$(prompt_tokens ending 106)" 8 --single-story &
a=$!
generate_sample opening14 "$(prompt_tokens opening 14)" 16 &
b=$!
generate_sample bird8 1,3118,2462,29892,727,471,263,2217 8 &
c=$!
wait "$a"
wait "$b"
wait "$c"