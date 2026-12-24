set -euo pipefail
work="/tmp02/$USER/gemwhu-task16-transfer"
base="/tmp02/$USER/gemwhu-task05-20261127/q4-build-4642740/XiangShan"
task06="/tmp02/$USER/gemwhu-task06-20261127"
tools="/project/$USER/vdot/tools"
mkdir -p "$work/"{programs,tool/bin}
ln -sfn "$base" "$work/xs"
ln -sfn "$base/build/emu" "$work/original-emu"
ln -sfn "$task06/nemu-general-tval/build/riscv64-nemu-interpreter-so" "$work/reference.so"
ln -sfn "$tools/verilator/share/verilator" "$work/tool/share"
for name in verilator verilator_bin; do ln -sfn "$tools/verilator/bin/$name" "$work/tool/bin/$name"; done
for suite in fixed8 q4_high iq4_high; do
  for ext in bin elf; do
    ln -sfn "$task06/full-nemu-final/elfs/suite_general_$suite.$ext" "$work/programs/$suite.$ext"
  done
done
ln -sfn "/project/$USER/vdot/q4-four-20261126/early-retake/four_native_early_once.bin" "$work/programs/qkv.bin"
python3 - "$base" "$work/verilator-args.txt" <<'PY'
import shlex,sys
from pathlib import Path
base,out=sys.argv[1:]
lines=Path(base).parent.joinpath('xiangshan-build.txt').read_text().splitlines()
row=next(line for line in lines if line.startswith('/usr/bin/time') and ' verilator ' in line)
args=shlex.split(row)[5:]
args.remove('--trace-fst')
for flag in ('-CFLAGS','-LDFLAGS'):
    i=next(i for i,a in enumerate(args) if a==flag and 'PGO_' in args[i+1])
    del args[i:i+2]
print('\n'.join(a.replace(base,'@XS@') for a in args if not (a.endswith('.cpp') and a.startswith('/usr/'))),file=open(out,'w'))
for a in args:
    if a.endswith(('.sv','.v')): print(a.replace(base,'@XS@'))
PY
cd "$work"
tar -chf - original-emu reference.so programs | zstd -q -T4 -3 -f -o control.tar.zst
tar -chf - verilator-args.txt tool xs/build/{rtl,generated-src} xs/difftest/{src,config} | zstd -q -T4 -3 -f -o build.tar.zst
ls -lh "$work/"*.tar.zst
