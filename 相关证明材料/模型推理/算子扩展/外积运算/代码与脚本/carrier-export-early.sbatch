#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
flow="${3:-split}"
portable="$work/route-portable"
transfer="$work/physical-transfer"
case $flow in cugr|cugr-resume|cugr-direct|cugr-ties|cugr-reset) portable="$work/route-portable26" ;; esac
if [[ $flow != split ]]; then transfer="$transfer/$flow"; fi
mapped="$work/physical-$flow-$design"
early="$transfer/gate-early/$design"
mkdir -p "$early"
cd "$early"
ln -sfn "$mapped/global.odb" global.odb
ln -sfn "$mapped/macro-types.txt" macro-types.txt
sed 's/export final}/export global}/' "$work/inputs/physical_split.tcl" > export.tcl
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020 VDOT_PHYS_PHASE=export
/usr/bin/time -v "$portable/openroad" -threads "$SLURM_CPUS_PER_TASK" \
    -no_init -no_splash -exit export.tcl > export.txt 2>&1
archive="$transfer/$design-early-export.tar.zst"
tar -cf - routed.v routed.sdc | zstd -q -2 -T"$SLURM_CPUS_PER_TASK" -c > "$archive.part"
mv -f "$archive.part" "$archive"
stat -c '%n %s bytes' "$archive"
