#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/portable31-model.pid"; exec >"$root/portable31-model.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/portable31-model.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/19/sections_programs.py cases --rvv;python3 -B 决赛研究/19/sections_programs.py long --rvv'; date -Is
