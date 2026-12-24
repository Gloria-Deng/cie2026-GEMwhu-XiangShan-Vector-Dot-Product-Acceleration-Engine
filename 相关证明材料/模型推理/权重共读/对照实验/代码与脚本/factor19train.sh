#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/factor19train.pid"; exec >"$root/factor19train.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/factor19train.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/17/metric48_rv.py 96 prior norm tile64 tile32 tile8'; date -Is
