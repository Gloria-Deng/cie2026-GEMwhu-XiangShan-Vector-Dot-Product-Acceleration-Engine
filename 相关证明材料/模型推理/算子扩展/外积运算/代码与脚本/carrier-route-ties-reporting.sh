set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
python3 - <<'PY'
from pathlib import Path

for design in ('ordinary', 'outer4'):
    path = Path(f'physical-cugr-ties-{design}/physical.tcl')
    original = path.read_text()
    command = '        -droute_end_iter 48 -or_seed 1 -verbose 1\n'
    report = ('    puts "Detailed routing violations: [detailed_route_num_drvs]"\n'
              '    puts "All signal nets routed: [design_is_routed]"\n')
    if report in original:
        continue
    if original.count(command) != 1:
        raise SystemExit(f'Unexpected detailed routing command in {path}')
    next_path = path.with_suffix('.tcl.next')
    next_path.write_text(original.replace(command, command + report))
    next_path.replace(path)
PY
