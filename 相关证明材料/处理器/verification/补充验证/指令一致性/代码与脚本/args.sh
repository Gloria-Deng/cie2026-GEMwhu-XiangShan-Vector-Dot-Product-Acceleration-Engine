base=/tmp02/$USER/gemwhu-task05-20261127/q4-build-4642740/XiangShan
log="$(dirname "$base")/xiangshan-build.txt"
python3 - "$log" <<'PY'
import shlex,sys
from pathlib import Path
lines=Path(sys.argv[1]).read_text().splitlines()
line=next(s for s in lines if s.startswith('/usr/bin/time') and ' verilator ' in s)
lst=shlex.split(line)
print('length',len(lst))
for s in lst:
 if not s.endswith('.sv') and not s.endswith('.v'):
  print(s[:450])
print('files',sum(s.endswith(('.sv','.v')) for s in lst))
for s in lines:
 if 'make -C ' in s and 'VSimTop.mk' in s: print(s[:1000])
PY
du -sh "$base/"{difftest,src,build/rtl,build/verilator-compile}
/project/$USER/vdot/tools/verilator/bin/verilator --version
ldd /project/$USER/vdot/tools/verilator/bin/verilator_bin
for d in /project/$USER/vdot/tools/verilator/{bin,share}; do du -sh "$d"; ls "$d"; done
