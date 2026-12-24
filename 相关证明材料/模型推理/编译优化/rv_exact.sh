#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
if [[ ! -e rv-exact/build.ninja ]]; then
    configure_rvv source rv-exact >rv-exact-configure.txt 2>&1
    python3 -B "$src/clang18.py" source rv-exact
fi
cmake --build rv-exact --target llama -j2 >rv-exact-build.txt 2>&1
