#!/usr/bin/env python3
"""Compare three IQ4_NL × Q8_0 kernels on the full Stories15M layer-0 QKV."""

import argparse
import csv
from pathlib import Path
import re
import struct
import subprocess
import sys

ROOT = Path(__file__).resolve().parent
GEMM = ROOT.parent / "gemm"
BAREMETAL = GEMM / "baremetal"
sys.path.insert(0, str(GEMM))
from benchmark import FLAGS, command, tool, valid_execution

METHODS = ("upstream_rvv", "software_decode", "hardware_packed")
TENSORS = tuple(f"blk.0.attn_{part}.weight" for part in "qkv")
ROWS, COLUMNS, BLOCKS = 864, 288, 9
CODEBOOK = (-127, -104, -83, -65, -49, -35, -22, -10, 1, 13, 25, 38, 53, 69, 89, 113)


def fp16(bits):
    return struct.unpack("<e", struct.pack("<H", bits))[0]


def write_csv(path, columns, rows):
    with path.open("w", encoding="ascii", newline="") as stream:
        writer = csv.writer(stream)
        writer.writerow(columns)
        writer.writerows(rows)


def generate_inputs(model, out):
    import numpy as np
    from gguf import GGMLQuantizationType as Quant, GGUFReader, dequantize, quantize

    reader = GGUFReader(model)
    tensors = {tensor.name: tensor for tensor in reader.tensors}
    matrices = [tensors[name] for name in TENSORS]
    if any(t.tensor_type != Quant.IQ4_NL or tuple(t.shape) != (288, 288) for t in matrices):
        raise ValueError("Expected three native Stories15M IQ4_NL QKV matrices")
    token = reader.get_field("tokenizer.ggml.bos_token_id").contents()
    epsilon = reader.get_field("llama.attention.layer_norm_rms_epsilon").contents()
    embedding, norm = (tensors[name] for name in ("token_embd.weight", "blk.0.attn_norm.weight"))
    hidden = dequantize(embedding.data[token], embedding.tensor_type)
    rms = np.sqrt(np.mean(hidden * hidden, dtype=np.float64) + epsilon)
    activation = (hidden / np.float32(rms)) * dequantize(norm.data, norm.tensor_type)
    q8 = quantize(activation, Quant.Q8_0).tobytes()
    packed = b"".join(t.data.tobytes() for t in matrices)
    weights = list(struct.iter_unpack("<H16B", packed))
    inputs = list(struct.iter_unpack("<H32b", q8))

    integers, results = [], []
    for row in range(ROWS):
        result = np.float32(0)
        for (dw, *codes), (dx, *values) in zip(weights[row * BLOCKS:(row + 1) * BLOCKS], inputs):
            decoded = [CODEBOOK[byte % 16] for byte in codes]
            decoded.extend(CODEBOOK[byte // 16] for byte in codes)
            dot = sum(w * a for w, a in zip(decoded, values))
            integers.append(dot)
            scale = np.float32(fp16(dw)) * np.float32(fp16(dx))
            result += scale * np.float32(dot)
        results.append(result.view(np.uint32).item())

    with (out / "inputs.h").open("w", encoding="ascii") as header:
        header.write(f"#define ROWS {ROWS}\n#define COLUMNS {COLUMNS}\n#define BLOCKS {BLOCKS}\n")
        for kind, name, blocks in (("iq4_nl", "weights", weights), ("q8_0", "input", inputs)):
            header.write(f"static const block_{kind} {name}[] = {{\n")
            for scale, *values in blocks:
                header.write(f"    {{{scale:#06x}, {{{', '.join(map(str, values))}}}}},\n")
            header.write("};\n")
        header.write("static const int32_t expected_int[] = {\n")
        for row in range(ROWS):
            header.write(f"    {', '.join(map(str, integers[row * BLOCKS:(row + 1) * BLOCKS]))},\n")
        header.write("};\nstatic const uint32_t expected_fp32[] = {\n")
        for bits in results:
            header.write(f"    {bits:#010x}u,\n")
        header.write("};\n")
    with (out / "scale_table.c").open("w", encoding="ascii") as source:
        source.write("const float iq4_scale_table[1 << 16] = {\n")
        for scale in sorted({block[0] for block in weights + inputs}):
            source.write(f"    [{scale:#06x}] = {fp16(scale).hex()}f,\n")
        source.write("};\n")
    write_csv(out / "expected.csv", ("projection", "row", "fp32_bits", *(f"int_{i}" for i in range(BLOCKS))),
              (("QKV"[row // 288], row % 288, f"{bits:#010x}",
                *integers[row * BLOCKS:(row + 1) * BLOCKS]) for row, bits in enumerate(results)))
    (out / "input_source.txt").write_text(
        f"model={model.name}\nweights={','.join(TENSORS)}\nrows={ROWS}\ncolumns={COLUMNS}\n"
        f"packed_weight_bytes={len(packed)}\nactivation_bytes={len(q8)}\nbos={token}\n"
        f"rms_epsilon={epsilon}\nactivation=layer-0 RMSNorm and Q8_0\n", encoding="ascii")
    (out / "activation.q8").write_bytes(q8)


# The fixed upstream function handles two blocks per iteration. Reuse its first
# block's operations and the resident codebook once more for an odd last block.
RVV_TAIL = """
    if (ib < nb) {
        vuint8m1_t packed = __riscv_vle8_v_u8m1(x[ib].qs, 16);
        vint8m2_t q8 = __riscv_vle8_v_i8m2(y[ib].qs, 32);
        vuint8m2_t indices = __riscv_vcreate_v_u8m1_u8m2(
            __riscv_vand_vx_u8m1(packed, 15, 16), __riscv_vsrl_vx_u8m1(packed, 4, 16));
        vint8m2_t decoded = __riscv_vrgather_vv_i8m2(values, indices, 32);
        vint16m4_t products = __riscv_vwmul_vv_i16m4(q8, decoded, 32);
        __riscv_vse32_v_i32m1(&acc1, __riscv_vwredsum_vs_i16m4_i32m1(
            products, __riscv_vmv_v_x_i32m1(0, 1), 32), 1);
        CHECK_BLOCK(ib, acc1);
        sumf += GGML_CPU_FP16_TO_FP32(x[ib].d) * GGML_CPU_FP16_TO_FP32(y[ib].d) * acc1;
    }
"""

SIGNATURE = ("int n, float * GGML_RESTRICT s, size_t bs, const void * GGML_RESTRICT vx, "
             "size_t bx, const void * GGML_RESTRICT vy, size_t by, int nrc")


def kernel_source(upstream, method):
    if method == METHODS[0]:
        start = "static NOINLINE void ggml_vec_dot_iq4_nl_q8_0_vl128"
        body = re.search(rf"^{start}\(.*?\) (\{{.*?^\}})$", upstream, re.M | re.S)[1]
        body = body.replace("    *s = sumf;", RVV_TAIL + "\n    *s = sumf;")
        body = body.replace("        sumf += ((GGML_CPU_FP16_TO_FP32(x[ib + 0].d)",
                            "        CHECK_BLOCK(ib, acc1);\n        CHECK_BLOCK(ib + 1, acc2);\n"
                            "        sumf += ((GGML_CPU_FP16_TO_FP32(x[ib + 0].d)", 1)
    else:
        software = method == METHODS[1]
        load_book = "const vint8m2_t book = __riscv_vle8_v_i8m2(gemwhu_iq4_codebook, 16);" if software else ""
        helper = "gemwhu_iq4_dot_software(x[ib].qs, y[ib].qs, book)" if software else (
                 "gemwhu_iq4_dot_packed(x[ib].qs, y[ib].qs)")
        body = f"""{{
    UNUSED(bs);
    UNUSED(bx);
    UNUSED(by);
    UNUSED(nrc);
    const block_iq4_nl *x = vx;
    const block_q8_0 *y = vy;
    {load_book}
    float sum = 0;
    for (int ib = 0; ib < n / QK4_NL; ++ib) {{
        int32_t dot = {helper};
        CHECK_BLOCK(ib, dot);
        sum += GGML_CPU_FP16_TO_FP32(x[ib].d) * GGML_CPU_FP16_TO_FP32(y[ib].d) * dot;
    }}
    *s = sum;
}}"""
    return (
        '#include "blocks.h"\n#include "vdot_iq4.h"\n#define kvalues_iq4nl gemwhu_iq4_codebook\n'
        '#define CHECK_BLOCK(index, value) ((void)0)\n'
        f'void iq4_projection_row({SIGNATURE}) {body}\n'
        '#undef CHECK_BLOCK\n'
        '#define CHECK_BLOCK(index, value) assert(expected[(index)] == (value))\n'
        f'void iq4_reference_check_row({SIGNATURE}, const int32_t *expected) {body}\n'
    )


def build(args):
    args.out.mkdir(parents=True, exist_ok=True)
    generate_inputs(args.model, args.out)
    upstream = args.upstream.read_text(encoding="utf-8")
    gcc, objcopy, nm, objdump = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm", "objdump"))
    blocks_checked = 0 if args.projection_only else ROWS * BLOCKS
    rows = []
    for method in METHODS:
        source = args.out / f"{method}.c"
        source.write_text(kernel_source(upstream, method), encoding="utf-8")
        elf, image = source.with_suffix(".elf"), source.with_suffix(".bin")
        command([gcc, *FLAGS, "-ffp-contract=off", "-DENABLE_FP",
                 *(["-DFUNCTIONAL_ONLY"] if args.functional else []),
                 *(["-DPROJECTION_ONLY"] if args.projection_only else []),
                 "-I", ROOT, "-I", args.out, "-T", BAREMETAL / "link_landing.ld", "-o", elf,
                 BAREMETAL / "start.S", ROOT / "measure.c", source, args.out / "scale_table.c", "-lgcc"])
        command([objcopy, "-O", "binary", elf, image])
        symbols = command([nm, "-n", elf])
        pcs = [re.search(rf"^([0-9a-f]+) T {label}_TRAP$", symbols, re.M)[1] for label in ("OK", "BAD")]
        source.with_suffix(".dis").write_text(command([objdump, "-d", elf]), encoding="utf-8")
        rows.append((method, image.name, *("0x" + pc.lstrip("0") for pc in pcs), blocks_checked))
    write_csv(args.out / "programs.csv",
              ("method", "image", "ok_pc", "bad_pc", "checked_integer_blocks"), rows)


def run(args):
    with (args.programs / "programs.csv").open(encoding="ascii", newline="") as index:
        case = next(row for row in csv.DictReader(index) if row["method"] == args.method)
    blocks_checked = int(case.get("checked_integer_blocks", ROWS * BLOCKS))
    stop = int(case["ok_pc"], 16)
    image = (args.programs / case["image"]).resolve()
    tag = f"{args.method}_seed{args.seed}" if args.emu else f"{args.method}_nemu"
    work = args.out / tag
    work.mkdir(parents=True, exist_ok=True)
    raw = work.with_suffix(".txt")
    if args.emu:
        invocation = [args.emu.resolve(), "-i", image, f"--diff={args.library.resolve()}",
                      "--ram-size=256MB", "--no-squash", "-s", str(args.seed), "-C", "4000000"]
    else:
        invocation = [args.nemu_runner.resolve(), args.library.resolve(), image, case["ok_pc"],
                      case["bad_pc"], hex(stop + 4), "4500000"]
    with raw.open("wb") as trace:
        job = subprocess.run(invocation, cwd=work, stdout=trace, stderr=subprocess.STDOUT)
    record = raw.read_text(encoding="utf-8", errors="replace")
    if args.emu:
        passed, pc = valid_execution(record, job.returncode, stop, "HIT GOOD TRAP")
        cycles = re.findall(r"IQ4_CYCLES=(\d+)", record)
        if not passed or pc != stop or len(cycles) != 1:
            raise SystemExit(f"{args.method} failed, see {raw}")
        write_csv(raw.with_suffix(".csv"),
                  ("method", "seed", "cycles", "matched_fp32_rows", "matched_integer_blocks"),
                  [(args.method, args.seed, cycles[0], ROWS, blocks_checked)])
        print(f"{tag}: {cycles[0]} cycles, DiffTest passed")
    elif job.returncode or f"IMAGE PASS pc={hex(stop)} " not in record:
        raise SystemExit(f"{args.method} failed, see {raw}")
    checks = f"{ROWS} FP32 rows"
    if blocks_checked:
        checks += f" and {blocks_checked} integer blocks"
    print(f"{tag}: {checks} passed")


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description=__doc__)
    actions = cli.add_subparsers(dest="action", required=True)
    builder = actions.add_parser("build")
    for name in ("out", "model", "upstream"):
        builder.add_argument(f"--{name}", type=Path, required=True)
    builder.add_argument("--prefix", default="riscv-none-elf-")
    checks = builder.add_mutually_exclusive_group()
    checks.add_argument("--functional", action="store_true", help="omit hardware timing and UART output")
    checks.add_argument("--projection-only", action="store_true", help="verify FP32 rows after timing")
    runner = actions.add_parser("run")
    for name in ("out", "programs", "library"):
        runner.add_argument(f"--{name}", type=Path, required=True)
    runner.add_argument("--method", choices=METHODS, required=True)
    runner.add_argument("--seed", type=int, default=1)
    backend = runner.add_mutually_exclusive_group(required=True)
    backend.add_argument("--emu", type=Path)
    backend.add_argument("--nemu-runner", type=Path)
    args = cli.parse_args()
    {"build": build, "run": run}[args.action](args)
