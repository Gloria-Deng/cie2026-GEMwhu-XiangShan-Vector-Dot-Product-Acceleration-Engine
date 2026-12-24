#!/usr/bin/env bash
set -euo pipefail

study="$1"
design="$2"
cd "$study/control"
VDOT_OPENROAD_THREADS=16 bash run_full_core.sbatch \
    "$study/$design" "$study/runtime/openroad" "$study/platform/nangate45" 6020 estimate-global

for phase in pack repeat; do
    bash "$study/power.sbatch" "$study" "$study/platform/nangate45" "$design" "$phase"
done
