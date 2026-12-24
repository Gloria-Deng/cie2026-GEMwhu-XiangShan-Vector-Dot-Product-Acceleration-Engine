#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
cd "${2:-$gemwhu_assets/gemwhu-final23}"
options=(-std=c++17 -O3 -ffp-contract=off -Wno-deprecated-declarations -DEXACT_ROW17 -Isource/src -Isource/include -Isource/ggml/include "$src/story.cpp")
libs=(-lllama -lggml-cpu -lggml -lggml-base)
case "${1:-host}" in
host)
    g++ -march=native "${options[@]}" -Lbuild/bin -Wl,-rpath,"$PWD/build/bin" "${libs[@]}" -o story-index ;;
rv)
    source "$src/cross.sh"
    clang++ --target=riscv64-linux-gnu --sysroot="$rv" $flags -fuse-ld=lld "${options[@]}" -Lrv-exact/bin "${libs[@]}" -o rv-index ;;
esac
