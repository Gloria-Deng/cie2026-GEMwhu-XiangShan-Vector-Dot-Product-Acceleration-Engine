#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/p19-eos.pid"; exec >"$root/p19-eos.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/p19-eos.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/19/prefix19.py eos'; date -Is
