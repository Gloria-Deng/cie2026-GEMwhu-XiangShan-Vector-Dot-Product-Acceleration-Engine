#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/portable31-xs.pid"; exec >"$root/portable31-xs.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/portable31-xs.usage" bash -eu -o pipefail -c 'PREFIX_WORK=prefix160-sections-chain4-rvv bash 决赛研究/17/prefix_core.sh 110 124 1;python3 -B 决赛研究/17/prefix_results.py prefix160-sections-chain4-rvv 110 124 1'; date -Is
