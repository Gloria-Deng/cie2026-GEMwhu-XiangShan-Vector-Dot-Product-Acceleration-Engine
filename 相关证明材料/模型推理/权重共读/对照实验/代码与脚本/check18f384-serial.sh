#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/check18f384-serial.pid"; exec >"$root/check18f384-serial.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/check18f384-serial.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/18/pair_suite.py 0 1 18f384 serial'; date -Is
