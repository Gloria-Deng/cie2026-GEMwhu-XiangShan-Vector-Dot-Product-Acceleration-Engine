#!/bin/bash
set -eu
function evaluate_compact {
    local mode=$1
    bash 相关证明材料/决赛研究/20/compact_aux.sh "$mode" opening14 16
    bash 相关证明材料/决赛研究/20/compact_aux.sh "$mode" bos5 5
    bash 相关证明材料/决赛研究/20/compact_aux.sh "$mode" dialogue78 12
    bash 相关证明材料/决赛研究/20/compact_aux.sh "$mode" ending106 8 --single-story
    bash 相关证明材料/决赛研究/20/compact_aux.sh "$mode" near_limit121 8
}
evaluate_compact tileslim &
pid=$!
evaluate_compact tilehalf
wait "$pid"
