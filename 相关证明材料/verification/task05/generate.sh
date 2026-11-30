#!/usr/bin/env bash
set -euo pipefail
root=$(cd "$(dirname "$0")/../.." && pwd)
output=$(realpath -m "${1:?output directory}")
mkdir -p "$output"
cd "$root/rtl/chisel/vdot"

emit() {
    local name=$1
    shift
    mill -i -Djvm-xmx=4G vdot.runMain vdot.VDotAccMain "$output/$name.sv" \
        --early-pair-sum --carry-save "$@"
}
emit VDotAccIQ4Compare --packed-q4 --packed-iq4
emit VDotAccIQ4Isolated --packed-q4 --packed-iq4 --isolate-operands
emit VDotAccTQ2Multiply --ternary-multiply
emit VDotAccTQ2Bypass --ternary-bypass
