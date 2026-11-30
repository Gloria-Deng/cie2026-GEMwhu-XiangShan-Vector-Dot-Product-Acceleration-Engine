#!/usr/bin/env bash
set -euo pipefail
programs=$(realpath "${1:?original basic program directory}")
runner=$(realpath "${2:?run_image executable}")
library=$(realpath "${3:?competition NEMU library}")
emu=$(realpath "${4:?competition XiangShan emu}")
out=$(realpath -m "${5:?output directory}")
prefix=${RISCV_PREFIX:-riscv64-unknown-elf-}
mkdir -p "$out"
for name in basic_pos basic_neg basic_bound; do
    "${prefix}nm" "$programs/$name.elf" >"$out/$name.symbols"
    ok=$(awk '$3 == "OK" {print "0x" $1}' "$out/$name.symbols")
    bad=$(awk '$3 == "BAD" {print "0x" $1}' "$out/$name.symbols")
    printf '%s NEMU\n' "$name"
    "$runner" "$library" "$programs/$name.bin" "$ok" "$bad" 0
    # In the simulation copy only, replace the final self-loops with exit words.
    python3 -B - "$programs/$name.bin" "$out/$name.bin" "$ok" "$bad" <<'PY'
from pathlib import Path
import sys

source, output, *symbols = sys.argv[1:]
image = bytearray(Path(source).read_bytes())
for symbol in symbols:
    offset = int(symbol, 16) - 0x80000000
    if image[offset:offset + 4] != b"\x6f\x00\x00\x00":
        raise SystemExit(f"Expected the final self-loop at {symbol}")
    image[offset:offset + 4] = b"\x6b\x00\x00\x00"
Path(output).write_bytes(image)
PY
    printf -v pc '%x' "$ok"
    printf '%s XiangShan\n' "$name"
    "$emu" -i "$out/$name.bin" --diff "$library" -I 20000 >"$out/$name.txt" 2>&1
    grep -Ei 'Difftest enabled|hit .*trap|instrCnt' "$out/$name.txt"
    grep -iq 'Difftest enabled' "$out/$name.txt"
    grep -Eiq "hit good trap at pc = 0x0*$pc([^0-9a-f]|$)" "$out/$name.txt"
done
