#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/live36-build.pid"
exec >"$root/live36-build.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/live36-build.usage" bash -eu -o pipefail -c 'bash 决赛研究/26/live160_build.sh sections-packet route-packet sections-rvv route-rvv'
date -Is
