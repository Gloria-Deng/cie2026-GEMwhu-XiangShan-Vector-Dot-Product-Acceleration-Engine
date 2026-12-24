#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
root="$PWD"
if [[ "$*" == *ccache-tools/* ]]; then
    bash "$(dirname "${BASH_SOURCE[0]}")/compiler.sh"
fi
q="$root/相关证明材料/赛题工程/applications/q8_gemv"
seq="$q/transformer_layer/sequence"
work=$gemwhu_assets/gemwhu-final20
assets=$gemwhu_assets/gemwhu-selection-202612
base=("$GEMWHU_ARCHIVE"/cie-mixed-14/long-decode)
prefix="$base/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
export PYTHONPATH="$assets/python"
if ! test -e "$work/llama/ggml/src/ggml-cpu/arch/riscv/quants.c"; then
    mkdir -p "$work/llama"
    cp -r "$base"/llama.cpp-77026f6*/ggml "$work/llama/"
    patch -d "$work/llama" -p1 < "$q/llama-cpp-riscv-q8.patch"
fi
python3 -B "$seq/experiment.py" build --model "$assets/shared-q8.gguf" --ggml-source "$work/llama" \
  --prefix "$prefix" --methods dot --speculative-exit 5 --tokens "$1" --generate "$2" --out "$work/$3" "${@:4}"