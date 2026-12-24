from csv import DictReader, writer
import os
from pathlib import Path
import re
import signal
import socket
import struct
import subprocess
import sys
import time


def observe(proc, address):
    with (proc / "mem").open("rb", buffering=0) as memory:
        def u64(pointer):
            return struct.unpack("<Q", os.pread(memory.fileno(), 8, pointer))[0]

        mirror = u64(0x07F65570)
        memory_base = u64(0x07F617C8)
        if not mirror or not memory_base:
            return None
        result = struct.unpack("<10I", os.pread(memory.fileno(), 40, mirror + address - memory_base))
        state = u64(u64(u64(0x07F65540)))
        return u64(state + 0xfb0), u64(state + 0xfb8), result[0], result[5:]


def emulator_process(launcher, emulator):
    candidates = [launcher.pid]
    for pid in candidates:
        proc = Path(f"/proc/{pid}")
        try:
            if (proc / "exe").resolve() == emulator:
                return proc
            maps = (proc / "maps").read_text()
            if f" {emulator}\n" in maps:
                return proc
            children = (proc / f"task/{pid}/children").read_text()
            candidates.extend(map(int, children.split()))
        except (FileNotFoundError, ProcessLookupError):
            continue


def parse_terminal(path):
    good = re.compile(r"Core 0: HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)")
    counts = re.compile(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)")
    pc = instructions = cycles = None
    diff = False
    with path.open(errors="replace") as raw:
        for line in raw:
            if "Difftest enabled" in line:
                diff = True
            if "GOOD TRAP" in line:
                match = good.search(re.sub(r"\x1b\[[0-9;]*[A-Za-z]", "", line))
                if match:
                    pc = int(match[1], 16)
            if "cycleCnt" in line:
                match = counts.search(line)
                if match:
                    instructions, cycles = (int(item.replace(",", "")) for item in match.groups())
    return diff, pc, instructions, cycles


def monitor(launcher, emulator, address, expected_instructions, progress, should_save):
    last_words = None
    next_report = time.monotonic()
    proc = None
    with progress.open("a", newline="") as stream:
        rows = writer(stream, lineterminator="\n")
        if not stream.tell():
            rows.writerow(("cycles", "instructions", "stored_count", "token_ids"))
        while launcher.poll() is None:
            if should_save():
                restart = Path("dmtcp_restart_script.sh")
                before = restart.stat().st_mtime_ns if restart.exists() else 0
                subprocess.run(["dmtcp_command", "--checkpoint"], check=True)
                while launcher.poll() is None:
                    if restart.exists() and restart.stat().st_mtime_ns != before:
                        subprocess.run(["dmtcp_command", "--kill"], check=True)
                        launcher.wait()
                        return True
                    time.sleep(0.25)
                break
            if proc is None:
                proc = emulator_process(launcher, emulator)
            delay = 1.0
            if proc is not None:
                try:
                    sample = observe(proc, address)
                except (FileNotFoundError, ProcessLookupError, OSError, struct.error):
                    sample = None
                if sample is not None:
                    cycles, instructions, count, words = sample
                    now = time.monotonic()
                    if (count, words) != last_words or now >= next_report:
                        rows.writerow((cycles, instructions, count, ",".join(map(str, words))))
                        stream.flush()
                        last_words = count, words
                        next_report = now + 60
                    if expected_instructions - instructions < 120_000:
                        delay = 0.004
            time.sleep(delay)
    return False


def run(variant, limit):
    root = Path(__file__).resolve().parent
    with (root / "cases.csv").open(newline="") as source:
        case = list(DictReader(source))[variant]
    name = case["variant"]
    folder = root / ("decode" if limit is None else "rehearsal") / name
    folder.mkdir(parents=True, exist_ok=True)
    os.chdir(folder)
    raw = folder / "emulator.txt"
    progress = folder / "progress.csv"
    files = sorted(folder.glob("ckpt_*.dmtcp"))
    port_file = folder / f"port-{os.environ['SLURM_JOB_ID']}.txt"
    os.environ["DMTCP_COORD_HOST"] = "localhost"
    print(socket.gethostname(), name, "resume" if files else "start", flush=True)
    subprocess.run(["dmtcp_coordinator", "--port", "0", "--port-file", str(port_file),
                    "--ckptdir", str(folder), "--daemon"], check=True)
    os.environ["DMTCP_COORD_PORT"] = port_file.read_text().strip()
    emulator = root / "emu"
    if files:
        command = ["dmtcp_restart", "--join-coordinator", str(files[-1])]
    else:
        command = ["dmtcp_launch", "--join-coordinator", str(emulator), "--ram-size=128MB",
                   f"--diff={root / 'nemu.so'}", "-C", str(limit or 120_000_000),
                   "-D", "2000000", "-i", str(root / case["image"])]
    save = False

    def request_save(signum, frame):
        nonlocal save
        save = True

    signal.signal(signal.SIGUSR1, request_save)
    try:
        with raw.open("ab", buffering=0) as stream:
            launcher = subprocess.Popen(command, stdout=stream, stderr=subprocess.STDOUT)
            resume = monitor(launcher, emulator, int(case["dump_address"], 16),
                             int(case["nemu_instructions"]), progress, lambda: save)
        if resume:
            print(name, "stored process state; requesting continuation", flush=True)
            if limit is None:
                target = os.environ["SLURM_JOB_ID"]
                if "SLURM_ARRAY_TASK_ID" in os.environ:
                    target = f"{os.environ['SLURM_ARRAY_JOB_ID']}_{os.environ['SLURM_ARRAY_TASK_ID']}"
                subprocess.run(["scontrol", "requeue", target], check=True)
            return
        diff, pc, instructions, cycles = parse_terminal(raw)
        if limit is not None:
            print(name, "cycle limit", limit, "observed", cycles, "instructions", instructions,
                  "diff", diff, "simulator exit", launcher.returncode)
            if not diff or cycles is None or abs(cycles - limit) > 4:
                raise SystemExit(1)
            return
        if launcher.returncode or not diff or pc != int(case["ok_pc"], 16) or cycles is None:
            raise SystemExit(f"{name} did not finish with the expected guest exit")
        with progress.open(newline="") as stream:
            candidates = [row for row in DictReader(stream)
                          if int(row["cycles"]) <= cycles and int(row["instructions"]) <= instructions]
        token_ids = candidates[-1]["token_ids"] if candidates else ""
        verified = (bool(candidates) and int(candidates[-1]["stored_count"]) == 5
                    and token_ids == case["token_ids"])
        with (folder / "result.csv").open("w", newline="") as stream:
            rows = writer(stream, lineterminator="\n")
            rows.writerow(("variant", "cycles", "instructions", "token_ids", "word_match"))
            rows.writerow((name, cycles, instructions, token_ids, int(verified)))
        print(name, cycles, instructions, token_ids, "match", verified, flush=True)
        if not verified:
            raise SystemExit(1)
    finally:
        subprocess.run(["dmtcp_command", "--quit"], stdout=subprocess.DEVNULL,
                       stderr=subprocess.DEVNULL, check=False)


if __name__ == "__main__":
    run(int(sys.argv[1]), int(sys.argv[2]) if len(sys.argv) == 3 else None)

