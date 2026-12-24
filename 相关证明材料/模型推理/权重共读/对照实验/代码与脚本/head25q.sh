#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/head25q.pid"; exec >"$root/head25q.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/head25q.usage" bash -eu -o pipefail -c 'bash 决赛研究/27/head25.sh build qwen direct center rotate'; date -Is
