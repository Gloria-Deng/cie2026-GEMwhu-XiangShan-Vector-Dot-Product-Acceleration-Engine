#!/usr/bin/env bash
set -euo pipefail

src=$(cd "$(dirname "$0")" && pwd)
runtime=$1
qemu_rvv=$2
qemu_gemwhu=$3
modules=$4
out=$5

for vlen in 128 256; do
    printf 'RVV VLEN=%s\n' "$vlen"
    python3 "$src/check.py" "$modules/rvv/project.vmfb" --output-dir "$out/rvv-$vlen" \
        --runner "$qemu_rvv" -cpu "rv64,v=true,vlen=$vlen,elen=64,vext_spec=v1.0" "$runtime"
done

for mode in competition16 general16; do
    feature=x-gemwhu-opv
    if [[ $mode == general16 ]]; then
        feature=x-gemwhu-custom0
    fi
    printf '%s\n' "$mode"
    result="$out/$mode"
    trace="$result/vdotacc.txt"
    python3 "$src/check.py" "$modules/$mode/project.vmfb" --output-dir "$result" \
        --runner "$qemu_gemwhu" -cpu "rv64,v=true,vlen=128,elen=64,vext_spec=v1.0,$feature=true" \
        -d trace:gemwhu_vdotacc -D "$trace" "$runtime"
    count=$(grep -c 'gemwhu_vdotacc' "$trace")
    count16=$(grep -c 'gemwhu_vdotacc.*vl=16' "$trace")
    printf 'Executed vdotacc: %s (VL=16: %s)\n' "$count" "$count16"
    [[ $count == 64 && $count16 == 64 ]]
done
