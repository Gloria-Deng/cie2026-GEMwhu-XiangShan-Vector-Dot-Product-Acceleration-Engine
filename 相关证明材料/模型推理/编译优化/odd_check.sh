#!/bin/bash
set -eu
here=$(realpath "$(dirname "$0")")
include=$(realpath "$1")/ggml/include
bin=$(realpath "$2")
out=$3
${CC:-cc} -O2 -std=c11 ${CFLAGS:-} -I"$include" "$here/odd_blocks.c" \
    -L"$bin" -Wl,-rpath-link,"$bin" -lggml-cpu -lggml-base ${LDFLAGS:-} -o "$out"
if [[ -n ${QEMU_RISCV64:-} ]];then
    "$QEMU_RISCV64" -cpu "rv64,v=true,vlen=${VLEN:-128},vext_spec=v1.0" \
        -L "$RISCV_SYSROOT" -E "LD_LIBRARY_PATH=$bin" "$out"
else
    LD_LIBRARY_PATH="$bin${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}" "$out"
fi
