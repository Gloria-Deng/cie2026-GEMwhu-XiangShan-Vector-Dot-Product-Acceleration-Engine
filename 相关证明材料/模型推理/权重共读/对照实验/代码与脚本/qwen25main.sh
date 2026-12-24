#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/qwen25main.pid"; exec >"$root/qwen25main.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/qwen25main.usage" bash -eu -o pipefail -c 'bash 决赛研究/27/qwen25.sh english fit chinese check'; date -Is
