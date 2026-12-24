"""Release already written Lustre pages while the simulator keeps appending ports."""
from pathlib import Path
import os
import sys
import time

folder = Path("first") / sys.argv[1]
file = folder / "ports.bin"
done = folder / "capture.usage"
chunk = 32 * 1024**2
last = 0
with file.open("rb") as f:
    while True:
        finished = done.stat().st_size != 0
        end = file.stat().st_size // chunk * chunk
        if end > last:
            os.fsync(f.fileno())
            os.posix_fadvise(f.fileno(), last, end-last, os.POSIX_FADV_DONTNEED)
            print(last, end, flush=True)
            last = end
        if finished:
            break
        time.sleep(120)
