#!/bin/bash
set -eu
function run_silu {
    bash 相关证明材料/决赛研究/20/auxiliary.sh silu "$@"
}
run_silu opening14 16 &
pid=$!
run_silu bos5 5
wait "$pid"
run_silu dialogue78 12 &
pid=$!
run_silu ending106 8 --single-story
wait "$pid"
run_silu near_limit121 8
