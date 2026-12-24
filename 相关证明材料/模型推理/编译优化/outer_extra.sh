#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
d=$gemwhu_assets/gemwhu-final23
here=$(realpath "$(dirname "$0")")
bin=$d/llvm/usr/lib/llvm-18/bin
export LD_LIBRARY_PATH=$d/llvm/usr/lib/x86_64-linux-gnu
gcc=riscv64-unknown-elf-gcc
ldscript=$here/../../赛题工程/applications/q8_gemv/transformer_layer/link.ld
for mode in "$@";do
  for n in ${OUTER_SIZES:-32000 256};do
    cd "$d/outer"
    args=(); data=(outer_weights.o); dest=$mode
    if [ "$n" != 32000 ];then
        if [ "$n" = 256 ];then cd timed;else cd timed$n;fi
        args+=(-DTIMED23)
        data=(weights.o timed.o -Wl,--defsym,entry23=project23,--defsym,output=scores)
        dest=$d/timed$n/outer4-$mode
    fi
    if [ "$mode" = hand ]; then
        PYTHONPATH="$here/../20" python3 -B -c "from assembly import stream;print(stream('full',groups=$n//4,emit_scores=True))" > hand23.S
        $gcc -march=rv64gcv -mabi=lp64d -c hand23.S -o hand23.o
        args+=(-DHAND23)
        data+=(hand23.o)
    else
        args+=(-DUNROLL23)
    fi
    "$bin/clang" --target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -O2 -ffreestanding "${args[@]}" -DROWS23=$n \
        -ffp-contract=off -fno-fast-math -fno-vectorize -fno-slp-vectorize -mcmodel=medany \
        -ffunction-sections -fdata-sections -mrvv-vector-bits=128 -S -emit-llvm "$here/outer.c" -o "$mode-in.ll"
    pass=gemwhu-outer4-block
    if [ "$mode" = hoist ]; then pass=gemwhu-outer4-reuse;fi
    "$bin/opt" -load-pass-plugin "$d/outer/outer.so" -passes="$pass,verify" -S "$mode-in.ll" -o "$mode.ll"
    "$bin/llc" -O2 -filetype=obj -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static "$mode.ll" -o "$mode.o"
    $gcc -march=rv64gcv -mabi=lp64d -nostdlib -Wl,--gc-sections,--no-relax -T "$ldscript" "$mode.o" "${data[@]}" -o "$dest.elf"
    riscv64-unknown-elf-objcopy -O binary "$dest.elf" "$dest.bin"
    riscv64-unknown-elf-objdump -d "$dest.elf" > "$dest.dis"
  done
done
