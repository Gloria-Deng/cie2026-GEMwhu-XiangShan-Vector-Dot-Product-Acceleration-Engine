#!/usr/bin/env python3
"""Build matched Q8_0 bare-metal projections for NEMU and Kunminghu V2."""

import argparse
from concurrent.futures import ThreadPoolExecutor
import csv
import os
from pathlib import Path
import re
import struct
import sys

ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT.parent))
from bench import BAREMETAL, FLAGS, command, load_experiment, tool, write_scale_table

METHODS = {
    "rvv_pack": 0, "rvv_ready": 1, "dot16": 2, "outer4_ready": 3,
    "outer4_pack": 4, "rvv_first": 5, "outer4_first": 6, "outer4_ggml": 7,
}
PHASE_METHODS = {"llvm_rvv": 8, "llvm_dot16": 9, "empty": 10}
METHODS.update(PHASE_METHODS)


def workload(args):
    import numpy as np

    weights, inputs, _, original, metadata = load_experiment(args.model)
    rows, columns = 864, 288
    if args.workload == "ffn":
        # Import the sequence reference after switching the local bench module.
        sys.modules.pop("bench")
        sys.path.insert(0, str(ROOT.parent.parent / "transformer_layer" / "sequence"))
        from reference import Model, Reference, Q8, quantize, rms_norm

        model = Model(args.model)
        layer = model.layers[0]
        state = Reference(model, "f32", layers=1)
        token_ids = [int(token) for token in re.search(r"(?m)^token_ids=(.*)$", metadata)[1].split(",")]
        blocks = model.dim // 32
        rows, columns = model.hidden, model.dim
        weights = list(struct.iter_unpack("<H32b", layer["ffn_gate"].tobytes()))
        inputs = []
        for token in token_ids:
            traced, _ = state.step(token)
            attended = traced[model.dim * 3:model.dim * 4]
            from reference import projection, dequantize
            residual = dequantize(model.embedding[token], Q8) + projection(
                layer["attn_output"], quantize(attended, Q8))
            ffn_input = quantize(rms_norm(residual, layer["ffn_norm"], model.epsilon), Q8)
            inputs.extend(struct.iter_unpack("<H32b", ffn_input.tobytes()))
        assert len(inputs) == 16 * blocks
        metadata = f"tensor=blk.0.ffn_gate.weight\ntoken_ids={','.join(map(str, token_ids))}\n"
    else:
        weights = [(scale, *values) for scale, values in weights]
        inputs = [(scale, *values) for scale, values in inputs]
        if args.workload == "tail" or args.shape:
            rows, columns = args.shape or (19, 65)
            if rows > 864:
                from gguf import GGMLQuantizationType, GGUFReader
                classifier = next(tensor for tensor in GGUFReader(args.model).tensors
                                  if tensor.name == "output.weight")
                if classifier.tensor_type != GGMLQuantizationType.Q8_0:
                    raise ValueError("Expected a Q8_0 output.weight")
                weights = list(struct.iter_unpack("<H32b", classifier.data[:rows].tobytes()))
                metadata += "tensor=output.weight; activation=layer-0 QKV input\n"
            blocks = (columns + 31) // 32

            def crop(source, count):
                output = []
                for row in range(count):
                    output.extend(source[row * 9:row * 9 + blocks])
                    count_k = columns % 32
                    if count_k:
                        output[-1] = (*output[-1][:count_k + 1], *([0] * (32 - count_k)))
                return output

            weights, inputs = crop(weights, rows), crop(inputs, 16)
            metadata += f"slice={rows} rows and {columns} input columns; zero-fill the last Q8_0 block\n"

    blocks = (columns + 31) // 32

    def split(source, count):
        values = np.asarray([entry[1:] for entry in source], dtype=np.int8).reshape(count, blocks, 32)
        scales = np.asarray([entry[0] for entry in source], dtype="<u2").view("<f2")
        return values, scales.astype(np.float32).reshape(count, blocks)

    w, ws = split(weights, rows)
    x, xs = split(inputs, 16)
    dots = np.einsum("tbi,rbi->trb", x, w, dtype=np.int32)
    result = np.zeros((16, rows), dtype=np.float32)
    for block in range(blocks):
        result += dots[:, :, block].astype(np.float32) * (xs[:, block, None] * ws[None, :, block])
    expected = result.view(np.uint32).ravel()
    if args.workload == "qkv" and not args.shape and not np.array_equal(expected, original):
        raise ValueError("QKV results differ from the existing independent calculation")
    return rows, columns, weights, inputs, expected, metadata


