#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/row16-sample.pid"; exec >"$root/row16-sample.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/row16-sample.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/17/row16_rv.py segment few article-few sample && python3 -B 决赛研究/17/row16_rv.py scalar few sample'; date -Is
