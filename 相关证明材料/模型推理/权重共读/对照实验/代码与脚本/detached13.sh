#!/bin/bash
set -eu
function local_job {
    local tag=$1
    shift
    systemd-run --user --unit="gemwhu13-$tag" --working-directory="$PWD" --collect /bin/bash "$@"
}
local_job seg 相关证明材料/决赛研究/20/local.sh segment
local_job packed 相关证明材料/决赛研究/20/packed124.sh
for name in serial paired; do
    local_job three-$name 相关证明材料/决赛研究/18/three_core.sh "$name"
done
for name in first serial paired; do
    local_job dict-$name 相关证明材料/决赛研究/17/dict_core.sh "$name"
done
for name in first serial; do
    local_job radius-$name 相关证明材料/决赛研究/17/radius_core.sh "$name"
done
