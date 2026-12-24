#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/joint30-confirm.pid"; exec >"$root/joint30-confirm.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/joint30-confirm.usage" bash -eu -o pipefail -c 'bash -n 决赛研究/18/joint_stories.sh;bash 决赛研究/18/joint_stories.sh;python3 -B 决赛研究/18/joint_summary.py joint'; date -Is
