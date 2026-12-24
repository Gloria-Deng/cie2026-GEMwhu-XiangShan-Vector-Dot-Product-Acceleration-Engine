#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/deploy-attn-test.pid"; exec >"$root/deploy-attn-test.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/deploy-attn-test.usage" bash -eu -o pipefail -c 'bash 决赛研究/22/deploy22_build.sh attn-expanded attn-split attn-single attn-share attn-lookup'; date -Is
