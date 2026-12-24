#!/bin/bash
set -eu
function pair {
    bash 相关证明材料/决赛研究/20/build_model.sh "$2" "$3" "$1" "${@:4}" &&
        bash 相关证明材料/决赛研究/20/verify_model.sh "$1"
}
pids=()
for spec in "bos 16" "story 65"; do
    read -r prompt n <<< "$spec"
    pair "fixed${n}profile" "$prompt" "$n" --fixed-proposals --batch-profile &
    pids+=($!)
    pair "original${n}clean" "$prompt" "$n" &
    pids+=($!)
    pair "grouped${n}clean" "$prompt" "$n" --grouped-vocab &
    pids+=($!)
done
status=0
for pid in "${pids[@]}"; do wait "$pid" || status=1; done
exit "$status"