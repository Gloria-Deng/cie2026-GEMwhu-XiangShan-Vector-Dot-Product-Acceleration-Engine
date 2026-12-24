import os
from pathlib import Path
import re
import subprocess
import sys
import time

root = Path('E:/codex-gemwhu-07')
state_path = root / '07-watch-ks-state.txt'
known = set(state_path.read_text().splitlines()) if state_path.exists() else set()
end = time.monotonic() + 60 * int(sys.argv[1])
remote = r'''
w="$HOME/gemwhu-outer4-07-20261127"
date '+%m-%d %T'
sacct -X -n -P -j 129165189,129165195,129178818,129178952,129182125,129182149,129182215,129182249,129182603,129186585,129193860,129194018,129194697,129195322,129196550,129197457,129197495,129208837 -o JobID,State,Elapsed
for d in ordinary outer4; do
    for phase in floorplan spread place cts global detailed final; do
        if grep -Fxq "$phase completed" "$w/route-split-portable/$d-"*.txt 2>/dev/null; then
            printf 'stage %s %s completed\n' "$d" "$phase"
        fi
    done
done
for f in "$w/portable-whu-4656165/measured/"{qkv5,qkv12-13,ffn8,ffn16}/*.csv; do
    if [[ -s "$f" ]]; then printf '%s ' "$f"; tail -1 "$f"; fi
done
'''
while True:
    result = subprocess.run([sys.executable, '-X', 'utf8', str(root / 'remote.py'), 'exec'],
                            input=remote, encoding='utf-8', capture_output=True,
                            env={**os.environ, 'GEMWHU07_SITE': 'ks'})
    if not result.returncode:
        lines = result.stdout.splitlines()
        status = {line.rsplit('|', 1)[0] for line in lines if re.match(r'^\d[^|]*\|', line)}
        status.update(line for line in lines if line.startswith('stage '))
        status.update(line.split(' ', 1)[0] for line in lines if '.csv ' in line)
        if status != known or time.monotonic() >= end:
            state_path.write_text('\n'.join(sorted(status)), encoding='utf-8')
            for line in lines:
                if '.csv ' not in line or line.split(' ', 1)[0] not in known:
                    print(line)
            break
    if time.monotonic() >= end:
        break
    time.sleep(55)
