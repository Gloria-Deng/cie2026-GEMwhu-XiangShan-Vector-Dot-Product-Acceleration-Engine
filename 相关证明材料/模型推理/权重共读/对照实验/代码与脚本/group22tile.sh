#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/group22tile.pid"; exec >"$root/group22tile.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/group22tile.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/22/group22.py tile && python3 -B 决赛研究/22/group22.py full'; date -Is
