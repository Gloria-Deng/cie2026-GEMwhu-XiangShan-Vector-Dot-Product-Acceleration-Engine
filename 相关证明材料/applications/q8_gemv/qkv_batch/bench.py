#!/usr/bin/env python3
"""Build and measure the Stories15M layer-0 QKV batch experiment."""

import argparse
import csv
import os
from pathlib import Path
import re
import struct
import subprocess
import sys

ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT.parent))
from measure import BAREMETAL, FLAGS, command, load_llama_projection, tool, valid_execution

SIZES = (1, 2, 4, 8, 16)
PIECES = ["▁" + word for word in "Once upon a time there was a little girl who lived in a small village".split()]


def cases_for(sizes):
    return [("rvv_pack", 0, 0)] + [
        (method, mode, size)
        for size in sizes for method, mode in [("rvv_outer", 1), ("dot16", 2)]
    ]


CASES = cases_for(SIZES)


def load_experiment(model):
    from gguf import GGMLQuantizationType, GGUFReader, dequantize, quantize
    import numpy as np

    (rows, columns, _), (weights, bos), original = load_llama_projection(model, full_qkv=True)
    if (rows, columns) != (864, 288):
        raise ValueError(f"Expected the Stories15M 864x288 QKV projection, got {rows}x{columns}")
    reader = GGUFReader(model)
    token_ids = {token: index for index, token in enumerate(reader.get_field("tokenizer.ggml.tokens").contents())}
    bos_id = reader.get_field("tokenizer.ggml.bos_token_id").contents()
    chosen_ids = [bos_id, *(token_ids[piece] for piece in PIECES)]
    epsilon = reader.get_field("llama.attention.layer_norm_rms_epsilon").contents()
    tensors = {tensor.name: tensor for tensor in reader.tensors}
    embedding = tensors["token_embd.weight"]
    norm = tensors["blk.0.attn_norm.weight"]
    norm_values = dequantize(norm.data, norm.tensor_type)
    inputs = list(bos)
    for token in chosen_ids[1:]:
        hidden = dequantize(embedding.data[token], embedding.tensor_type)
        rms = np.sqrt(np.mean(hidden * hidden, dtype=np.float64) + epsilon)
        normalized = (hidden / np.float32(rms)) * norm_values
        q8 = quantize(normalized, GGMLQuantizationType.Q8_0)
        inputs.extend((block[0], block[1:]) for block in struct.iter_unpack("<H32b", q8.tobytes()))
    scale_bits = sorted({scale for source in (weights, inputs) for scale, _ in source})
    scales = {scale: struct.unpack("<e", struct.pack("<H", scale))[0] for scale in scale_bits}
    blocks = columns // 32
    w_values = np.array([v for _, v in weights], dtype=np.int8).reshape(rows, blocks, 32)
    x_values = np.array([v for _, v in inputs], dtype=np.int8).reshape(len(chosen_ids), blocks, 32)
    w_scales = np.array([scales[s] for s, _ in weights], dtype=np.float32).reshape(rows, blocks)
    x_scales = np.array([scales[s] for s, _ in inputs], dtype=np.float32).reshape(len(chosen_ids), blocks)
    dots = np.einsum("tbi,rbi->trb", x_values, w_values, dtype=np.int32)
    block_results = dots.astype(np.float32) * (x_scales[:, None, :] * w_scales[None, :, :])
    reference = np.zeros((len(chosen_ids), rows), dtype=np.float32)
    for block in range(blocks):
        reference += block_results[:, :, block]
    metadata = original + "\n" + (
        f"token_ids={','.join(map(str, chosen_ids))}\n"
        f"token_pieces=BOS,{','.join(PIECES)}\n"
        "batch_input=take the first N embedding rows above, then apply layer-0 RMSNorm and Q8_0 quantization\n"
        "output_order=token,then Q/K/V row\n"
    )
    return weights, inputs, scales, reference.view(np.uint32).ravel(), metadata


