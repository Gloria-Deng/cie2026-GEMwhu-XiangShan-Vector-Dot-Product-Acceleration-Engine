#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/standalone-121.pid"
exec > "$root/standalone-121.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/standalone-121.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; folder=/mnt/e/codexproject/gemwhu-final26/check30-shared
text=$(PYTHONPATH="$folder/python" python3 -B - "$folder" <<'\''PY'\''
from tokenizers import Tokenizer
import csv,sys
t=Tokenizer.from_file(sys.argv[1]+"/tokenizer.json")
ids=list(map(int,next(r for r in csv.DictReader(open("决赛研究/18/smol-prompts.csv")) if r["doc"]=="121")["inputs"].split()))
s=t.decode(ids[1:])
if [0]+t.encode(s,add_special_tokens=False).ids!=ids:raise ValueError(s)
print(s)
PY
)
cd "$folder"
python3 -B live30.py "$text" --tokens 24 --head shared --adaptive
printf "Once\nOnce\n\n" | python3 -B session30.py --isa pair48 --cache q8 --context 2048 --ram 134217728 --file 134217728 --metric instructions --head shared --adaptive --tokens 8'
