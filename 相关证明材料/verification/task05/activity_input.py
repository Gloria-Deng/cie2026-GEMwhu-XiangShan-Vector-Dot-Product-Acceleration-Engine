#!/usr/bin/env python3
"""Prepare identical cycle inputs for the mapped dot circuits."""

import argparse
from pathlib import Path
import struct
import sys


def q4_records(image, disassembly):
    sys.path.insert(0, str(Path(__file__).resolve().parents[2] / "applications/q4_gemv"))
    from bench import read_input_image

    weights, activations, _ = read_input_image(image, disassembly)
    inputs = list(struct.iter_unpack("<H32b", activations))
    for index, (_, *packed) in enumerate(struct.iter_unpack("<H16B", weights)):
        _, *values = inputs[index % len(inputs)]
        acc = 0
        for half in range(2):
            old = acc
            vector = values[16 * half:16 * (half + 1)]
            acc += sum((((byte >> (4 * half)) & 15) - 8) * value
                       for byte, value in zip(packed, vector))
            a = int.from_bytes(bytes(packed), "little")
            b = int.from_bytes(struct.pack("<16b", *vector), "little")
            yield f"{a:032x} {b:032x} 2 {half:x} {old & 0xffffffff:08x} {acc & 0xffffffff:08x}"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    timing = parser.add_mutually_exclusive_group()
    timing.add_argument("--bubbles", dest="idle_cycles", action="store_const", const=1)
    timing.add_argument("--idle-cycles", type=int)
    parser.set_defaults(idle_cycles=0)
    parser.add_argument("--idle-operands", choices=("changing", "held"), default="changing",
                        help="drive another real operand pair or hold the last pair during idle cycles")
    parser.add_argument("--fixed-eight", action="store_true",
                        help="decode Q4_0 operands into independent eight-term dots")
    inputs = parser.add_mutually_exclusive_group(required=True)
    inputs.add_argument("--q4-image", nargs=2, type=Path, metavar=("BIN", "DIS"))
    inputs.add_argument("--lowbit-input", type=Path)
    parser.add_argument("--skip-first", type=int, default=0)
    parser.add_argument("--skip-last", type=int, default=0)
    args = parser.parse_args()
    if args.q4_image:
        records = list(q4_records(*args.q4_image))
    else:
        records = args.lowbit_input.read_text(encoding="ascii").splitlines()
    records = records[args.skip_first:len(records) - args.skip_last]
    if not records or args.idle_cycles < 0:
        parser.error("expected at least one input and a nonnegative idle cycle count")
    with args.output.open("w", encoding="ascii", newline="\n") as out:
        if args.fixed_eight:
            for line in records:
                a, b, mode, select, _, _ = (int(value, 16) for value in line.split())
                if mode != 2:
                    parser.error("--fixed-eight requires Q4_0 input")
                for group in range(2):
                    start = 8 * group
                    weights = [((a >> (8 * i + 4 * select)) & 15) - 8
                               for i in range(start, start + 8)]
                    activations = struct.unpack("<8b", (b >> (64 * group) & (2**64 - 1))
                                                .to_bytes(8, "little"))
                    expected = sum(x * y for x, y in zip(weights, activations))
                    dot_a = int.from_bytes(struct.pack("<8b", *weights), "little")
                    dot_b = int.from_bytes(struct.pack("<8b", *activations), "little")
                    out.write(f"{dot_a:032x} {dot_b:032x} {expected & 0xffffffff:08x}\n")
            return
        for index, line in enumerate(records):
            out.write(f"1 {line}\n")
            for idle in range(args.idle_cycles):
                next_group = (index + len(records) // 2 + idle) % len(records)
                idle_line = records[next_group] if args.idle_operands == "changing" else line
                out.write(f"0 {idle_line}\n")
        # Flush the final pipeline result with operands held.
        if not args.idle_cycles:
            out.write(f"0 {records[-1]}\n")


if __name__ == "__main__":
    main()
