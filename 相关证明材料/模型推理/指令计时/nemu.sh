#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
root="$PWD/相关证明材料/赛题工程"
work=$gemwhu_assets/gemwhu-final24
export NEMU_HOME=$work/NEMU
mkdir -p "$work"
if [[ ! -d "$NEMU_HOME" ]];then
    python3 -B "$root/nemu/apply_nemu_patch.py" "$root/sources/NEMU" "$NEMU_HOME"
    python3 -B "$root/applications/q8_gemv/qkv_batch/outer4/install_outer4.py" --nemu "$NEMU_HOME"
fi
cd "$NEMU_HOME"
make riscv64-xs-vdot_sdtrig_defconfig
make -j6 SHARE=1
