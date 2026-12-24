#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/groups29-first.pid"; exec >"$root/groups29-first.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/groups29-first.usage" bash -eu -o pipefail -c 'source 决赛研究/archive.sh;export GEMWHU_ARCHIVE PREFIX_CHAINS=4 PREFIX_SCAN=packet;for layout in prefix160 prefix160-joint;do PREFIX_LAYOUT=$layout python3 -B 决赛研究/17/prefix_balance_compare.py --group;done'; date -Is
