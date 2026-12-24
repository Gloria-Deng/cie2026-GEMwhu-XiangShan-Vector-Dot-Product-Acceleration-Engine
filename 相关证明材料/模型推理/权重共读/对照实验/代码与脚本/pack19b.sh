#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/pack19b.pid"; exec >"$root/pack19b.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/pack19b.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/26/pack30.py --v19 /mnt/e/codexproject/gemwhu-final26/live19-updated.zip'; date -Is
