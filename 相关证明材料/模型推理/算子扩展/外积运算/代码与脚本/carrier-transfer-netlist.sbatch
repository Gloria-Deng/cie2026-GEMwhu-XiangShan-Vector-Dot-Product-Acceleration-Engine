#!/usr/bin/env bash
set -euo pipefail
w="$1"
design="$2"
cd "$w/physical-split-$design"
archive="$w/physical-transfer/$design-export.tar.zst"
tar -cf - routed.v routed.sdc | zstd -q -2 -T"$SLURM_CPUS_PER_TASK" -c > "$archive.part"
mv -f "$archive.part" "$archive"
stat -c '%n %s bytes' "$archive"