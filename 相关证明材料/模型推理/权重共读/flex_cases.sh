#!/bin/bash
set -eu
mode=$1
bash 相关证明材料/决赛研究/20/auxiliary.sh "$mode" bos5 5
bash 相关证明材料/决赛研究/20/auxiliary.sh "$mode" dialogue78 12 &
pid=$!
bash 相关证明材料/决赛研究/20/auxiliary.sh "$mode" ending106 8 --single-story
wait "$pid"
bash 相关证明材料/决赛研究/20/auxiliary.sh "$mode" near_limit121 8
