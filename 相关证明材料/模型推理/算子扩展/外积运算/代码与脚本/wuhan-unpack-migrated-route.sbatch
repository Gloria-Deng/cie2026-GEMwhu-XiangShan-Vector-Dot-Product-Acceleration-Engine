#!/usr/bin/env bash
set -euo pipefail
work="$1"
cd "$work"
for variant in runtime ordinary outer4; do
    tar -I zstd -xf "archives/$variant.tar.zst"
done

"$work/route-portable26/openroad" -version
"$work/opensta-install/bin/sta-activity" -version
transfer="$work/physical-transfer/cugr-reset"
for design in ordinary outer4; do
    route="physical-cugr-reset-$design"
    for file in global.odb route.guide macro-types.txt physical.tcl; do
        test -s "$route/$file"
    done
    early="$transfer/gate-early/$design"
    mkdir -p "$early"
    tar -I zstd -xf "$transfer/$design-early-export.tar.zst" -C "$early"
    test -s "$early/routed.sdc"
    grep -qm1 -E 'BUF_X8 +outer4_reset_1[ (]+[.]A\(reset\)' "$early/routed.v"
    for phase in pack repeat; do
        prefix="$transfer/pin-activity/$design-$phase"
        test -s "$prefix.zst"
        test -s "$prefix.pins"
        test -f "$prefix.early"
    done
    stat -c '%n %s bytes' "$route/global.odb" "$route/route.guide"
done
