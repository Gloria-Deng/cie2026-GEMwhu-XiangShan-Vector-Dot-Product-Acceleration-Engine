#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/realpipe16.pid"
exec > "$root/realpipe16.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/realpipe16.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; m=决赛研究/18/live_model.py
prefix=live-outer4-indexed-96-
python3 -B "$m" "${prefix}v7cache" --serial
for doc in 81 121 57;do
  if [ "$doc" -lt 64 ];then name=story$doc;else name=cqa$doc;fi
  for layout in v14pipe32cache v7cache v14pipe16cache;do
    for mode in serial auto;do
      args=""; if [ "$mode" = serial ];then args=--serial;fi
      python3 -B "$m" "$prefix$layout" --doc "$doc" --name "$name" --count 24 $args
    done
  done
done'
