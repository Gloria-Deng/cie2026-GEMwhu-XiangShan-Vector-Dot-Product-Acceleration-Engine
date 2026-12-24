#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)}
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
d="$gemwhu_assets/gemwhu-final23"
r="$d/rv-selected-1222"
stage="$r/demo"
app="$r/app"
old="$d/selected/unpacked/out"
src="$old/source"
for family in openelm qwen;do
 macro=GEMWHU_OPENELM
 if [[ "$family" == qwen ]];then macro=GEMWHU_QWEN25;fi
 /usr/bin/time -f '%e %M' -o "$app/$family-host.usage" g++ -std=c++17 -march=native -O3 -ffp-contract=off -Wno-deprecated-declarations \
   -I"$src/src" -I"$src/include" -I"$src/ggml/include" \
   -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT \
   -D"$macro" -I"$stage/$family" "$app/$family-ranks.cpp" -o "$app/$family-host" \
   -L"$old/build/bin" -Wl,-rpath,"$old/build/bin" -lllama -lggml-cpu -lggml -lggml-base -lz
 cat "$app/$family-host.usage"
done
export GEMWHU_REPORT_TOP=1 GEMWHU_BLOCK_INDEX="$old/openelm-center4.idx"
for mode in plain dual;do
 "$app/openelm-host" "$d/../gemwhu-final27/openelm/openelm.gguf" "$mode" 5 4 .8 49152 'Once upon a time' >"$app/$mode-host.txt" 2>"$app/$mode-host.err"
 grep '^TOP ' "$app/$mode-host.err" |head -1
 cat "$app/$mode-host.txt"
done
cmp "$app/plain-host.txt" "$app/dual-host.txt"
diff <(grep '^TOP ' "$app/plain-host.err" |cut -d' ' -f4-) <(grep '^TOP ' "$app/dual-host.err" |cut -d' ' -f4-)