#!/bin/bash
#SBATCH --job-name=gemwhu-q4-init-rtl
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=3600M
#SBATCH --time=00:12:00
#SBATCH --output=q4-init-rtl-%j.txt
set -euo pipefail

unit=$(realpath "${1:?Give the Q4_0 VDotAccUnit SystemVerilog}")
image=$(realpath "${2:?Give the Stories15M Q4_0 projection image}")
disassembly=$(realpath "${3:?Give the disassembly for that image}")
out=$(realpath -m "${4:?Give an output directory}")
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
app="$PWD/applications/q4_gemv"
mkdir -p "$out"

python3 -B - "$app" "$image" "$disassembly" >"$out/vectors.txt" <<'PY'
from pathlib import Path
import struct
import sys

sys.path.insert(0, sys.argv[1])
from bench import read_input_image

weights, activation, _ = read_input_image(Path(sys.argv[2]), Path(sys.argv[3]))
blocks = list(struct.iter_unpack("<H32b", activation))
for i, (_, *packed) in enumerate(struct.iter_unpack("<H16B", weights)):
    _, *data = blocks[i % len(blocks)]
    low = sum(((w & 15) - 8) * x for w, x in zip(packed, data[:16]))
    high = sum(((w >> 4) - 8) * x for w, x in zip(packed, data[16:]))
    words = (bytes(packed), bytes(x & 255 for x in data[:16]), bytes(x & 255 for x in data[16:]))
    encoded = " ".join(item[::-1].hex() for item in words)
    print(f"{encoded} {low & 0xffffffff:08x} {(low + high) & 0xffffffff:08x}")
PY

verilator --binary --timing --top-module q4_init_modes_tb --Mdir "$out/obj" \
    "$unit" "$app/q4_init_modes.sv" "$app/q4_init_modes_tb.sv" >"$out/compile.txt" 2>&1
"$out/obj/Vq4_init_modes_tb" "+vectors=$out/vectors.txt"
