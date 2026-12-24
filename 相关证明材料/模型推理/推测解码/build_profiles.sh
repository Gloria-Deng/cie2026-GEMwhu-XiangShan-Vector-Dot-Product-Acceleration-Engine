#!/bin/bash
set -eu
function build_and_verify {
    local name=$1 prompt=$2 count=$3
    shift 3
    bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$count" "$name" "$@"
    bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
}
build_and_verify original16profile bos 16 --batch-profile &
a=$!
build_and_verify grouped16profile bos 16 --batch-profile --grouped-vocab &
b=$!
build_and_verify original65profile story 65 --batch-profile &
c=$!
build_and_verify grouped65profile story 65 --batch-profile --grouped-vocab &
d=$!
wait "$a"
wait "$b"
wait "$c"
wait "$d"