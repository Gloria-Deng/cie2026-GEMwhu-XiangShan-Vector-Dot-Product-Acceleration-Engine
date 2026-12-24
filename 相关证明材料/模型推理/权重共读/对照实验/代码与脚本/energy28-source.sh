#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/energy28-source.pid"; exec >"$root/energy28-source.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/energy28-source.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/25/capture_model.py --prefix160'; date -Is
