#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/gap-map.pid"
exec > "$root/gap-map.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/gap-map.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; bash 决赛研究/24/paired_map.sh pairedgap pairedmask pairedsep'
