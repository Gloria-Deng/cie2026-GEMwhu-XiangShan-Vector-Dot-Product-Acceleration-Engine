"""Check every original eight-product result directly from XiangShan half-cycle samples."""
import argparse
import gzip
from pathlib import Path
import shutil
from struct import Struct
from cpu_measure import here, read, save

root = here / "control"
sample = Struct("<QII16b16b4I4I")


def examine(name, stream, inactive=None):
    """At a local rising edge the unit consumes the inputs from the previous phase."""
    result = []
    for i in range(2):
        result.append(dict(name=name, unit=i, phases=0, clocks=0, issued=0, valid=0,
                           checked=0, first_phase=0, last_phase=0, consecutive=0))
    previous = [None, None]
    high_valid = [None, None]
    expected = [[], []]
    for phase, block in enumerate(iter(lambda: stream.read(2 * sample.size), b"")):
        for i, r in enumerate(result):
            row = sample.unpack_from(block, i * sample.size)
            n, flags, op = row[:3]
            if n != phase:
                raise ValueError(name, i, phase, n)
            prev = previous[i]
            if flags & 2 and not (prev and prev[1] & 2):
                r["clocks"] += 1
                if prev and prev[1] & 8 and not prev[1] & 4:
                    if prev[2] != 0x67 or not prev[1] & 16:
                        raise ValueError("vdot.vv", name, i, phase, prev[:3])
                    if not r["issued"]:
                        r["first_phase"] = phase
                    elif phase - r["last_phase"] == 2:
                        r["consecutive"] += 1
                    r["issued"] += 1
                    r["last_phase"] = phase
                    score = sum(a * b for a, b in zip(prev[3:11], prev[19:27]))
                    pending = (phase + 2, score & 0xffffffff)
                    expected[i].append(pending)
            valid = bool(flags & 32 and not flags & 4)
            if expected[i] and phase >= expected[i][0][0]:
                at, value = expected[i][0]
                if phase != at + (0 if flags & 1 else 1) or row[-4:] != (value, 0, 0, 0):
                    raise ValueError("vdot writeback", name, i, phase, row[-4:], at, value)
                if flags & 1:
                    high_valid[i] = valid
                    if valid:
                        r["valid"] += 1
                    elif inactive is not None:
                        inactive.append(dict(name=name, unit=i, issue_phase=at-2, result_phase=at,
                                             score=value if value < 2**31 else value-2**32))
                else:
                    if high_valid[i] != valid:
                        raise ValueError("out.valid changed within cycle", name, i, phase)
                    expected[i].pop(0)
                if valid:
                    r["checked"] += 4
            elif valid:
                raise ValueError("output without input", name, i, phase)
            previous[i] = row
            r["phases"] += 1
    for i, r in enumerate(result):
        skipped = 0 if inactive is None else sum(item["unit"] == i for item in inactive)
        if expected[i] or r["issued"] != r["valid"] + skipped or r["checked"] != 8 * r["valid"]:
            raise ValueError("unmatched issue or writeback", r)
    return result


def load(name):
    with gzip.open(root / f"fixed8-{name}-ports.bin.gz", "rb") as stream:
        return examine(name, stream)


def archive(name, source):
    target = root / f"fixed8-{name}-ports.bin.gz"
    meta = read(root / f"fixed8-{name}-capture.csv")[0]
    if source.stat().st_size != int(meta["bytes"]):
        raise ValueError("incomplete half-cycle stream", name)
    with source.open("rb") as src, gzip.open(target, "wb", compresslevel=5) as out:
        shutil.copyfileobj(src, out, 1024 * 1024)
    data = load(name)
    save(f"control/fixed8-{name}-trace.csv", data)
    print(name, source.stat().st_size, "B ->", target.stat().st_size, "B")
    return data


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description="用两个点积实例的真实输入复算低八项乘加和四个写回字")
    cli.add_argument("name", choices=("small", "reuse", "row", "group2", "group4"))
    cli.add_argument("--archive", type=Path, help="从指定的 ports.bin 保存压缩副本")
    args = cli.parse_args()
    data = archive(args.name, args.archive) if args.archive else load(args.name)
    for unit in data:
        print(unit)
