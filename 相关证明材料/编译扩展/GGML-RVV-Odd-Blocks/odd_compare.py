"""Compare a pair of GGML builds using the shipped CPU type-trait reproducer."""
import argparse
import csv
import io
import os
from pathlib import Path
import subprocess
import tempfile


def measure(src, libraries):
    check = Path(__file__).with_name("odd_check.sh").resolve()
    widths = (128, 256, 512) if os.environ.get("QEMU_RISCV64") else ("native",)
    records = []
    with tempfile.TemporaryDirectory() as work:
        for label, lib in zip(("old", "fixed"), libraries):
            for width in widths:
                run = subprocess.run(
                    ["bash", check, src, lib, Path(work) / "dot"],
                    env=dict(os.environ, VLEN=str(width)), stdout=subprocess.PIPE, text=True)
                batch = list(csv.DictReader(io.StringIO(run.stdout)))
                if run.returncode not in (0, 1) or len(batch) != 10:
                    raise RuntimeError(f"{label} {width} failed to run all ten cases")
                records.extend(dict(library=label, vlen=width, **row) for row in batch)
            for fmt in ("IQ4_NL", "MXFP4"):
                subset = [r for r in records if r["library"] == label and r["format"] == fmt]
                print(label, fmt, sum(int(r["failed"]) for r in subset), "of",
                      sum(int(r["rows"]) for r in subset), "outputs differ")
    return records


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("before", type=Path)
    parser.add_argument("after", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    rows = measure(args.source, (args.before, args.after))
    with args.output.open("w", newline="", encoding="utf8") as f:
        out = csv.DictWriter(f, fieldnames=rows[0])
        out.writeheader()
        out.writerows(rows)
    return int(any(int(row["failed"]) for row in rows if row["library"] == "fixed"))


if __name__ == "__main__":
    raise SystemExit(main())
