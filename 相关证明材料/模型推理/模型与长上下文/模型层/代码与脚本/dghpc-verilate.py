import shlex
import subprocess
import sys
from pathlib import Path

archive_root = Path(sys.argv[1]).resolve()
source = archive_root / 'same-rtl'
threads = int(sys.argv[2])
output = archive_root / ('mt' + str(threads))
output.mkdir(exist_ok=True)

original = '/project/chensiyuan/vdot/gemwhu_optimization_20261124/build-4550567'
command = (archive_root / 'verilator-exact-command.txt').read_text().strip()[3:-1]
command = command.replace(' -CFLAGS $(PGO_CFLAGS) -LDFLAGS $(PGO_LDFLAGS)', '')
command = command.replace(original + '/XiangShan/build/verilator-compile', str(output))
command = command.replace(original + '/XiangShan', str(source))
command = command.replace(original + '/NEMU', str(archive_root / 'NEMU'))
options, compiler_tail = command.split(' -CFLAGS ', 1)
compiler, linker_tail = compiler_tail.split(' -LDFLAGS ', 1)
linker, inputs = linker_tail.split(' -o ', 1)
argv = [str(archive_root / 'verilator/bin/verilator'), *shlex.split(options),
        '--threads', str(threads), '--threads-dpi', 'all',
        '-CFLAGS', compiler, '-LDFLAGS', linker, '-o', *shlex.split(inputs)]
subprocess.run(argv, cwd=source, check=True)
