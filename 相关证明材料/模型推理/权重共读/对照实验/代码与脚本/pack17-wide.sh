#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/pack17-wide.pid"; exec >"$root/pack17-wide.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/pack17-wide.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/26/pack30.py --v17; dest=/mnt/e/codexproject/gemwhu-final26/live384;python3 -m zipfile -e 决赛研究/26/GEMwhu_三十层分组共读.zip "$dest";python3 -B "$dest/plan30.py" --context 2048 --cache q8 --head shared'; date -Is
