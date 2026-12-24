#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/bits17-first.pid"; exec >"$root/bits17-first.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/bits17-first.usage" bash -eu -o pipefail -c 'for n in 512 384; do python3 -B 决赛研究/17/twin_rv.py --columns "$n" --thirds --scalar-bits few article-few sample; done'; date -Is
