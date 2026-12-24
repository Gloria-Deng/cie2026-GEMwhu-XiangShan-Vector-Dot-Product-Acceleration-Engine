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
WEIGHTS = tuple(f"blk.0.attn_{part}.weight" for part in "qkv")
ROWS, COLUMNS = 864, 288
FUNCTION = "ggml_vec_dot_q4_0_q8_0"
LOAD_COMMENT = "        // load elements"
SCALE = "        sumf += sumi*GGML_CPU_FP16_TO_FP32"


def generate_inputs(model, out):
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
    weights = list(struct.iter_unpack("<H16B", packed))
    inputs = list(struct.iter_unpack("<H32b", q8))
    blocks = COLUMNS // 32
    expected = []
    for row in range(ROWS):
        result = np.float32(0)
        for weight, data in zip(weights[row * blocks:(row + 1) * blocks], inputs):
            width, *values = weight
            scale, *activations = data
            decoded = [(byte % 16) - 8 for byte in values] + [(byte // 16) - 8 for byte in values]
            dot = sum(w * x for w, x in zip(decoded, activations))
            term = np.float32(dot) * np.float32(fp16(width)) * np.float32(fp16(scale))
            result += term
        expected.append(result.view(np.uint32).item())

    with (out / "inputs.h").open("w", encoding="ascii") as header:
        header.write(f"#define Q4_ROWS {ROWS}\n#define Q4_COLUMNS {COLUMNS}\n")
        for kind, name, values in (("q4", "weights", weights), ("q8", "input", inputs)):
            header.write(f"static const block_{kind}_0 {name}[] = {{\n")
            for scale, *elements in values:
                header.write(f"    {{{scale:#06x}, {{{', '.join(map(str, elements))}}}}},\n")
            header.write("};\n")
        header.write("static const uint32_t expected[] = {\n")
        for value in expected:
            header.write(f"    0x{value:08x}u,\n")
        header.write("};\n")
    with (out / "scale_table.c").open("w", encoding="ascii") as source:
        source.write("const float q4_scale_table[1 << 16] = {\n")
        for bits in sorted({scale for scale, *_ in weights + inputs}):
            source.write(f"    [{bits:#06x}] = {fp16(bits).hex()}f,\n")
        source.write("};\n")
    with (out / "expected_fp32.csv").open("w", encoding="ascii", newline="") as record:
        writer = csv.writer(record)
        writer.writerow(["projection", "row", "fp32_bits"])
        for row, value in enumerate(expected):
            writer.writerow(["QKV"[row // (ROWS // 3)], row % (ROWS // 3), f"0x{value:08x}"])
    (out / "input_source.txt").write_text(
        f"model={model.name}\nweights={','.join(WEIGHTS)}\n"
        f"dimensions={ROWS}x{COLUMNS}\nq4_payload_and_scales_bytes={len(packed)}\n"
        f"input=token_embd.weight[{token}] after layer-0 RMSNorm, quantized to Q8_0\n"
        f"rms_epsilon={epsilon}\noutput_order=Q,K,V\n",
        encoding="ascii",
    )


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
    generate_inputs(args.model, args.out)
    gcc, objcopy, nm, objdump = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm", "objdump"))
    rows = []
    for method in METHODS:
        kernel = args.out / f"{method}.c"
        kernel.write_text(kernel_source(args.upstream, method), encoding="utf-8")
        elf = kernel.with_suffix(".elf")
        image = kernel.with_suffix(".bin")
        command([gcc, *FLAGS, "-ffp-contract=off", "-DENABLE_FP",
                 *(["-DFUNCTIONAL_ONLY"] if args.functional else []),
                 "-I", ROOT, "-I", args.out, "-T", BAREMETAL / "link_landing.ld", "-o", elf,
                 BAREMETAL / "start.S", ROOT / "measure.c", kernel, args.out / "scale_table.c", "-lgcc"])
        command([objcopy, "-O", "binary", elf, image])
        symbols = command([nm, "-n", elf])
        pcs = [int(re.search(rf"^([0-9a-f]+) T {name}_TRAP$", symbols, re.M)[1], 16) for name in ("OK", "BAD")]
        kernel.with_suffix(".dis").write_text(command([objdump, "-d", elf]), encoding="utf-8")
        rows.append([method, image.name, *map(hex, pcs)])
    with (args.out / "programs.csv").open("w", encoding="ascii", newline="") as index:
        writer = csv.writer(index)
        writer.writerow(["method", "image", "ok_pc", "bad_pc"])
        writer.writerows(rows)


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
    else:
        invocation = [args.nemu_runner.resolve(), args.library.resolve(), image,
                      case["ok_pc"], case["bad_pc"], hex(stop + 4), "3000000"]
    with raw.open("wb") as trace:
        job = subprocess.run(invocation, cwd=work, stdout=trace, stderr=subprocess.STDOUT)
    record = raw.read_text(encoding="utf-8", errors="replace")
    if args.emu:
        passed, pc = valid_execution(record, job.returncode, stop, "HIT GOOD TRAP")
        measured = re.findall(r"Q4_CYCLES=(\d+)", record)
        if not passed or pc != stop or len(measured) != 1:
            raise SystemExit(f"{args.method} failed, see {raw}")
        with raw.with_suffix(".csv").open("w", encoding="ascii", newline="") as output:
            writer = csv.writer(output)
            writer.writerow(["method", "seed", "cycles", "matched_fp32", "ok_pc", "output"])
            writer.writerow([args.method, args.seed, measured[0], ROWS, hex(pc), raw.name])
        print(f"{tag}: {measured[0]} cycles, DiffTest and {ROWS} FP32 rows passed")
    else:
        if job.returncode or f"IMAGE PASS pc={hex(stop)} " not in record:
            raise SystemExit(f"{args.method} failed, see {raw}")
        print(f"{tag}: {ROWS} FP32 rows passed")


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description=__doc__)
    actions = cli.add_subparsers(dest="action", required=True)
    build_cli = actions.add_parser("build")
    for name in ("out", "model", "upstream"):
        build_cli.add_argument(f"--{name}", type=Path, required=True)
    build_cli.add_argument("--prefix", default="riscv-none-elf-")
    build_cli.add_argument("--functional", action="store_true")
    run_cli = actions.add_parser("run")
    for name in ("out", "programs", "library"):
        run_cli.add_argument(f"--{name}", type=Path, required=True)
    run_cli.add_argument("--method", choices=METHODS, required=True)
    run_cli.add_argument("--seed", type=int, default=1)
    backend = run_cli.add_mutually_exclusive_group(required=True)
    backend.add_argument("--emu", type=Path)
    backend.add_argument("--nemu-runner", type=Path)
    args = cli.parse_args()
    {"build": build, "run": run}[args.action](args)
