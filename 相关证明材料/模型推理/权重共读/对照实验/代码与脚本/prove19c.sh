#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/prove19c.pid"; exec >"$root/prove19c.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/prove19c.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/24/prove_modes.py pairedgap join; python3 -B 决赛研究/24/prove_modes.py mxpacked join; python3 -B 决赛研究/24/prove_modes.py pairedgap reduce; python3 -B 决赛研究/24/prove_modes.py mxpacked reduce'; date -Is
