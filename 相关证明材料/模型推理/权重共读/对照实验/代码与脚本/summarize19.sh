#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/summarize19.pid"; exec >"$root/summarize19.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/summarize19.usage" bash -eu -o pipefail -c 'python3 -B -X utf8 决赛研究/18/pair_totals.py --version 19f384 && python3 -B -X utf8 决赛研究/18/paired_versions.py 19f384 15 && python3 -B -X utf8 决赛研究/18/paired_versions.py 19f384 12'; date -Is
