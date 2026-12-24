#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
set -eu
here=$(realpath "$(dirname "$0")")
apps="$PWD/相关证明材料/赛题工程/applications"
base=("$GEMWHU_ARCHIVE"/cie-mixed-14/long-decode)
cc="$base/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
cd "$gemwhu_assets"/gemwhu-final20/silu
cat >checked.S <<EOF
.section .weights,"aw",@progbits
.balign 64
.global gate,up
gate: .incbin "g.bin"
up: .incbin "u.bin"
.global expected
expected: .incbin "silu-768-0.out"
EOF
for count in 768;do
    for vector in 0 1;do
        name="checked-$count-$vector"
        "${cc}gcc" -DVERIFY20 -DVECTOR20=$vector -DN=$count -O3 -ffp-contract=off -fno-tree-vectorize -fno-math-errno -march=rv64gcv -mabi=lp64d -mcmodel=medany -nostdlib -Wl,--gc-sections,--no-relax -T "$apps/q8_gemv/transformer_layer/link.ld" "$here/silu.c" checked.S -Wl,--start-group -lm -lc -lgcc -Wl,--end-group -o "$name.elf"
        "${cc}objcopy" -O binary "$name.elf" "$name.bin"
        ok=$("${cc}nm" "$name.elf"|awk '$3=="done20"{print "0x"$1}')
        addr=$("${cc}nm" "$name.elf"|awk '$3=="gate"{print "0x"$1}')
        ../../gemwhu-selection-202612/delivery-09/runtime/run_image ../nemu.so "$name.bin" "$ok" 0x80000020 0 10000000 "$addr" "$((count*4))" "$name.out" |tee "$name.report"
    done
    cmp "checked-$count-0.out" "checked-$count-1.out"
done
