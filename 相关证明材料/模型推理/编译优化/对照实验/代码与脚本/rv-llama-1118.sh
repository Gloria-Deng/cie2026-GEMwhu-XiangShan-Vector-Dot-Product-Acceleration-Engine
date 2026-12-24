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
mkdir -p "$run"
if ! test -e "$stage/selected_build.sh";then
 python3 -B -m zipfile -e "$root/相关证明材料/决赛研究/23/GGML-Exact-Last-Token.zip" "$stage"
fi
if ! test -e "$src/CMakeLists.txt"; then
 mkdir -p "$src"
 tar -xzf "$d/llama.tar.gz" --strip-components=1 -C "$src"
 (
  cd "$src"
  git apply "$stage/hidden.patch" "$stage/hidden-qwen25.patch" "$stage/hidden-openelm.patch"
  git apply "$stage/hidden-selected.patch"
  git apply "$root/相关证明材料/决赛研究/23/clang-policy.patch"
  sed -i 's/UNITY_BUILD_BATCH_SIZE 16/UNITY_BUILD_BATCH_SIZE 4/' src/CMakeLists.txt
 )
fi
cmp "$src/src/llama-context.cpp" "$d/selected/unpacked/out/source/src/llama-context.cpp"
cmp "$src/src/models/openelm.cpp" "$d/selected/unpacked/out/source/src/models/openelm.cpp"
grep -m 1 single_hidden "$src/src/llama-context.cpp"
configure_rvv "$src" "$build" >"$run/configure.txt" 2>&1
/usr/bin/time -f '%e %M' -o "$run/build.usage" cmake --build "$build" --target llama -j1 >"$run/build.txt" 2>&1
tail -3 "$run/build.txt"
cat "$run/build.usage"