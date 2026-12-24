#!/bin/bash
# Use the objects from reuse48.sh. The detector and tail code remain ordinary C.
set -eu
src=$(realpath "$(dirname "$0")")
cd "$1"
rv=(-march=rv64gcv -mabi=lp64d -mcmodel=medany -ffreestanding -O3 -nostdlib -fno-tree-vectorize)
for n in 16 32;do
    riscv64-unknown-elf-objcopy --redefine-sym project48=project48x$n --redefine-sym pack48=pack48x$n \
        --redefine-sym reuse48=reuse48x$n tile$n.o select$n.o
done
riscv64-unknown-elf-gcc "${rv[@]}" -I. -DREUSE48 -Dreuse48=choose48 -Wl,--no-relax -T "$src/example.ld" \
    "$src/bench48.c" "$src/choose48.c" data48.o select16.o select32.o -o choose48.elf
riscv64-unknown-elf-objcopy -O binary choose48.elf choose48.bin
