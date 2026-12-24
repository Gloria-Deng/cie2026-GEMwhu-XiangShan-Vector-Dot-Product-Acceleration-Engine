#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
work=$gemwhu_assets/gemwhu-final20
source 相关证明材料/决赛研究/archive.sh
export OPENBLAS_NUM_THREADS=1 GEMWHU_ARCHIVE
export PYTHONPATH=$gemwhu_assets/gemwhu-selection-202612/python
version=$1
shift
tag="prefix160_${version//-/_}"
flags=(--ellipsoid17 "$work/../gemwhu-final17/prefix160.npz" --prefix-schedule "$version"
       --ahead-vocab 6 --ahead-wide 6 --ahead-down 6)
for name in "$@"; do
    case "$name" in
    first) bash 相关证明材料/决赛研究/17/dict_model.sh 1 1 "$tag-first" "${flags[@]}" --verify-bos20 ;;
    serial|paired)
        args=(--ahead-prefill 6 --expect-tokens20 9038,2501,263)
        if [[ $name == paired ]]; then args+=(--pairs18 "$work/pairsteacher.h" --tilepair18); fi
        bash 相关证明材料/决赛研究/17/dict_model.sh 1 3 "$tag-$name" "${flags[@]}" "${args[@]}"
        ;;
    check) python3 -B 相关证明材料/决赛研究/17/dict_check.py "$tag" ;;
    xs-*)
        name=${name#xs-}
        path="$work/$tag"
        mkdir -p "$path"
        kit="$GEMWHU_ARCHIVE/codex-gemwhu-07/kunshan-portable"
        cmp "$kit/nemu.so" "$work/nemu.so"
        /usr/bin/time -f "%e %M" -o "$path/$name.usage" stdbuf -oL -eL "$kit/emu" \
            --ram-size=128MB --diff="$kit/nemu.so" -i "$path-$name/f32_dot.bin" >"$path/$name.txt" 2>&1
        grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$path/$name.txt" | tail -3
        ;;
    esac
done
