#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/route35-stories.pid"
exec >"$root/route35-stories.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/route35-stories.usage" bash -eu -o pipefail -c 'source 决赛研究/archive.sh; export GEMWHU_ARCHIVE PREFIX_CHAINS=4 PREFIX_SCAN=packet PREFIX_LAYOUT=prefix160-route; python3 -B 决赛研究/17/prefix_held_rv.py; python3 -B 决赛研究/17/prefix_held_rv.py --fresh'
date -Is
