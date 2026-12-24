#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
output="$work/physical-transfer"
cd "$work/physical-split-$design"
archive="$output/$design.tar.gz"
files=(final.odb routed.spef postroute-area.csv postroute-clock.csv postroute-setup.rpt postroute-hold.rpt)
for file in "${files[@]}"; do test -s "$file"; done
if command -v pigz >/dev/null 2>&1; then
    tar -cf - "${files[@]}" | pigz -1 -p "$SLURM_CPUS_PER_TASK" > "$archive.part"
else
    tar -cf - "${files[@]}" | gzip -1 > "$archive.part"
fi
mv -f "$archive.part" "$archive"
stat --format='%n %s bytes' "$archive"