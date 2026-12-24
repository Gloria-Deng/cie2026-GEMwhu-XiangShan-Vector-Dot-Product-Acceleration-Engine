#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/mx-loop-long.pid"; exec >"$root/mx-loop-long.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/mx-loop-long.usage" bash -eu -o pipefail -c 'bash 决赛研究/22/deploy22_loops.sh long expanded split attn-expanded attn-split'; date -Is
