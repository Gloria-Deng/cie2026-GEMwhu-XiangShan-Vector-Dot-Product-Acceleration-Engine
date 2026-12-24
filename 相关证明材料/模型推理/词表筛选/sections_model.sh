#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
source 相关证明材料/决赛研究/archive.sh
export OPENBLAS_NUM_THREADS=1 GEMWHU_ARCHIVE
work=$gemwhu_assets/gemwhu-final20
mode=$1
shift
tag=prefix160_sections_four_$mode
flags=(--ellipsoid17 "$work/../gemwhu-final17/prefix160-sections.npz"
       --prefix-schedule "four-$mode" --ahead-vocab 6 --ahead-wide 6 --ahead-down 6)
for test in "$@"; do
    case "$test" in
    first|serial|paired|reject-serial|reject-paired)
        out=$tag-$test
        if [[ -s "$work/$out-verified/execution.csv" ]]; then continue; fi
        if [[ "$test" == first ]]; then
            bash 相关证明材料/决赛研究/17/dict_model.sh 1 1 "$out" "${flags[@]}" --verify-bos20
        else
            prompt=1
            words=9038,2501,263
            if [[ "$test" == reject-* ]]; then prompt=1,2259,471,385; words=17623,332,681; fi
            extra=(--ahead-prefill 6 --expect-tokens20 "$words")
            if [[ "$test" == *paired ]]; then extra+=(--pairs18 "$work/pairsteacher.h" --tilepair18); fi
            bash 相关证明材料/决赛研究/17/dict_model.sh "$prompt" 3 "$out" "${flags[@]}" "${extra[@]}"
        fi ;;
    check) python3 -B 相关证明材料/决赛研究/17/sections_model.py "$tag" ;;
    xs-*)
        name=${test#xs-}
        dest="$work/$tag"
        mkdir -p "$dest"
        kit="$GEMWHU_ARCHIVE/codex-gemwhu-07/kunshan-portable"
        cmp "$kit/nemu.so" "$work/nemu.so"
        if [[ -s "$dest/$name.usage" ]] && grep -aq 'HIT GOOD TRAP' "$dest/$name.txt"; then continue; fi
        /usr/bin/time -f "%e %M" -o "$dest/$name.usage" stdbuf -oL -eL "$kit/emu" \
          --ram-size=128MB --diff="$kit/nemu.so" -i "$work/$tag-$name/f32_dot.bin" >"$dest/$name.txt" 2>&1
        grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' "$dest/$name.txt" | tail -3 ;;
    *) echo "unknown test $test" >&2; exit 2 ;;
    esac
done
