#!/usr/bin/env bash
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
root=$PWD
source "$root/相关证明材料/决赛研究/23/cross.sh"
run="$d/rv-selected-1222"
stage="$run/demo"
build="$run/build"
app="$run/app"
src="$run/source"
qemu="$rv/usr/bin/qemu-riscv64-static"
sys="$rv/usr/riscv64-linux-gnu"
dest="$run/rv-128"
mkdir -p "$dest"
target=(--target=riscv64-linux-gnu --sysroot="$rv" --gcc-toolchain="$rv/usr" -march=rv64gcv -mabi=lp64d -ffp-contract=off -O3)
for family in openelm qwen;do
 /usr/bin/time -f '%e %M' -o "$app/$family-link.usage" clang++ "${target[@]}" -fuse-ld=lld "$app/$family-ranks.o" "$app/crc32.o" \
 -L"$build/bin" -Wl,-rpath,"$build/bin" -lllama -lggml-cpu -lggml -lggml-base -o "$dest/$family-top"
 file "$dest/$family-top"
 cat "$app/$family-link.usage"
done
export GEMWHU_BLOCK_INDEX="$d/selected/unpacked/out/openelm-center4.idx"
export GEMWHU_REPORT_TOP=1
export LLAMA_BATCH_DEBUG=1
for mode in plain dual;do
 /usr/bin/time -f '%e %M' -o "$app/quick-$mode.usage" "$qemu" -L "$sys" -cpu rv64,v=true,vlen=128,elen=64,vext_spec=v1.0 \
   "$dest/openelm-top" "$d/../gemwhu-final27/openelm/openelm.gguf" "$mode" 5 1 .8 49152 "Once upon a time" >"$app/quick-$mode.txt" 2>"$app/quick-$mode.err"
 cat "$app/quick-$mode.txt"; grep -E '^TOP |^input=|^rss_kib=' "$app/quick-$mode.err"
 cat "$app/quick-$mode.usage"
done
cmp "$app/quick-plain.txt" "$app/quick-dual.txt"
diff <(grep ^TOP "$app/quick-plain.err"|cut -d' ' -f4-) <(grep ^TOP "$app/quick-dual.err"|cut -d' ' -f4-)
echo 'RISC-V 完整前五名、分数与输出一致'