#!/usr/bin/env bash
set -euo pipefail
cd "$1"
export LC_ALL=C
for design in ordinary outer4; do
    printf '%s\n' "$design"
    updated="physical-cugr-ties-$design/route.guide"
    original="physical-cugr-$design/route-initial.guide"
    awk '
        /^outer4_constant_[0-9]+_signal$/ { ++added; skip = 1; next }
        skip { if ($0 == ")") skip = 0; next }
        { print }
        END { printf "New guide groups: %d\n", added > "/dev/stderr"; if (added != 4416) exit 2 }
    ' "$updated" | cmp "$original" -
    printf 'All original guide groups are identical\n'
done
