#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/joint27-six-paired.pid"; exec >"$root/joint27-six-paired.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/joint27-six-paired.usage" bash -eu -o pipefail -c 'bash 决赛研究/17/prefix_joint_model.sh xs-paired'; date -Is
