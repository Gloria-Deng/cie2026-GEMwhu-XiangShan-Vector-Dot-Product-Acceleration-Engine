"""Run the same Q8_0 test on the host or in a RISC-V Linux guest."""

import argparse
import csv
import os
from pathlib import Path
import struct
import subprocess
from tempfile import TemporaryDirectory


def write_case(output_dir):
    rows, columns = 32, 32
    activation = [(31 * i + 11) % 256 - 128 for i in range(columns)]
    weights = [
        [(17 * (row * columns + i) + 13) % 256 - 128 for i in range(columns)]
        for row in range(rows)
    ]
    dots = [sum(w * x for w, x in zip(row, activation)) for row in weights]
    expected = struct.pack("<32f", *(dot * 0.5 for dot in dots))
    block = struct.Struct("<H32b")

    output_dir.mkdir(parents=True, exist_ok=True)
    weight_file = output_dir / "weights.bin"
    input_file = output_dir / "activation.bin"
    weight_file.write_bytes(b"".join(block.pack(0x3800, *row) for row in weights))
    input_file.write_bytes(block.pack(0x3c00, *activation))
    (output_dir / "expected.bin").write_bytes(expected)
    return dots, expected


def check(module, runner, output_dir):
    dots, expected = write_case(output_dir)
    weight_file = output_dir / "weights.bin"
    input_file = output_dir / "activation.bin"
    result_file = output_dir / "output.bin"
    subprocess.run(
        [
            *runner,
            "--device=local-task",
            f"--module={module}",
            "--function=project",
            f"--input=1088xi8=@{weight_file}",
            f"--input=34xi8=@{input_file}",
            f"--output=@{result_file}",
        ],
        check=True,
    )
    compare_outputs(dots, expected, result_file.read_bytes(), output_dir / "fp32.csv")


def compare_outputs(dots, expected, actual, report):
    want = struct.unpack("<32I", expected)
    got = struct.unpack("<32I", actual)
    with report.open("w", encoding="ascii", newline="") as target:
        writer = csv.writer(target)
        writer.writerow(("row", "integer_dot", "expected_fp32", "actual_fp32"))
        for row, (dot, a, b) in enumerate(zip(dots, want, got)):
            writer.writerow((row, dot, f"0x{a:08x}", f"0x{b:08x}"))
    for row, (a, b) in enumerate(zip(want, got)):
        if a != b:
            raise SystemExit(f"Row {row}: expected 0x{a:08x}, got 0x{b:08x}")
    print(f"IREE Q8_0: {len(want)} FP32 bitwise matches")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("module", type=Path)
    parser.add_argument("--output-dir", type=Path)
    parser.add_argument("--runner", nargs=argparse.REMAINDER)
    args = parser.parse_args()
    runner = args.runner or [os.environ.get("IREE_RUN_MODULE", "iree-run-module")]
    if args.output_dir:
        check(args.module, runner, args.output_dir)
    else:
        with TemporaryDirectory() as temp:
            check(args.module, runner, Path(temp))
