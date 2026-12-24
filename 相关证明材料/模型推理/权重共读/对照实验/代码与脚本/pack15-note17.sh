#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/pack15-note17.pid"; exec >"$root/pack15-note17.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/pack15-note17.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/26/pack30.py --v15 /mnt/e/codexproject/gemwhu-final26/share-note17.zip'; date -Is
