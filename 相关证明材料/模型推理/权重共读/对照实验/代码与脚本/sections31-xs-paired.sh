#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/sections31-xs-paired.pid"; exec >"$root/sections31-xs-paired.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/sections31-xs-paired.usage" bash -eu -o pipefail -c 'export PREFIX_VARIANT=sections; script=$(cat 决赛研究/17/prefix_joint_model.sh);bash -eu -o pipefail -c "$script" model xs-paired;python3 -B 决赛研究/17/prefix_results.py variant prefix160_sections_four_packet paired;'; date -Is
