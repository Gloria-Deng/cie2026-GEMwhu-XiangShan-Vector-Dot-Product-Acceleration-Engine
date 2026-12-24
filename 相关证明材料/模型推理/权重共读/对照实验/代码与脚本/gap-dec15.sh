#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/gap-dec15.pid"
exec > "$root/gap-dec15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/gap-dec15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; PAIR48=pairedgap bash 决赛研究/24/paired_direct.sh keys-pair48x2 keys-pair48x4 keys-dot48x2 keys-tile32 keys-direct32 pair48-pre32 dot48-tail64'
