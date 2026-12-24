#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/route35-xs-first.pid"
exec >"$root/route35-xs-first.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/route35-xs-first.usage" bash -eu -o pipefail -c 'export PREFIX_VARIANT=route; script=$(cat 决赛研究/17/prefix_joint_model.sh); for task in first paired; do bash -eu -o pipefail -c "$script" model xs-$task; python3 -B 决赛研究/17/prefix_results.py variant prefix160_route_four_packet $task; done'
date -Is
