"""Execute one saved first-token program with a native NEMU build and Kunminghu V2."""
import argparse
import csv
import os
from pathlib import Path
import re
import struct
import subprocess
import time


def one(path):
    with path.open(encoding="utf-8-sig") as f:
        row, = csv.DictReader(f)
    return row


def save(path, data):
    with path.open("w", encoding="utf8", newline="") as f:
        writer = csv.DictWriter(f, data)
        writer.writeheader()
        writer.writerow(data)


def run(method, source, runtime, out, capture, case='bos'):
    out.mkdir(parents=True, exist_ok=True)
    program = one(source / (method + "-program.csv"))
    if case == "bos":
        record = one(source / (method + "-nemu.csv"))
        context = 1
    else:
        with (source/"results.csv").open(encoding="utf-8-sig") as fp:
            record, = (r for r in csv.DictReader(fp) if r["method"] == method and r["case"] == case)
        context = 79
    image = source / (method + "-" + case + ".bin")
    sizes = dict(compact_result=24, decision24=20, keys=6912*context, values=6912*context, activation=306)
    addresses = {key: int(program[key], 16) for key in sizes}
    start = min(addresses.values())
    count = max(addr + sizes[k] for k, addr in addresses.items()) - start
    cmd = [runtime / "run_image", runtime / "nemu.so", image, program["OK_TRAP"], program["BAD_TRAP"],
           "0", "3000000000", hex(start), str(count), "result.bin"]
    before = time.monotonic()
    text = subprocess.check_output(cmd, cwd=out, text=True,
                                   env=dict(os.environ, VDOT_IMAGE_STACK_TOP=program["_compact_stack_top"]))
    memory = (out / "result.bin").read_bytes()

    def data(key):
        offset = addresses[key] - start
        return memory[offset:offset + sizes[key]]

    n, = struct.unpack_from("<I", data("compact_result"))
    token, = struct.unpack_from("<I", data("compact_result"), 20)
    score, shift, exact, seed, chosen = struct.unpack("<IiIII", data("decision24"))
    executed = int(re.search(r"IMAGE PASS pc=\S+ instructions=(\d+)", text)[1])
    keys, values = data("keys"), data("values")
    used = int(record["prompt"])
    history = b"".join(keys[i:i+4*used] for i in range(0, len(keys), 4*context))
    history += b"".join(values[i:i+1152*used] for i in range(0, len(values), 1152*context))
    if (n != 1 or chosen != token or (executed, token, score, exact, shift) !=
            tuple(int(record[key]) for key in ("nemu", "tokens", "last_bits", "exact_rows", "shifts"))
            or history != (source / (case+".kv")).read_bytes()
            or data("activation") != (source / (case+".q8")).read_bytes()):
        raise ValueError(method, text, token, chosen, executed, score, exact, shift)
    record["seconds"] = round(time.monotonic() - before, 2)
    save(out / (method + "-nemu.csv"), record)
    print(method, "NEMU", executed, "token", token, "KV", len(history), "B", flush=True)
    env = os.environ.copy()
    if capture:
        env["GEMWHU_PORTS"] = str(out / "ports.bin")
    simulator = runtime / ("fast_ports" if capture else "emu")
    cmd = ["/usr/bin/time", "-f", "%e %M", "-o", "capture.usage", simulator,
           "--ram-size=128MB", "--diff=" + str(runtime / "nemu.so"), "-i", image]
    with (out / "report.txt").open("w") as fp:
        subprocess.run(cmd, cwd=out, env=env, stdout=fp, stderr=subprocess.STDOUT, check=True)
    text = re.sub(r"\x1b\[[0-9;]*m", "", (out / "report.txt").read_text(errors="replace"))
    pc = re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)", text)
    counts = re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)", text)
    if not pc or int(pc[1], 16) != int(record["pc"], 16) or "Difftest enabled" not in text or not counts:
        raise ValueError(method, text[-800:])
    instructions, cycles = (int(x.replace(",", "")) for x in counts.groups())
    if instructions != executed + 6:
        raise ValueError(method, instructions, executed)
    lines = [line.strip() for line in text.splitlines()
             if any(k in line for k in ("Difftest enabled", "HIT GOOD TRAP", "Core-0 instrCnt"))]
    (out / (method + "-xs.txt")).write_text("\n".join(lines) + "\n")
    sec, peak = (out / "capture.usage").read_text().split()
    save(out / (method + "-core.csv"), dict(record, instructions=instructions, cycles=cycles,
                                           core_seconds=sec, peak_kib=peak))
    print(method, "Kunminghu V2", instructions, cycles, "cycles", sec, "s", peak, "KiB", flush=True)


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description="在计算节点复算已导出的六层首词程序，逐字核对词号、分数和有效 KV")
    cli.add_argument("method")
    cli.add_argument("--case", choices=("bos", "once"), default="bos")
    cli.add_argument("--source", type=Path, default=Path("images"))
    cli.add_argument("--runtime", type=Path, default=Path("."))
    cli.add_argument("--out", type=Path, required=True)
    cli.add_argument("--capture", action="store_true", help="改用能记录两个点积实例实际端口的处理器")
    a = cli.parse_args()
    run(a.method, a.source.resolve(), a.runtime.resolve(), a.out.resolve(), a.capture, a.case)
