set -euo pipefail
p="/tmp02/$USER/gemwhu-issue-03-20261127/default-original/XiangShan"
x="/tmp02/$USER/gemwhu-task16-transfer/minimal"
tools="/project/$USER/vdot/tools"
mkdir -p "$x"/{classpath,firtool,projections,images,source}
ln -sfn "$(dirname "$(dirname "$(readlink -f "$(command -v java)")")")" "$x/java"
ln -sfn "$tools/firtool/bin/firtool" "$x/firtool/firtool"
for format in elf bin; do
  for variant in fixed8-64 fixed8-256 acc16-64 acc16-256 q4_chain-64 q4_chain-256 independent16-64 independent16-256; do
    ln -sfn "$(dirname "$p")/../results/default-original/$variant.$format" "$x/images/$variant.$format"
  done
done
ln -sfn "/project/$USER/vdot/q4-four-20261126/early/four_native_early_once.bin" "$x/images/qkv.bin"
ln -sfn "/project/$USER/vdot/gemwhu-lowbit-02-20261126/standalone-nemu/build/riscv64-nemu-interpreter-so" "$x/projections/reference.so"
grep -E '^(MEM_GEN|MEM_GEN_SEP|export.*(WITH|NEMU)|NOOP_HOME)' "$p/Makefile"
find "$p" -maxdepth 4 -iname '*mem*gen*'
python3 - "$p/out/xiangshan/test/runClasspath.json" "$x" <<'PY'
import json,sys
from pathlib import Path
inputs,out=map(Path,sys.argv[1:])
entries=[]
for i,desc in enumerate(json.loads(inputs.read_text())['value']):
    p=Path(desc.split(':',3)[-1])
    if p.exists():
        target=out/'classpath'/f'{i}_{p.name}'
        if not target.is_symlink(): target.symlink_to(p)
        entries.append(f'classpath/{target.name}')
(out/'classpath.txt').write_text(':'.join(entries))
PY
mem_separate=$(find "$p" -name mem_gen_sep.py -o -name mem_gen_sep.sh | head -1)
memgen=$(find "$p" -name mem_gen.py -o -name mem_gen.sh | head -1)
test -n "$mem_separate" && ln -sfn "$mem_separate" "$x/source/$(basename "$mem_separate")" || :
test -n "$memgen" && ln -sfn "$memgen" "$x/source/$(basename "$memgen")" || :
cd "$x"
tar -chf - classpath.txt classpath java firtool source images projections | zstd -q -T4 -3 -f -o "../minimal.tar.zst"
ls -lh ../minimal.tar.zst
