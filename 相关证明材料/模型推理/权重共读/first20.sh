#!/bin/bash
set -eu
function first_word {
    local dest=$1
    shift
    bash 相关证明材料/决赛研究/20/build_model.sh bos 1 "first20-$dest" --verify-bos20 --dense-four --tokens-only --vocab-aligned --stream-vocab "$@"
    bash 相关证明材料/决赛研究/20/verify_model.sh "first20-$dest"
}
if (( $# )); then
    first_word "$@"
    exit
fi
first_word original &
a=$!
first_word allstripe --stripe-qkv
wait "$a"