def write_workload(path, rows, blocks, weights, inputs, expected):
    with path.open("w", encoding="ascii") as out:
        print('#include "qkv_scale_table.inc"', file=out)
        for name, data in (("weights", weights), ("inputs", inputs)):
            print(f"static const qkv_q8_block {name}[] __attribute__((aligned(64))) = {{", file=out)
            for scale, *values in data:
                print(f"  {{{scale:#06x}, {{{', '.join(map(str, values))}}}}},", file=out)
            print("};", file=out)
        print("static const uint32_t expected[] = {", file=out)
        for i in range(0, len(expected), 8):
            print("  " + ", ".join(f"0x{value:08x}u" for value in expected[i:i + 8]) + ",", file=out)
        print("};", file=out)
        for width, stride, typename, name, methods in (
            (8, 1, "qkv_rvv_block", "rvv_weights", "METHOD == 0 || METHOD == 1"),
            (4, 4, "q8_outer4_block", "outer4_weights", "METHOD == 3 || METHOD == 4"),
        ):
            print(f"#if {methods}\nstatic const {typename} {name}[] __attribute__((aligned(64))) = {{", file=out)
            for start in range(0, rows, width):
                for block in range(blocks):
                    tile = [weights[row * blocks + block] if row < rows else (0,) * 33
                            for row in range(start, start + width)]
                    print("  {.weights = {", file=out)
                    for k in range(0, 32, stride):
                        chunks = [entry[k + 1:k + stride + 1] for entry in tile]
                        if stride == 1:
                            values = ", ".join(str(chunk[0]) for chunk in chunks)
                        else:
                            values = ", ".join("{" + ", ".join(map(str, chunk)) + "}" for chunk in chunks)
                        print(f"    {{{values}}},", file=out)
                    scales = [struct.unpack("<e", struct.pack("<H", entry[0]))[0] for entry in tile]
                    print("  }, .scales = {" + ", ".join(f"{x.hex()}f" for x in scales) + "}},", file=out)
            print("};\n#endif", file=out)


def build(args):
    args.out.mkdir(parents=True, exist_ok=True)
    rows, columns, weights, inputs, expected, metadata = workload(args)
    blocks = (columns + 31) // 32
    (args.out / "inputs_source.txt").write_text(metadata + f"shape={rows}x{columns}\n", encoding="utf-8")
    write_workload(args.out / "workload.h", rows, blocks, weights, inputs, expected)
    write_scale_table(args.out / "qkv_scale_table.inc")
    gcc, objcopy, nm = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm"))
    linker = (ROOT.parent.parent / "transformer_layer" / "link.ld" if rows > 864
              else BAREMETAL / "link_landing.ld")
    flags = [*FLAGS, "-ffp-contract=off", "-ffunction-sections", "-fdata-sections",
             f"-DQKV_CONFIG_ROWS={rows}", f"-DQKV_CONFIG_BLOCKS={blocks}"]
    if args.functional:
        flags += ["-DFUNCTIONAL_ONLY"]
    if args.standard:
        flags += ["-DQ8_OUTER4_STANDARD"]
    objects = []
    for source in (ROOT.parent / "qkv.c", ROOT / "q8_outer4.c"):
        obj = args.out / source.with_suffix(".o").name
        command([gcc, *flags, "-Wall", "-Wextra", "-c", source, "-o", obj])
        objects.append(obj)

    def image(case):
        method, batch = case
        name = f"{method}_{batch:02}"
        elf = args.out / f"{name}.elf"
        binary = elf.with_suffix(".bin")
        repeat = args.repeat and batch > 0 and not method.endswith("_first")
        timing_flags = ["-DMEASURE_REPEAT"] if repeat else []
        if args.llvm:
            timing_flags += ["-DPHASE_TIMING", f"-DPHASE_COLUMNS={columns}"]
        extra_objects = [args.llvm / method / "projection.o"] if method in ("llvm_rvv", "llvm_dot16") else []
        command([gcc, *flags, *timing_flags, "-Wl,--gc-sections", "-DENABLE_FP", f"-DMETHOD={METHODS[method]}",
                 f"-DBATCH={batch}", "-I", args.out, "-T", linker,
                 "-o", elf, BAREMETAL / "start.S", ROOT / "measure_outer4.c", *objects, *extra_objects, "-lgcc"])
        command([objcopy, "-O", "binary", elf, binary])
        symbols = command([nm, "-n", elf])
        pcs = [hex(int(re.search(rf"^([0-9a-f]+) T {label}_TRAP$", symbols, re.M)[1], 16))
               for label in ("OK", "BAD")]
        return name, method, batch, binary.name, *pcs, rows, columns, int(repeat)

    packs = [(method, 0) for method in args.methods if method.endswith("_pack")]
    projections = [(method, batch) for batch in args.sizes
                   for method in args.methods if not method.endswith("_pack") and method != "empty"]
    if "empty" in args.methods:
        projections.insert(0, ("empty", 0))
    cases = packs + projections
    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        records = list(pool.map(image, cases))
    with (args.out / "programs.csv").open("w", encoding="ascii", newline="") as out:
        writer = csv.writer(out, lineterminator="\n")
        writer.writerow(("name", "method", "tokens", "image", "ok_pc", "bad_pc", "rows", "columns", "repeat"))
        writer.writerows(records)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--model", type=Path, required=True)
    parser.add_argument("--prefix", default="riscv-none-elf-")
    parser.add_argument("--workload", choices=("qkv", "ffn", "tail"), default="qkv")
    parser.add_argument("--shape", type=int, nargs=2, metavar=("ROWS", "COLUMNS"))
    parser.add_argument("--llvm", type=Path, help="LLVM projection objects and matched timing")
    parser.add_argument("--methods", nargs="+", choices=METHODS,
                        default=[method for method in METHODS if method not in PHASE_METHODS])
    parser.add_argument("--sizes", nargs="+", type=int, choices=range(1, 17), default=list(range(1, 17)))
    parser.add_argument("--jobs", type=int, default=int(os.environ.get("SLURM_CPUS_PER_TASK", 4)))
    parser.add_argument("--functional", action="store_true")
    parser.add_argument("--standard", action="store_true")
    parser.add_argument("--repeat", action="store_true")
    args = parser.parse_args()
    if any(method in PHASE_METHODS for method in args.methods) and not args.llvm:
        parser.error("LLVM and empty-window measurements require --llvm")
    build(args)
