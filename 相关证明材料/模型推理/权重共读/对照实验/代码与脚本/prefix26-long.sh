#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/prefix26-long.pid"; exec >"$root/prefix26-long.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/prefix26-long.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/20/stories64.py prefix160'; date -Is
