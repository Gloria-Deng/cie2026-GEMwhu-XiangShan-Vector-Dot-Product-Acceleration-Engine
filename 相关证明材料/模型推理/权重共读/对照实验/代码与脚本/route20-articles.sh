#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/route20-articles.pid"; exec >"$root/route20-articles.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/route20-articles.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/17/route_rv.py articles && python3 -B 决赛研究/17/route_compare.py articles'; date -Is
