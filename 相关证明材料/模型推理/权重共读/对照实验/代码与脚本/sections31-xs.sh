#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/sections31-xs.pid"; exec >"$root/sections31-xs.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/sections31-xs.usage" bash -eu -o pipefail -c 'PREFIX_WORK=prefix160-sections-chain4-packet bash 决赛研究/17/prefix_core.sh 110 124 1;python3 -B 决赛研究/17/prefix_results.py prefix160-sections-chain4-packet 110 124 1'; date -Is
