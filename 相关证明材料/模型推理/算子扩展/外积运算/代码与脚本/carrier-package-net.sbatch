#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
flow="${3:-split}"
portable="$work/route-portable"
transfer="$work/physical-transfer"
case $flow in cugr|cugr-resume|cugr-direct|cugr-ties|cugr-reset) portable="$work/route-portable26" ;; esac
if [[ $flow != split ]]; then transfer="$transfer/$flow"; fi
mkdir -p "$transfer"
cd "$work/physical-$flow-$design"
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020 VDOT_PHYS_PHASE=export
"$portable/openroad" -threads "$SLURM_CPUS_PER_TASK" -no_init -no_splash -exit \
    "$work/inputs/physical_split.tcl" > export.txt 2>&1
archive="$transfer/$design.tar.zst"
files=(routed.v routed.sdc routed.spef postroute-area.csv postroute-clock.csv
       postroute-setup.rpt postroute-hold.rpt parasitic-annotation.rpt unconstrained.rpt
       detailed.txt final.txt)
if [[ -f detailed-drc.rpt ]]; then files+=(detailed-drc.rpt); fi
tar -cf - "${files[@]}" | zstd -q -2 -T"$SLURM_CPUS_PER_TASK" -c > "$archive.part"
mv -f "$archive.part" "$archive"
stat -c '%n %s bytes' "$archive"
