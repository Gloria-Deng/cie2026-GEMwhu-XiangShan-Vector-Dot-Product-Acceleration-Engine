#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
export CCACHE_DIR="$work/ccache"
doc=$1
mode=$2
prompt=$(awk -v id="$doc" -F, '$1==id{gsub(" ",",",$2);print $2}' 相关证明材料/决赛研究/18/pair-stories.csv)
name="pairs18-$doc-$mode"
flags=()
case "$mode" in
    softserial) flags=(--soft20);;
    p4serial|p4pairs|j4serial|j4pairs|b4serial|b4pairs|s4serial|s4pairs|v4serial|v4pairs|r4serial|r4pairs|m4serial|m4pairs)
        order=prefix160
        if [[ $mode == j4* ]];then order=prefix160-joint;fi
        if [[ $mode == b4* ]];then order=prefix160-balanced;fi
        if [[ $mode == s4* ]];then order=prefix160-spectral;fi
        if [[ $mode == v4* ]];then order=prefix160-sections;fi
        if [[ $mode == r4* ]];then order=prefix160-route;fi
        if [[ $mode == m4* ]];then order=prefix160-merge2;fi
        flags=(--soft20 --identical17 --ellipsoid17 "$work/../gemwhu-final17/$order.npz" --prefix-schedule four-packet)
        if [[ $mode == *pairs ]];then flags+=(--pairs18 "$work/pairsteacher.h" --tilepair18);fi
        ;;
    p160serial|p160pairs|p160share)
        flags=(--soft20 --identical17 --ellipsoid17 "$work/../gemwhu-final17/prefix160.npz")
        if [[ $mode != p160serial ]];then flags+=(--pairs18 "$work/pairsteacher.h" --tilepair18);fi
        if [[ $mode == p160share ]];then flags+=(--share-prefix160);fi
        ;;
    ellipserial) flags=(--soft20 --identical17 --ellipsoid17 "$work/../gemwhu-final17/ellipsoid.npz");;
    ellippairs) flags=(--soft20 --identical17 --ellipsoid17 "$work/../gemwhu-final17/ellipsoid.npz" --pairs18 "$work/pairsteacher.h" --tilepair18);;
    radialserial) flags=(--soft20 --radius17);;
    radialpairs) flags=(--soft20 --radius17 --pairs18 "$work/pairsteacher.h" --tilepair18);;
    teacher|compact) flags=(--soft20 --pairs18 "$work/pairs$mode.h" --tilepair18);;
    softpairs) flags=(--soft20 --pairs18 "$work/pairs4096.h" --tilepair18);;
    oldpairs) flags=(--soft20 --pairs18 "$work/pairs4096.h");;
    serial) ;;
    *) flags=(--pairs18 "$work/pairs$mode.h");;
esac
bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" 64 "$name" --prefix "$work/ccache-tools/riscv-none-elf-" --tile20 --history20 --value-rvv three --vector-norm --vector-aux --single-story "${flags[@]}"
bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
