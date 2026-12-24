#!/usr/bin/env bash
set -euo pipefail
root="$HOME/gemwhu-outer4-07-20261201"
platform="$root/platform/nangate45"
cd "$root"

submit() {
    local stage="$1" resources="$2" memory="$3" duration="$4"
    shift 4
    if [[ -s "$work/$stage.job" ]]; then
        return
    fi
    local id
    id=$(sbatch --parsable -p wzhctest -N 1 -c "$resources" --mem="${memory}M" -t "$duration" \
        -J "g07-$design-$stage" -o "$work/$stage-%j.txt" "$@")
    printf '%s\n' "${id%%;*}" > "$work/$stage.job"
    printf '%s %s job %s\n' "$design" "$stage" "${id%%;*}"
}

for design in ordinary outer4; do
    work="$root/$design"
    archive="$root/archives/$design.cts.odb"
    if [[ ! -s "$archive" ]]; then
        continue
    fi
    case "$design" in
        ordinary) cts_bytes=3804039056 ;;
        outer4) cts_bytes=3801100342 ;;
    esac
    [[ $(stat -c %s "$archive") == "$cts_bytes" ]]
    [[ -s "$root/archives/$design.macro-types.txt" ]]
    ln -sfn "$archive" "$work/cts.odb"
    ln -sfn "$root/archives/$design.macro-types.txt" "$work/macro-types.txt"

    [[ -s "$work/prepare-route.odb" ]]
    submit global 28 101000 24:00:00 --time-min=24:00:00 \
        split.sbatch "$root" "$design" global-prepared
    global=$(<"$work/global.job")
    submit gates 24 86000 02:00:00 --dependency="afterok:$global" \
        split.sbatch "$root" "$design" export-global
    gates=$(<"$work/gates.job")

    for phase in pack repeat; do
        case "$phase" in
            pack) trace=packing ;;
            repeat) trace=projection ;;
        esac
        if [[ ! -s "$root/traces/$design-$trace.vcd.gz" ]]; then
            continue
        fi
        submit "annotate-$phase" 12 43000 04:00:00 --dependency="afterok:$gates" \
            annotate.sbatch "$root" "$platform" "$design" "$phase"
        if [[ -s "$work/detailed-funded.job" ]]; then
            annotated=$(<"$work/annotate-$phase.job")
            detailed=$(<"$work/detailed-funded.job")
            submit "energy-$phase" 28 101000 06:00:00 --dependency="afterok:$detailed:$annotated" \
                power.sbatch "$root" "$platform" "$design" "$phase"
        fi
    done
done
