"""Read the known result objects in the four live local DiffTest runs."""

from csv import DictReader, writer
import os
from pathlib import Path
import re
import struct
import time


ROOT = Path(__file__).resolve().parent
ARCHIVE = Path(__file__).resolve().parents[2] / "E"
EMU = (ARCHIVE / "codex-gemwhu-07/kunshan-portable/emu").stat()
CASES = (
    (506, "greedy", "decode-target-cycles/programs", "decode-target-cycles/nemu-result", "f32_dot"),
    (507, "full-draft", "decode-target-cycles/programs", "decode-target-cycles/nemu-result", "f32_dot_spec"),
    (943, "fixed-shortlist", "decode-target-shortlist/programs", "decode-target-shortlist/nemu-result", "f32_dot_spec"),
    (2228, "adaptive-shortlist", "adaptive-length/production-bos5", "adaptive-length/bos5-result", "f32_dot_spec"),
)


def row(path, key, value):
    with (ROOT / path).open(newline="", encoding="utf-8") as source:
        selected, = (item for item in DictReader(source) if item[key] == value)
    return selected


def load_case(case):
    pid, name, program_dir, result_dir, variant = case
    program = row(f"{program_dir}/programs.csv", "name", variant)
    reference = row(f"{result_dir}/execution.csv", "method", variant)
    text = (ROOT / result_dir / "generated.txt").read_text(encoding="utf-8")
    output = re.search(rf"^{variant}\ntokens=([\d,]+)$", text, re.M)
    expected = tuple(map(int, output[1].split(",")))
    image = ROOT / program_dir / program["image"]
    if len(expected) != 5 or int(program["generate"]) != 5:
        raise ValueError(f"{name} is not a five-token run")
    return pid, name, image, int(program["dump_address"], 16), expected, int(reference["nemu_instructions"])


def observe(pid, image, address):
    proc = Path(f"/proc/{pid}")
    executable = (proc / "exe").stat()
    if (executable.st_dev, executable.st_ino) != (EMU.st_dev, EMU.st_ino):
        raise ValueError(f"Unexpected executable in PID {pid}")
    if str(image).encode() not in (proc / "cmdline").read_bytes().split(b"\0"):
        raise ValueError(f"Unexpected image in PID {pid}")
    with (proc / "mem").open("rb", buffering=0) as memory:
        def uint64(pointer):
            return struct.unpack("<Q", os.pread(memory.fileno(), 8, pointer))[0]

        mirror = uint64(0x07F65570)
        size = uint64(0x07F65580)
        offset = address - uint64(0x07F617C8)
        if not mirror or not 0 <= offset <= size - 40:
            raise ValueError(f"Unexpected result address in PID {pid}")
        result = struct.unpack("<10I", os.pread(memory.fileno(), 40, mirror + offset))
        state = uint64(uint64(uint64(0x07F65540)))
        return result[0], result[5:], uint64(state + 0xFB0), uint64(state + 0xFB8)


def watch():
    pending = [load_case(case) for case in CASES]
    observed = {}
    with (ROOT / "xiangshan-decode-words.csv").open("x", newline="", encoding="utf-8") as output:
        records = writer(output)
        records.writerow(("variant", "observed_cycles", "committed_instructions", "stored_count", "token_ids"))
        output.flush()
        while pending:
            delay = 5.0
            for case in tuple(pending):
                pid, name, image, address, expected, expected_instructions = case
                try:
                    count, words, cycles, instructions = observe(pid, image, address)
                except (FileNotFoundError, ProcessLookupError, OSError, struct.error):
                    if Path(f"/proc/{pid}/exe").exists():
                        continue
                    print(name, "exited before a full result was observed", flush=True)
                    pending.remove(case)
                    continue
                if observed.get(name) != (count, words):
                    observed[name] = count, words
                    records.writerow((name, cycles, instructions, count, ",".join(map(str, words))))
                    output.flush()
                if count == len(expected) and words == expected:
                    print(name, "all five words match the NEMU result", flush=True)
                    pending.remove(case)
                elif expected_instructions - instructions < 100_000:
                    delay = 0.004
            if pending:
                time.sleep(delay)


if __name__ == "__main__":
    watch()