def write_scale_table(path):
    with path.open("w", encoding="ascii") as out:
        print("/* IEEE 754 binary16 to float, indexed by the original 16 bits. */", file=out)
        print("const float qkv_scale[1 << 16] = {", file=out)
        for bits in range(1 << 16):
            magnitude = bits & 0x7fff
            if magnitude < 0x7c00:
                value = struct.unpack("<e", struct.pack("<H", bits))[0]
                literal = f"{value.hex()}f"
            else:
                sign = "-" if bits & 0x8000 else ""
                special = "__builtin_inff()" if magnitude == 0x7c00 else '__builtin_nanf("")'
                literal = sign + special
            print(f"    {literal},", file=out)
        print("};", file=out)


def write_inputs(directory, model, sizes):
    weights, inputs, scales, expected, metadata = load_experiment(model)
    batches = f"batch_sizes={','.join(map(str, sizes))}\n"
    (directory / "inputs_source.txt").write_text(metadata + batches, encoding="utf-8")
    with (directory / "inputs.h").open("w", encoding="utf-8") as out:
        print('#include "qkv_scale_table.inc"', file=out)
        for name, blocks in [("weights", weights), ("inputs", inputs)]:
            print(f"static const qkv_q8_block {name}[] __attribute__((aligned(64))) = {{", file=out)
            for bits, values in blocks:
                print(f"    {{{bits:#06x}, {{{', '.join(map(str, values))}}}}},", file=out)
            print("};", file=out)
        print("static const uint32_t expected[] = {", file=out)
        for i in range(0, len(expected), 8):
            print("    " + ", ".join(f"0x{value:08x}u" for value in expected[i:i + 8]) + ",", file=out)
        print("};", file=out)
        print("#if METHOD == 1 || (METHOD == 0 && defined(FUNCTIONAL_ONLY))", file=out)
        print("static const qkv_rvv_block ready_weights[] __attribute__((aligned(64))) = {", file=out)
        blocks_per_row, tile_rows = 9, 8
        for row in range(0, len(weights) // blocks_per_row, tile_rows):
            for block in range(blocks_per_row):
                tile = [weights[(row + lane) * blocks_per_row + block] for lane in range(tile_rows)]
                print("    {.weights = {", file=out)
                for column in zip(*(values for _, values in tile)):
                    print("        {" + ", ".join(map(str, column)) + "},", file=out)
                scale_literals = ", ".join(f"{scales[bits].hex()}f" for bits, _ in tile)
                print("    }, .scales = {" + scale_literals + "}},", file=out)
        print("};\n#endif", file=out)


def build(args):
    args.out.mkdir(parents=True)
    write_scale_table(args.out / "qkv_scale_table.inc")
    write_inputs(args.out, args.model, args.sizes)
    gcc, objcopy, nm = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm"))
    flags = [*FLAGS, "-ffp-contract=off", "-ffunction-sections", "-fdata-sections"]
    kernel = args.out / "qkv.o"
    command([gcc, *flags, "-Wall", "-Wextra", "-c", ROOT / "qkv.c", "-o", kernel])
    rows = []
    for method, mode, batch in cases_for(args.sizes):
        name = f"{method}_{batch:02}"
        elf = args.out / f"{name}.elf"
        image = elf.with_suffix(".bin")
        command([
            gcc, *flags, "-Wl,--gc-sections", "-DENABLE_FP", f"-DMETHOD={mode}", f"-DBATCH={batch}",
            *(["-DFUNCTIONAL_ONLY"] if args.functional else []), "-I", args.out,
            "-T", BAREMETAL / "link_landing.ld", "-o", elf, BAREMETAL / "start.S",
            ROOT / "measure.c", kernel, "-lgcc",
        ])
        command([objcopy, "-O", "binary", elf, image])
        symbols = command([nm, "-n", elf])
        stop = re.search(r"^([0-9a-f]+) T OK_TRAP$", symbols, re.M)[1]
        bad = re.search(r"^([0-9a-f]+) T BAD_TRAP$", symbols, re.M)[1]
        rows.append((name, method, batch, image.name, hex(int(stop, 16)), hex(int(bad, 16))))
    with (args.out / "programs.csv").open("w", encoding="utf-8", newline="") as out:
        writer = csv.writer(out)
        writer.writerow(["name", "method", "tokens", "image", "ok_pc", "bad_pc"])
        writer.writerows(rows)


def run(args):
    with (args.programs / "programs.csv").open(encoding="utf-8", newline="") as source:
        case = list(csv.DictReader(source))[args.case]
    raw_path = args.out / f"{case['name']}.txt"
    run_dir = args.out / case["name"]
    run_dir.mkdir(parents=True, exist_ok=True)
    stop = int(case["ok_pc"], 16)
    image = (args.programs / case["image"]).resolve()
    # 16 tokens is the longest workload. Every case stops on its success instruction.
    limit = 20_000_000
    if args.emu:
        cmd = [args.emu.resolve(), "-i", image, f"--diff={args.library.resolve()}",
               "--ram-size=256MB", "--no-squash", "-s", "1", "-C", str(limit)]
    else:
        cmd = [args.nemu_runner.resolve(), args.library.resolve(), image,
               hex(stop), case["bad_pc"], hex(stop + 4), str(limit)]
    with raw_path.open("w", encoding="utf-8") as raw:
        process = subprocess.run(cmd, cwd=run_dir, stdout=raw, stderr=subprocess.STDOUT)
    record = raw_path.read_text(encoding="utf-8", errors="replace")
    if not args.emu:
        if process.returncode or f"IMAGE PASS pc={hex(stop)} " not in record:
            raise SystemExit(f"{case['name']} failed, see {raw_path}")
        print(f"{case['name']} NEMU PASS", flush=True)
        return
    passed, pc = valid_execution(record, process.returncode, stop, terminal="HIT GOOD TRAP")
    measured = re.findall(r"QKV_CYCLES=(\d+)", record)
    if not passed or pc != stop or len(measured) != 1:
        raise SystemExit(f"{case['name']} failed, see {raw_path}")
    with (args.out / f"{case['name']}.csv").open("w", encoding="utf-8", newline="") as out:
        writer = csv.writer(out)
        writer.writerow(["method", "tokens", "cycles", "matched_fp32", "terminal_pc", "output"])
        count = 864 * int(case["tokens"])
        writer.writerow([case["method"], case["tokens"], measured[0], count, hex(pc), raw_path.name])
    print(f"{case['name']} DiffTest PASS cycles={measured[0]} matched_fp32={count}", flush=True)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="action", required=True)
    build_parser = sub.add_parser("build")
    build_parser.add_argument("--out", type=Path, required=True)
    build_parser.add_argument("--model", type=Path, required=True)
    build_parser.add_argument("--prefix", default="riscv-none-elf-")
    build_parser.add_argument("--functional", action="store_true")
    build_parser.add_argument("--sizes", type=int, nargs="+", choices=range(1, 17), default=SIZES)
    table_parser = sub.add_parser("scale-table", help="Generate a model-independent Q8_0 scale table as C source.")
    table_parser.add_argument("--out", type=Path, required=True)
    run_parser = sub.add_parser("run")
    run_parser.add_argument("--programs", type=Path, required=True)
    run_parser.add_argument("--out", type=Path, required=True)
    run_parser.add_argument("--library", type=Path, required=True)
    run_parser.add_argument("--case", type=int, default=os.environ.get("SLURM_ARRAY_TASK_ID"), choices=range(len(CASES)))
    backend = run_parser.add_mutually_exclusive_group(required=True)
    backend.add_argument("--emu", type=Path)
    backend.add_argument("--nemu-runner", type=Path)
    args = parser.parse_args()
    if args.action == "build":
        build(args)
    elif args.action == "scale-table":
        args.out.parent.mkdir(parents=True, exist_ok=True)
        write_scale_table(args.out)
    elif args.case is None:
        run_parser.error("--case or SLURM_ARRAY_TASK_ID is required")
    else:
        run(args)
