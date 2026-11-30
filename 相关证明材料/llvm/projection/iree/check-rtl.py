"""Compare the FP32 words printed by the IREE application on XiangShan."""

import argparse
from pathlib import Path
import re
import struct

from check import compare_outputs, write_case


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("uart", type=Path)
    parser.add_argument("output_dir", type=Path)
    args = parser.parse_args()
    uart = args.uart.read_text(encoding="utf-8", errors="replace")
    matches = re.findall(r"^IREE_FP32_BITS((?: [0-9a-f]{8}){32})\r?$", uart, re.MULTILINE)
    if len(matches) != 1:
        raise SystemExit("Expected one UART line with 32 FP32 words")
    words = [int(word, 16) for word in matches[0].split()]
    actual = struct.pack("<32I", *words)
    dots, expected = write_case(args.output_dir)
    (args.output_dir / "output.bin").write_bytes(actual)
    compare_outputs(dots, expected, actual, args.output_dir / "fp32.csv")


if __name__ == "__main__":
    main()
