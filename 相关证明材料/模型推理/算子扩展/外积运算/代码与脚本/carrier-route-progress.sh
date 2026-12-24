set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
for design in ordinary outer4; do
    d="physical-split-$design"
    printf '%s\n' "$design"
    for f in global.txt route.guide global.odb detailed.txt detailed.odb final.txt final.odb routed.spef routed.v; do
        if [[ -e "$d/$f" ]]; then
            stat -c '%n %s %y' "$d/$f"
        fi
    done
    for phase in global detailed final; do
        if [[ -s "$d/$phase.txt" ]]; then
            tail -n 10 "$d/$phase.txt"
        fi
    done
done
