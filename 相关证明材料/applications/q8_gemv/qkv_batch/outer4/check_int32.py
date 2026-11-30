#!/usr/bin/env python3
"""Generate the shared RTL arithmetic inputs and compare the NEMU INT32 dump."""

import argparse
import csv
from pathlib import Path
import struct
import sys


def signed_byte(value):
    return (value + 128) % 256 - 128


def operands():
    weights = [[signed_byte(row * 71 + k * 17 - 128) for k in range(32)] for row in range(4)]
    activations = [[signed_byte(token * 47 - k * 29 + 127) for k in range(32)] for token in range(4)]
    return weights, activations


def expected_words(weights, activations):
    for step in range(1, 9):
        for token, vector in enumerate(activations):
            for row, weight in enumerate(weights):
                total = sum(weight[k] * vector[k] for k in range(4 * step))
                yield step, token, row, total


def emit(stream, weights, activations):
    stream.write("    .balign 16\nweights:\n")
    for k in range(0, 32, 4):
        packed = [value for weight in weights for value in weight[k:k + 4]]
        stream.write("    .byte " + ", ".join(map(str, packed)) + "\n")
    stream.write("activations:\n")
    for k in (0, 16):
        for vector in activations:
            stream.write("    .byte " + ", ".join(map(str, vector[k:k + 16])) + "\n")
    stream.write("expected_words:\n")
    for _, _, _, value in expected_words(weights, activations):
        stream.write(f"    .word {value}\n")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    actions = parser.add_subparsers(dest="action", required=True)
    generate = actions.add_parser("generate")
    generate.add_argument("include", type=Path)
    compare = actions.add_parser("compare")
    compare.add_argument("dump", type=Path)
    args = parser.parse_args()
    weights, activations = operands()
    if args.action == "generate":
        with args.include.open("w", encoding="ascii", newline="\n") as stream:
            emit(stream, weights, activations)
    else:
        observed = struct.unpack("<128i", args.dump.read_bytes())
        expected = list(expected_words(weights, activations))
        if any(row[3] != value for row, value in zip(expected, observed)):
            raise SystemExit("NEMU INT32 values differ from the scalar reference")
        writer = csv.writer(sys.stdout, lineterminator="\n")
        writer.writerow(("step", "token", "row", "expected_int32", "nemu_int32"))
        for row, value in zip(expected, observed):
            writer.writerow((*row, value))


if __name__ == "__main__":
    main()
