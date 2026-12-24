#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/power33-foldtable-1.pid"
exec >"$root/power33-foldtable-1.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/power33-foldtable-1.usage" bash -eu -o pipefail -c 'for tag in prefix160_four prefix160 prefix160_four_packet; do python3 -B 决赛研究/25/count_power.py --variant foldtable --unit 1 "$tag"; done'
date -Is
