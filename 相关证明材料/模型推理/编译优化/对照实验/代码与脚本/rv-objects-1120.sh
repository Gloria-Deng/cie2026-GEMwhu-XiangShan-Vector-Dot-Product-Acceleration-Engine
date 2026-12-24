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
mkdir -p "$app"
tar -xzf "$run/zlib-1.3.1.tar.gz" -C "$run" zlib-1.3.1/{LICENSE,crc32.c,crc32.h,zlib.h,zconf.h,zutil.h}
z="$run/zlib-1.3.1"
target=(--target=riscv64-linux-gnu --sysroot="$rv" --gcc-toolchain="$rv/usr" -march=rv64gcv -mabi=lp64d -ffp-contract=off -O3)
clang "${target[@]}" -I"$z" -c "$z/crc32.c" -o "$app/crc32.o"
cat >"$app/test.c" <<'C'
int main(void) {
    unsigned char b[] = "llama.cpp";
    printf("%lu, %zu\n",crc32(0,b,sizeof b-1),sizeof(void *));
    return 0;
}
C
clang "${target[@]}" -I"$z" "$app/test.c" "$app/crc32.o" -fuse-ld=lld -o "$app/test"
expected=$(python3 -c 'import zlib;print(zlib.crc32(b"llama.cpp"))')
"$qemu" -cpu 'rv64,v=true,vlen=128,elen=64,vext_spec=v1.0' -L "$sys" "$app/test"|grep -F "$expected, 8"
for family in openelm qwen;do
 declare macro=GEMWHU_OPENELM
 if [[ "$family" == qwen ]];then macro=GEMWHU_QWEN25;fi
 /usr/bin/time -f '%e %M' -o "$app/$family-obj.usage" clang++ "${target[@]}" -std=c++17 -Wno-deprecated-declarations \
   -I"$z" -I"$src/src" -I"$src/include" -I"$src/ggml/include" \
   -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT \
   -D"$macro" -I"$stage/$family" -c "$stage/$family/dual_top.cpp" -o "$app/$family.o"
 cat "$app/$family-obj.usage"
done