#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
root=$gemwhu_assets/gemwhu-final25/real-xs
models=$root/../../gemwhu-final20
mode=$1
shift
for tag in "$@"; do
    case "$tag" in
        ahead6) image=$models/scale_window/ahead6.bin ;;
        dense) image=$models/first20-hint666soft/f32_dot.bin ;;
        dict17|radius17|ellipsoid) image=$models/$tag-first/f32_dot.bin ;;
        *) image=$models/$tag/f32_dot.bin ;;
    esac
    mkdir -p "$root/$mode/$tag"
    cd "$root/$mode/$tag"
    opts=()
    case "$mode" in
        fast)
            binary=$root/fast_ports
            export GEMWHU_PORTS=$PWD/ports.bin
            ;;
        cycles)
            binary=$root/ports_cpu
            export GEMWHU_PORTS=$PWD/ports.bin
            ;;
        whole)
            binary=$root/counter
            export GEMWHU_MAP=$root/signal-map.bin
            opts=(--dump-wave -b 0 -e 12000000 --wave-path="$PWD/header.fst")
            ;;
    esac
    /usr/bin/time -f "%e %M" -o cost.txt stdbuf -oL -eL "$binary" --ram-size=128MB --diff="$root/nemu.so" "${opts[@]}" -i "$image" > report.txt 2>&1
    grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' report.txt | tail -3
done
