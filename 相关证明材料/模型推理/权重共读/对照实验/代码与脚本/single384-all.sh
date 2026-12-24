#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/single384-all.pid"; exec >"$root/single384-all.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/single384-all.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/17/reload384.py single all; python3 -B 决赛研究/17/reload384.py compare-single all'; date -Is
