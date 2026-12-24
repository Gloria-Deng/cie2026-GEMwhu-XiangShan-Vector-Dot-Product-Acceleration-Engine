#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/selected28-build.pid"; exec >"$root/selected28-build.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/selected28-build.usage" bash -eu -o pipefail -c 'cd /mnt/e/codexproject/gemwhu-final23/selected;bash src/selected_build.sh ../llama.tar.gz out'; date -Is
