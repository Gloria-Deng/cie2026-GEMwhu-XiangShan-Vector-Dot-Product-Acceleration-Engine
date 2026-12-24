#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
cd "$work"
completed() {
    grep -lFx "$1 completed" carrier-route-"$design"-*.txt >/dev/null
}
mapped="physical-split-$design"
if completed final && [[ -s "$mapped/final.odb" && -s "$mapped/routed.spef" ]]; then
    exit 0
elif completed detailed && [[ -s "$mapped/detailed.odb" ]]; then
    phases=(final)
elif completed global && [[ -s "$mapped/global.odb" && -s "$mapped/route.guide" ]]; then
    phases=(detailed final)
else
    test -s "$mapped/cts.odb"
    phases=(global detailed final)
fi
printf 'resuming %s from phase %s\n' "$design" "${phases[0]}"
exec bash "$work/carrier-route-stage.sbatch" "$work" "$design" "${phases[@]}"