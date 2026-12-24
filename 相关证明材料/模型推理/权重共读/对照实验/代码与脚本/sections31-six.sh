#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/sections31-six.pid"; exec >"$root/sections31-six.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/sections31-six.usage" bash -eu -o pipefail -c 'PREFIX_VARIANT=sections bash 决赛研究/17/prefix_joint_model.sh first serial paired check'; date -Is
