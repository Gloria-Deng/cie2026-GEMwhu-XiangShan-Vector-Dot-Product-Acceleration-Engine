#!/bin/bash
set -eu
function run_soft {
    bash 相关证明材料/决赛研究/20/auxiliary.sh soft "$@"
}
run_soft opening14 16 &
pid=$!
run_soft bos5 5
wait "$pid"
run_soft dialogue78 12 &
pid=$!
run_soft ending106 8 --single-story
wait "$pid"
run_soft near_limit121 8
