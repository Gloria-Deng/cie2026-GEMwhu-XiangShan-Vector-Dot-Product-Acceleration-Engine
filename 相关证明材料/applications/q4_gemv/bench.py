#!/usr/bin/env python3
"""Run one Stories15M Q4_0 QKV projection through each of three dot kernels."""

import argparse
import csv
import re
from pathlib import Path
import struct
import subprocess
import sys

ROOT = Path(__file__).resolve().parent
GEMM = ROOT.parent / "gemm"
BAREMETAL = GEMM / "baremetal"
sys.path.insert(0, str(GEMM))
from benchmark import FLAGS, command, tool, valid_execution

METHODS = ("upstream_rvv", "software_split", "hardware_packed")
EXPERIMENTS = {
    "row_table_once": ("ONCE",),
    "four_table": ("FOUR",),
    "four_table_once": ("FOUR", "ONCE"),
    "row_bits_once": ("BITS", "ONCE"),
    "four_bits_once": ("FOUR", "BITS", "ONCE"),
    "row_native_once": ("NATIVE", "ONCE"),
    "four_native_once": ("FOUR", "NATIVE", "ONCE"),
    "four_native_early_once": ("FOUR", "NATIVE", "SCALE_FIRST", "ONCE"),
    "four_vector_once": ("FOUR", "VECTOR", "BITS", "ONCE"),
    "four_init_table_once": ("FOUR", "INIT", "ONCE"),
    "four_init_bits_once": ("FOUR", "INIT", "BITS", "ONCE"),
    "four_init_native_once": ("FOUR", "INIT", "NATIVE", "ONCE"),
    "four_init_native_early_once": ("FOUR", "INIT", "NATIVE", "SCALE_FIRST", "ONCE"),
}
CHECKS = {"check_flh": "FLH", "check_fcvt": "FCVT",
          "check_vfwcvt": "VFWCVT", "check_bits": "BITS"}
WEIGHTS = tuple(f"blk.0.attn_{part}.weight" for part in "qkv")
ROWS, COLUMNS = 864, 288
FUNCTION = "ggml_vec_dot_q4_0_q8_0"
LOAD_COMMENT = "        // load elements"
SCALE = "        sumf += sumi*GGML_CPU_FP16_TO_FP32"


