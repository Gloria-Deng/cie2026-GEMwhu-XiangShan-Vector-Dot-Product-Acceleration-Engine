#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/route35-xs.pid"
exec >"$root/route35-xs.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/route35-xs.usage" bash -eu -o pipefail -c 'export PREFIX_WORK=prefix160-route-chain4-packet; for p in 1 110 124; do bash 决赛研究/17/prefix_core.sh $p; python3 -B 决赛研究/17/prefix_results.py $PREFIX_WORK $p; done'
date -Is
