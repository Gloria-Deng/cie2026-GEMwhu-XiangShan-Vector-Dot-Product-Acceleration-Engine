#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/check21f384-6.pid"; exec >"$root/check21f384-6.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/check21f384-6.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/18/pair_suite.py 6 8 21f384'; date -Is