def read_model(model):
    import numpy as np
    from gguf import GGMLQuantizationType as Quant, GGUFEndian, GGUFReader, dequantize, quantize

    reader = GGUFReader(model)
    if reader.endianess != GGUFEndian.LITTLE or reader.get_field("general.architecture").contents() != "llama":
        raise ValueError("Expected a little-endian Llama GGUF")
    tensors = {tensor.name: tensor for tensor in reader.tensors}
    matrices = [tensors[name] for name in WEIGHTS]
    if any(t.tensor_type != Quant.Q4_0 or tuple(t.shape) != (COLUMNS, ROWS // 3) for t in matrices):
        raise ValueError("Expected three 288×288, native Q4_0 tensors")

    token = reader.get_field("tokenizer.ggml.bos_token_id").contents()
    epsilon = reader.get_field("llama.attention.layer_norm_rms_epsilon").contents()
    embedding = tensors["token_embd.weight"]
    norm = tensors["blk.0.attn_norm.weight"]
    hidden = dequantize(embedding.data[token], embedding.tensor_type)
    rms = np.sqrt(np.mean(hidden * hidden, dtype=np.float64) + epsilon)
    activation = (hidden / np.float32(rms)) * dequantize(norm.data, norm.tensor_type)
    q8 = quantize(activation, Quant.Q8_0).tobytes()
    packed = b"".join(t.data.tobytes() for t in matrices)
    description = (f"model={model.name}\n"
                   f"input=token_embd.weight[{token}] after layer-0 RMSNorm, quantized to Q8_0\n"
                   f"rms_epsilon={epsilon}\n")
    return packed, q8, description


def read_input_image(image, disassembly):
    binary = image.read_bytes()
    text = disassembly.read_text(encoding="utf-8")
    start = int(re.search(r"^([0-9a-f]+) <_start>:", text, re.M)[1], 16)

    def section(symbol, size):
        address = int(re.search(rf"# ([0-9a-f]+) <{symbol}>", text)[1], 16)
        offset = address - start
        part = binary[offset:offset + size]
        if len(part) != size:
            raise ValueError(f"{symbol} is outside {image}")
        return part

    return (section("weights", ROWS * (COLUMNS // 32) * 18),
            section("input", (COLUMNS // 32) * 34),
            f"input_image={image.name}\ninput_disassembly={disassembly.name}\n")


def generate_inputs(packed, q8, description, out, scale_override=None, sparse_table=False, fixed_layout=False):
    def fp32(value):
        return struct.unpack("<f", struct.pack("<f", value))[0]

    weights = list(struct.iter_unpack("<H16B", packed))
    inputs = list(struct.iter_unpack("<H32b", q8))
    if scale_override is not None:
        inputs[0] = (scale_override, *inputs[0][1:])
    blocks = COLUMNS // 32
    expected = []
    for row in range(ROWS):
        result = 0.0
        for weight, data in zip(weights[row * blocks:(row + 1) * blocks], inputs):
            width, *values = weight
            scale, *activations = data
            decoded = [(byte % 16) - 8 for byte in values] + [(byte // 16) - 8 for byte in values]
            dot = sum(w * x for w, x in zip(decoded, activations))
            term = fp32(fp32(dot * fp16(width)) * fp16(scale))
            result = fp32(result + term)
        expected.append(struct.unpack("<I", struct.pack("<f", result))[0])

    with (out / "inputs.h").open("w", encoding="ascii") as header:
        header.write(f"#define Q4_ROWS {ROWS}\n#define Q4_COLUMNS {COLUMNS}\n")
        for kind, name, values in (("q4", "weights", weights), ("q8", "input", inputs)):
            section = f' __attribute__((section(".q4_{name}")))' if fixed_layout else ""
            header.write(f"static const block_{kind}_0 {name}[]{section} = {{\n")
            for scale, *elements in values:
                header.write(f"    {{{scale:#06x}, {{{', '.join(map(str, elements))}}}}},\n")
            header.write("};\n")
        header.write("static const uint32_t expected[] = {\n")
        for value in expected:
            header.write(f"    0x{value:08x}u,\n")
        header.write("};\n")
    with (out / "scale_table.c").open("w", encoding="ascii") as source:
        section = ' __attribute__((section(".q4_table")))' if fixed_layout else ""
        source.write(f"const float q4_scale_table[1 << 16]{section} = {{\n")
        entries = (sorted({scale for scale, *_ in weights + inputs}) if sparse_table else
                   (bits for bits in range(1 << 16) if (bits & 0x7c00) != 0x7c00))
        for bits in entries:
            source.write(f"    [{bits:#06x}] = {fp16(bits).hex()}f,\n")
        source.write("};\n")
    with (out / "expected_fp32.csv").open("w", encoding="ascii", newline="") as record:
        writer = csv.writer(record)
        writer.writerow(["projection", "row", "fp32_bits"])
        for row, value in enumerate(expected):
            writer.writerow(["QKV"[row // (ROWS // 3)], row % (ROWS // 3), f"0x{value:08x}"])
    (out / "input_source.txt").write_text(
        description + f"weights={','.join(WEIGHTS)}\n"
        f"dimensions={ROWS}x{COLUMNS}\nq4_payload_and_scales_bytes={len(packed)}\n"
        f"first_activation_scale={inputs[0][0]:#06x}\n"
        "output_order=Q,K,V\n",
        encoding="ascii",
    )
    return [scale for scale, *_ in weights], [scale for scale, *_ in inputs]


def fp16(bits):
    return struct.unpack("<e", struct.pack("<H", bits))[0]


def kernel_source(upstream, method):
    source = upstream.read_text(encoding="utf-8")
    function = re.search(rf"^void {FUNCTION}\(.*?^\}}$", source, re.M | re.S)[0]
    preamble = '#include "ggml_blocks.h"\n#include <riscv_vector.h>\n'
    if method != METHODS[0]:
        preamble += '#include "vdot_q4.h"\n'
        first = function.index(LOAD_COMMENT)
        last = function.index(SCALE)
        helper = "software" if method == "software_split" else "packed"
        function = (
            function[:first].replace("    size_t vl = qk / 2;\n", "")
            + f"        int sumi = gemwhu_q4_dot_{helper}(x[ib].qs, y[ib].qs);\n"
            + function[last:]
        )
    return preamble + function + "\n"


def build(args):
    args.out.mkdir(parents=True, exist_ok=True)
    methods = args.methods or METHODS
    if args.sparse_table and (any(method not in METHODS for method in methods) or args.scale_1_over_128):
        raise ValueError("The sparse table is only for recreating the original program")
    fixed_layout = any(method in EXPERIMENTS for method in methods)
    source = read_model(args.model) if args.model else read_input_image(*args.input_image)
    weight_scales, input_scales = generate_inputs(
        *source, args.out, 0x2000 if args.scale_1_over_128 else None, args.sparse_table, fixed_layout)
    gcc, objcopy, nm, objdump = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm", "objdump"))
    rows = []
    scale_accesses = []
    base_flags = [gcc, *FLAGS, "-ffp-contract=off", "-DENABLE_FP",
                  *(["-DFUNCTIONAL_ONLY"] if args.functional else []),
                  "-I", ROOT, "-I", args.out]
    # The original three data addresses shifted by the same 16 KiB in every variant.
    layout_flags = ["-Wl,--section-start=.q4_input=0x80004268",
                    "-Wl,--section-start=.q4_weights=0x80005120",
                    "-Wl,--section-start=.q4_table=0x800273e0"] if fixed_layout else []
    table = args.out / "scale_table.o"
    if any(method in METHODS or method == "check_bits" or
           (method in EXPERIMENTS and not {"BITS", "NATIVE"}.intersection(EXPERIMENTS[method]))
           for method in methods):
        command([*base_flags, "-c", args.out / "scale_table.c", "-o", table])
    for method in methods:
        kernel = args.out / f"{method}.c"
        flags = list(base_flags)
        uses_table = method in METHODS
        if method in CHECKS:
            sources = []
            flags.extend(("-DGEMWHU_Q4_PROJECT", f"-DGEMWHU_Q4_CHECK_{CHECKS[method]}"))
            uses_table = method == "check_bits"
            if not uses_table:
                flags.append("-march=rv64gcv_zfhmin_zvfhmin")
        elif method in EXPERIMENTS:
            options = EXPERIMENTS[method]
            sources = []
            flags.extend(f"-DGEMWHU_Q4_{option}" for option in ("PROJECT", *options))
            uses_table = not {"BITS", "NATIVE"}.intersection(options)
            if {"NATIVE", "VECTOR"}.intersection(options):
                flags.append("-march=rv64gcv_zfhmin_zvfhmin")
        else:
            kernel.write_text(kernel_source(args.upstream, method), encoding="utf-8")
            sources = [kernel]
        elf = kernel.with_suffix(".elf")
        image = kernel.with_suffix(".bin")
        command([*flags, *layout_flags, "-T", BAREMETAL / "link_landing.ld", "-o", elf,
                 BAREMETAL / "start.S", ROOT / "measure.c", *sources,
                 *([table] if uses_table else []), "-lgcc"])
        command([objcopy, "-O", "binary", elf, image])
        symbols = command([nm, "-n", elf])
        pcs = [int(re.search(rf"^([0-9a-f]+) T {name}_TRAP$", symbols, re.M)[1], 16) for name in ("OK", "BAD")]
        kernel.with_suffix(".dis").write_text(command([objdump, "-d", elf]), encoding="utf-8")
        rows.append([method, image.name, *map(hex, pcs)])
        if method in CHECKS:
            continue
        options = EXPERIMENTS.get(method, ())
        a_loads = len(input_scales) if "ONCE" in options else len(weight_scales) // (4 if "FOUR" in options else 1)
        scale_accesses.append(scale_stats(method, symbols, weight_scales, input_scales, a_loads, options))
    with (args.out / "programs.csv").open("w", encoding="ascii", newline="") as index:
        writer = csv.writer(index)
        writer.writerow(["method", "image", "ok_pc", "bad_pc"])
        writer.writerows(rows)
    with (args.out / "scale_accesses.csv").open("w", encoding="ascii", newline="") as record:
        writer = csv.writer(record)
        writer.writerow(["method", "table_bytes", "table_address", "weight_table_loads",
                         "input_table_loads", "table_entries", "weight_table_lines",
                         "input_table_lines", "total_table_lines", "input_fp32_bytes",
                         "weight_fp16_lines", "input_fp16_lines"])
        writer.writerows(scale_accesses)


def scale_stats(method, symbols, weights, inputs, input_loads, options):
    def address(name):
        return int(re.search(rf"^([0-9a-f]+) [rR] {name}$", symbols, re.M)[1], 16)

    def cache_lines(base, offsets):
        return {(base + offset) // 64 for offset in offsets}

    weight_lines = len(cache_lines(address("weights"), (18 * i for i in range(len(weights)))))
    input_lines = len(cache_lines(address("input"), (34 * i for i in range(len(inputs)))))
    extra = len(inputs) * 4 if "ONCE" in options else 0
    if {"BITS", "NATIVE"}.intersection(options):
        return [method, 0, "", 0, 0, 0, 0, 0, 0, extra, weight_lines, input_lines]
    base = address("q4_scale_table")
    weight_table = cache_lines(base, (4 * scale for scale in weights))
    input_table = cache_lines(base, (4 * scale for scale in inputs))
    return [method, 1 << 18, hex(base), len(weights), input_loads, len(set(weights + inputs)),
            len(weight_table), len(input_table), len(weight_table | input_table),
            extra, weight_lines, input_lines]


def l1d_first_issue_misses(record):
    counts = dict(re.findall(r"\.LoadUnit_(\d+): s2_dcache_real_miss_first_issue,\s*(\d+)", record))
    return sum(map(int, counts.values())) if counts else ""


def run(args):
    with (args.programs / "programs.csv").open(encoding="ascii", newline="") as index:
        case = next(row for row in csv.DictReader(index) if row["method"] == args.method)
    stop = int(case["ok_pc"], 16)
    image = (args.programs / case["image"]).resolve()
    tag = f"{args.method}_seed{args.seed}" if args.emu else f"{args.method}_nemu"
    raw = (args.out / f"{tag}.txt").resolve()
    work = args.out / tag
    work.mkdir(parents=True, exist_ok=True)
    if args.emu:
        invocation = [args.emu.resolve(), "-i", image, f"--diff={args.library.resolve()}",
                      "--ram-size=256MB", "--no-squash", "-s", str(args.seed), "-C", "2000000"]
        if args.perf:
            invocation.append("--force-dump-result")
    else:
        invocation = [args.nemu_runner.resolve(), args.library.resolve(), image,
                      case["ok_pc"], case["bad_pc"], hex(stop + 4), "3000000"]
    with raw.open("wb") as trace:
        job = subprocess.run(invocation, cwd=work, stdout=trace, stderr=subprocess.STDOUT)
    record = raw.read_text(encoding="utf-8", errors="replace")
    if args.emu:
        passed, pc = valid_execution(record, job.returncode, stop, "HIT GOOD TRAP")
        measured = re.findall(r"Q4_CYCLES=(\d+)", record)
        if not passed or pc != stop or (args.method not in CHECKS and len(measured) != 1):
            raise SystemExit(f"{args.method} failed, see {raw}")
        if args.method in CHECKS:
            print(f"{tag}: DiffTest passed")
            return
        with raw.with_suffix(".csv").open("w", encoding="ascii", newline="") as output:
            writer = csv.writer(output)
            labels = ["method", "seed", "cycles", "matched_fp32", "ok_pc", "output"]
            values = [args.method, args.seed, measured[0], ROWS, hex(pc), raw.name]
            if args.perf:
                labels.append("l1d_first_issue_misses")
                values.append(l1d_first_issue_misses(record))
            writer.writerow(labels)
            writer.writerow(values)
        print(f"{tag}: {measured[0]} cycles, DiffTest and {ROWS} FP32 rows passed")
    else:
        if job.returncode or f"IMAGE PASS pc={hex(stop)} " not in record:
            raise SystemExit(f"{args.method} failed, see {raw}")
        print(f"{tag}: {'passed' if args.method in CHECKS else f'{ROWS} FP32 rows passed'}")


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description=__doc__)
    actions = cli.add_subparsers(dest="action", required=True)
    build_cli = actions.add_parser("build")
    for name in ("out", "upstream"):
        build_cli.add_argument(f"--{name}", type=Path, required=True)
    inputs_cli = build_cli.add_mutually_exclusive_group(required=True)
    inputs_cli.add_argument("--model", type=Path)
    inputs_cli.add_argument("--input-image", type=Path, nargs=2, metavar=("IMAGE", "DISASSEMBLY"))
    build_cli.add_argument("--prefix", default="riscv-none-elf-")
    build_cli.add_argument("--functional", action="store_true")
    build_cli.add_argument("--methods", nargs="+", choices=(*METHODS, *EXPERIMENTS, *CHECKS))
    build_cli.add_argument("--scale-1-over-128", action="store_true")
    build_cli.add_argument("--sparse-table", action="store_true")
    run_cli = actions.add_parser("run")
    for name in ("out", "programs", "library"):
        run_cli.add_argument(f"--{name}", type=Path, required=True)
    run_cli.add_argument("--method", choices=(*METHODS, *EXPERIMENTS, *CHECKS), required=True)
    run_cli.add_argument("--seed", type=int, default=1)
    run_cli.add_argument("--perf", action="store_true")
    backend = run_cli.add_mutually_exclusive_group(required=True)
    backend.add_argument("--emu", type=Path)
    backend.add_argument("--nemu-runner", type=Path)
    args = cli.parse_args()
    {"build": build, "run": run}[args.action](args)
