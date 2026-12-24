set -eu
p="/tmp02/$USER/gemwhu-issue-03-20261127/default-original/XiangShan"
head -14 "$(dirname "$p")/xiangshan-build.txt" | cut -c1-450
j="$p/out/xiangshan/test/runClasspath.json"
head -c 950 "$j"
printf '\n'
python3 - "$j" <<'PY'
import json,os,sys
js=json.load(open(sys.argv[1]))
print(js.keys())
paths=[v.split(':',3)[-1] for v in js['value']]
print(len(paths))
for p in paths[:9]: print(p,os.path.exists(p))
print(sum(os.path.getsize(p) for p in paths if os.path.isfile(p)))
PY
java -version 2>&1 | head -4
ls -l "/project/$USER/vdot/tools/firtool/bin/firtool"
ldd "/project/$USER/vdot/tools/firtool/bin/firtool" | head -14
