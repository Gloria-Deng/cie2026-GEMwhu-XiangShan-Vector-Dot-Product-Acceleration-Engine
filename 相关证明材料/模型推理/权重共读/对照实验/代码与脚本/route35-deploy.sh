#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/route35-deploy.pid"
exec >"$root/route35-deploy.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/route35-deploy.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/19/sections_programs.py cases --route; python3 -B 决赛研究/19/sections_programs.py long --route; python3 -B 决赛研究/19/sections_summary.py --route --images'
date -Is
