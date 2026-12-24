#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/engExtra16.pid"
exec > "$root/engExtra16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/engExtra16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; export GEMWHU_CAPTURE=1 GEMWHU_WIDE=decoder GEMWHU_STREAM=1
for v in pairedgap pairedones;do
 export PAIR48="$v"
 python3 -B 决赛研究/24/direct_check.py keys-dot48 keys-dot48x4
 if [ "$v" = pairedgap ];then op=--gap;else op=--paired;fi
 python3 -B 决赛研究/25/fixed_key.py "$op" dot48 dot48x4
done'
