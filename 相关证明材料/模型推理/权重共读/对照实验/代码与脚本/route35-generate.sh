#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/route35-generate.pid"
exec >"$root/route35-generate.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/route35-generate.usage" bash -eu -o pipefail -c 'bash 决赛研究/18/sections_stories.sh --route; python3 -B 决赛研究/18/joint_summary.py route'
date -Is
