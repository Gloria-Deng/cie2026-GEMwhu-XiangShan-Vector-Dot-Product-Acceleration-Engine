#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/gap-route15.pid"
exec > "$root/gap-route15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/gap-route15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; bash 决赛研究/24/quiet_route.sh pairedgap
bash 决赛研究/24/paths.sh pairedgap
bash 决赛研究/24/net_check.sh pairedgap'
