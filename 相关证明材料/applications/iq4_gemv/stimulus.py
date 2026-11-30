#!/usr/bin/env python3
"""Build cycle-by-cycle inputs from GGUF weights for the shared dot circuit."""

import argparse
from pathlib import Path
import struct

from gguf import GGMLQuantizationType as Quant, GGUFReader

from bench import CODEBOOK, TENSORS


def emit(stream, weights, activations, mode, select, old, expected):
    a = int.from_bytes(bytes(weights), "little")
    b = int.from_bytes(struct.pack("<16b", *activations), "little")
    stream.write(f"{a:032x} {b:032x} {mode:x} {select:x} {old & 0xffffffff:08x} "
                 f"{expected & 0xffffffff:08x}\n")


def iq4(stream, tensors, values):
    # Exercise all decode modes and the -128 multiplier input.
    codes = list(range(16))
    activation = [-128, 127] * 8
    for mode, weights in ((0, codes), (1, codes), (2, codes), (3, codes)):
        if mode == 0:
            dot = sum(w * x for w, x in zip(weights[:8], activation[:8]))
        elif mode == 1:
            dot = sum(w * x for w, x in zip(weights, activation))
        else:
            dot = sum(((w - 8) if mode == 2 else CODEBOOK[w]) * x
                      for w, x in zip(weights, activation))
        emit(stream, weights, activation, mode, 0, 0, dot)

    for name in TENSORS:
        tensor = tensors[name]
        if tensor.tensor_type != Quant.IQ4_NL:
            raise ValueError(f"{name} is not stored as IQ4_NL")
        for i, (_, *packed) in enumerate(struct.iter_unpack("<H16B", tensor.data[:32].tobytes())):
            dot = 0
            for half in range(2):
                before = dot
                x = values[i % 9][16 * half:16 * (half + 1)]
                dot += sum(CODEBOOK[(w >> (4 * half)) & 15] * a for w, a in zip(packed, x))
                emit(stream, packed, x, 3, half, before, dot)


def tq2(stream, tensors, values):
    tensor = tensors["blk.0.ffn_down.weight"]
    if tensor.tensor_type != Quant.TQ2_0:
        raise ValueError("The first down-projection must be stored as TQ2_0")
    vector = [a for block in values[:8] for a in block]
    for *packed, scale in struct.iter_unpack("<64BH", tensor.data[:32].tobytes()):
        dot = 0
        for base in (0, 32):
            for plane in range(4):
                for offset in (0, 16):
                    weights = packed[base + offset:base + offset + 16]
                    first = base * 4 + plane * 32 + offset
                    activation = vector[first:first + 16]
                    codes = [(w >> (2 * plane)) & 3 for w in weights]
                    if 3 in codes:
                        raise ValueError("Unexpected reserved code 3 in real TQ2_0 weights")
                    before = dot
                    dot += sum((code - 1) * x for code, x in zip(codes, activation))
                    emit(stream, weights, activation, 1, plane, before, dot)
    weights = [0, 1, 2, 3] * 4
    emit(stream, weights, [-128] * 16, 1, 0, 0, 0)
    emit(stream, [0] * 16, [-128] * 16, 1, 0, 0, 2048)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("mode", choices=("iq4", "tq2"))
    parser.add_argument("model", type=Path)
    parser.add_argument("activation", type=Path)
    parser.add_argument("out", type=Path)
    args = parser.parse_args()
    tensors = {t.name: t for t in GGUFReader(args.model).tensors}
    values = [x for _, *x in struct.iter_unpack("<H32b", args.activation.read_bytes())]
    with args.out.open("w", encoding="ascii") as stream:
        {"iq4": iq4, "tq2": tq2}[args.mode](stream, tensors, values)
