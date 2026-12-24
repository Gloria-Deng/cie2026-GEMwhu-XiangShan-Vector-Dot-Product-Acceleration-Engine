set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
id=1784398
test "$(squeue -j "$id" -h -o '%t %N')" = 'R c0025'
test ! -s "$w/physical-split-ordinary/global.odb"
test -s "$w/physical-split-ordinary/cts.odb"
scontrol requeuehold "$id"
scontrol show job "$id" -o | tr ' ' '\n' | grep -E '^(JobId|JobState|Reason|Partition|NodeList|ReqTRES)='
sinfo -p fat1 -h -o '%P|%a|%l|%C|%m'
