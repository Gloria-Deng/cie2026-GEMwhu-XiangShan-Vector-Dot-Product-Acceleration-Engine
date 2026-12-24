#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mxpairmap.pid"; exec >"$root/mxpairmap.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mxpairmap.usage" bash -eu -o pipefail -c 'bash 决赛研究/22/mx48_map.sh mxpair && python3 -B 决赛研究/22/mx48_results.py mxpair'; date -Is
