from pathlib import Path
import csv

methods = ("upstream_rvv", "software_decode", "hardware_packed")
consistent = Path("consistent-time")
sources = (Path("rvv-retry-4640764"), consistent, consistent)
full = Path("qkv-output")
columns = ("method", "seed", "cycles", "matched_fp32_rows", "matched_integer_blocks")


def read_case(directory, method, integer_blocks):
    path = directory / f"{method}_seed1.csv"
    with path.open(encoding="ascii", newline="") as stream:
        row, = csv.DictReader(stream)
    row.setdefault("matched_integer_blocks", "0")
    if row["method"] != method or int(row["seed"]) != 1 or int(row["matched_fp32_rows"]) != 864:
        raise SystemExit(f"Unexpected projection totals in {path}")
    if int(row["matched_integer_blocks"]) != integer_blocks:
        raise SystemExit(f"Unexpected integer comparison totals in {path}")
    return row


def write_cases(destination, rows):
    with destination.open("w", encoding="ascii", newline="") as stream:
        writer = csv.DictWriter(stream, columns)
        writer.writeheader()
        writer.writerows(rows)


single = [read_case(directory, method, 0) for directory, method in zip(sources, methods)]
checked = [read_case(full, method, 7776) for method in methods[1:]]
write_cases(consistent / "cycles.csv", single)
write_cases(full / "cycles-checked.csv", checked)
cycles = {row["method"]: int(row["cycles"]) for row in single}
hardware = cycles["hardware_packed"]
for method in methods[:2]:
    difference = cycles[method] - hardware
    print(method, f"saved={difference}", f"percent={100 * difference / cycles[method]:.6f}",
          f"ratio={cycles[method] / hardware:.6f}")
