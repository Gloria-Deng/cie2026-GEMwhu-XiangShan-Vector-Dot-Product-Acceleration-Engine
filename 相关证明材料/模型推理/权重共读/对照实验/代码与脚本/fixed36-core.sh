#!/bin/bash
set -eu -o pipefail
root=/mnt/e/codexproject/gemwhu-final20
cd "$(wslpath -u "$1")"
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1 GEMWHU_OBSERVE=1
renice -n 8 -p $$ >/dev/null
echo $$ >"$root/fixed36-core.pid"
exec >"$root/fixed36-core.txt" 2>&1
date -Is
/usr/bin/time -f 'elapsed %e peak %M' -o "$root/fixed36-core.usage" bash -eu -o pipefail -c 'source 决赛研究/archive.sh; export GEMWHU_ARCHIVE; python3 -B 决赛研究/24/fixed8_core.py'
date -Is
