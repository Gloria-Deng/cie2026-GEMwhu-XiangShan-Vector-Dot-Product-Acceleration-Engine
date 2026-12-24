#!/bin/bash
set -eu
w="$PWD/相关证明材料/本机依赖/gemwhu-final20"
tag=$1
part=$2
if [[ "$part" == short ]]; then
    name="$tag-ending106"
    if [[ "$tag" == dict17 ]];then name=dict17slim-ending106; fi
    bash 相关证明材料/决赛研究/20/verify_model.sh "$name"
fi
bash "相关证明材料/决赛研究/17/${tag%17}_cases.sh" "$part"
