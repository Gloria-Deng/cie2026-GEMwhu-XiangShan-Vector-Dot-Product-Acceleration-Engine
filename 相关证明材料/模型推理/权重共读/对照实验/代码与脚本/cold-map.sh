#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/cold-map.pid"
exec > "$root/cold-map.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/cold-map.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; bash 决赛研究/24/paired_map.sh pairedcold pairedsign pairedmix'
