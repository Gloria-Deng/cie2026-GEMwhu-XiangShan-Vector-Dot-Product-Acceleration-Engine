set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
python3 - "$2/codex-gemwhu-07/kunshan-portable/emu" <<'PY'
import os
from pathlib import Path
import struct
import sys

emulator = Path(sys.argv[1]).stat()
jobs = {506: "greedy", 507: "full-draft", 943: "fixed-shortlist", 2228: "adaptive-shortlist", 2859: "rag-mixed"}
for pid, name in jobs.items():
    process = Path(f"/proc/{pid}")
    try:
        executable = (process / "exe").stat()
        if (executable.st_dev, executable.st_ino) != (emulator.st_dev, emulator.st_ino):
            continue
        with (process / "mem").open("rb", buffering=0) as memory:
            def u64(address):
                return struct.unpack("<Q", os.pread(memory.fileno(), 8, address))[0]
            state = u64(u64(u64(0x07f65540)))
            print(pid, name, "cycles", u64(state + 0xfb0), "instructions", u64(state + 0xfb8))
    except (FileNotFoundError, ProcessLookupError):
        print(pid, name, "no longer running")
    except OSError as error:
        print(pid, name, error.strerror)
PY
