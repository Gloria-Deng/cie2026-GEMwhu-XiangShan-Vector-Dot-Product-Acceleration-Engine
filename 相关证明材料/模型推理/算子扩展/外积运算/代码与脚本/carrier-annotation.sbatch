#!/usr/bin/env bash
set -euo pipefail
w="$1"
design="$2"
export VDOT_PLATFORM="$w/route-portable/flow/platforms/nangate45"
export VDOT_ACTIVITY="$w/inputs/$design.vcd.gz"
cd "$w/physical-split-$design"
"$w/route-portable/openroad" -threads 1 -no_init -no_splash -exit "$w/inputs/carrier-annotation.tcl"