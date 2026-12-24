#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/prove19h.pid"; exec >"$root/prove19h.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/prove19h.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/24/prove_modes.py mxpacked prior; python3 -B 决赛研究/24/prove_modes.py mxshift prior'; date -Is
