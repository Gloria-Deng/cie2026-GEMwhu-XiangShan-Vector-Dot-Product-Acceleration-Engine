#!/usr/bin/env python3
"""Compile Q8_0 projections for XiangShan timing or NEMU functional checks."""

import argparse
from concurrent.futures import ThreadPoolExecutor
import csv
import os
from pathlib import Path
import re
import struct
import subprocess
import sys


ROOT = Path(__file__).resolve().parent
BAREMETAL = ROOT.parent / "gemm" / "baremetal"
sys.path.insert(0, str(BAREMETAL.parent))
from benchmark import FLAGS, command, execution_order, tool, valid_execution


CASES = ((16, 256, 100_000), (32, 768, 400_000))
METHODS = ("rvv", "rvv_intrinsic", "vdot8")
OPTIONAL_METHODS = ("vdotacc", "rvv_pair", "vdot8_pair", "vdotacc_pair")
GGML_MODES = {"ggml_rvv": 0, "ggml_vdot8": 8, "ggml_vdotacc": 16, "ggml_vdotacc_split": 16}
CYCLE_STEP = 16
LANDING_BYTES = 65536 * 4


def blocks(count, seed):
    scales = (0x2000, 0x2a00, 0x31ff, 0x1c01)
    for _ in range(count):
        values = []
        for _ in range(33):
            seed = (seed * 1664525 + 1013904223) & 0xffffffff
            values.append(seed >> 24)
        yield scales[values[0] & 3], [byte - 128 for byte in values[1:]]


def load_llama_projection(path, full_qkv=False):
    from gguf import GGMLQuantizationType, GGUFEndian, GGUFReader, dequantize, quantize
    import numpy as np

    reader = GGUFReader(path)
    if reader.endianess != GGUFEndian.LITTLE or reader.get_field("general.architecture").contents() != "llama":
        raise ValueError("The projection experiment requires a little-endian Llama GGUF model")
    tensors = {tensor.name: tensor for tensor in reader.tensors}
    projections = [tensors["blk.0.attn_q.weight"]]
    if full_qkv:
        projections.extend([tensors["blk.0.attn_k.weight"], tensors["blk.0.attn_v.weight"]])
    embedding = tensors["token_embd.weight"]
    norm = tensors["blk.0.attn_norm.weight"]
    q8 = GGMLQuantizationType.Q8_0
    columns = int(projections[0].shape[0])
    total_rows = rows = 0
    weights = bytearray()
    projected_rows = []
    for projection in projections:
        width, height = map(int, projection.shape)
        if projection.tensor_type != q8 or width != columns:
            raise ValueError(f"{projection.name} must use Q8_0 with {columns} input columns")
        take = height if full_qkv else min(32, height)
        weights.extend(projection.data[:take].tobytes())
        total_rows += height
        rows += take
        projected_rows.append(f"{projection.name}={take}")

    token = reader.get_field("tokenizer.ggml.bos_token_id").contents()
    epsilon = reader.get_field("llama.attention.layer_norm_rms_epsilon").contents()
    hidden = dequantize(embedding.data[token], embedding.tensor_type)
    rms = np.sqrt(np.mean(hidden * hidden, dtype=np.float64) + epsilon)
    activation = (hidden / np.float32(rms)) * dequantize(norm.data, norm.tensor_type)
    quantized_input = quantize(activation, q8)

    inputs = tuple(
        [(block[0], block[1:]) for block in struct.iter_unpack("<H32b", values)]
        for values in (weights, quantized_input.tobytes())
    )
    source = (
        f"model={path.name}\nweights={','.join(projection.name for projection in projections)}\n"
        f"full_tensor={total_rows}x{columns}\nselected_rows=0..{rows - 1}\n"
        f"input=token_embd.weight[{token}] after blk.0.attn_norm.weight RMSNorm\n"
        f"rms_epsilon={epsilon}\nactivation_format=Q8_0\n"
    )
    if full_qkv:
        source += f"projection_rows={','.join(projected_rows)}\n"
    return (rows, columns, max(100_000, 20 * rows * columns)), inputs, source


def write_inputs(path, rows, columns, inputs=None, include_float_table=False):
    count = columns // 32
    if inputs is None:
        inputs = (list(blocks(rows * count, 1)), list(blocks(count, 27)))
    weight_blocks, input_blocks = inputs

    def q24(bits):
        exponent = (bits >> 10) & 31
        fraction = bits & 1023
        magnitude = ((1024 + fraction) << (exponent - 1)) if exponent else fraction
        return -magnitude if bits & 0x8000 else magnitude

    def f32(value):
        return struct.unpack("<f", struct.pack("<f", value))[0]

    with path.open("w", encoding="utf-8") as data:
        if include_float_table:
            scales = sorted({scale for source in inputs for scale, _ in source})
            binary16_scales = {scale: struct.unpack("<e", struct.pack("<H", scale))[0] for scale in scales}
            print("float ggml_table_f32_f16[1 << 16] = {", file=data)
            for scale, binary16 in binary16_scales.items():
                print(f"    [{scale:#06x}] = {binary16.hex()}f,", file=data)
            print("};", file=data)
        for name, contents in (("weights", weight_blocks), ("input", input_blocks)):
            print(f"static const q8_block {name}[] = {{", file=data)
            for scale, values in contents:
                print(f"    {{{scale:#06x}, {{{', '.join(map(str, values))}}}}},", file=data)
            print("};", file=data)
        output_type = "uint32_t" if include_float_table else "__int128"
        print(f"static const {output_type} expected[] = {{", file=data)
        for row in range(rows):
            block_pairs = zip(weight_blocks[row * count:(row + 1) * count], input_blocks)
            dots = [(sum(a * b for a, b in zip(w, x)), ws, xs) for (ws, w), (xs, x) in block_pairs]
            if include_float_table:
                total = 0.0
                for dot, ws, xs in dots:
                    scale = f32(binary16_scales[ws] * binary16_scales[xs])
                    total = f32(total + f32(dot * scale))
                bits = struct.unpack("<I", struct.pack("<f", total))[0]
                print(f"    UINT32_C(0x{bits:08x}),", file=data)
            else:
                total = sum(dot * q24(ws) * q24(xs) for dot, ws, xs in dots)
                high, low = divmod(total, 1 << 64)
                print(f"    (__int128){high} * ((__int128)1 << 64) + UINT64_C({low}),", file=data)
        print("};", file=data)


def build_ggml(out, gcc, objcopy, repo, methods):
    ggml = repo / "ggml"
    source = ggml / "src/ggml-cpu/arch/riscv/quants.c"
    includes = ["-I", ggml / "include", "-I", ggml / "src",
                "-I", ggml / "src/ggml-cpu", "-I", ROOT]
    flags = ["-fbuiltin", "-ffunction-sections", "-fdata-sections",
             "-ffp-contract=off", "-DNDEBUG", *includes]
    reference = out / "ggml_reference_q8.o"
    command([gcc, *FLAGS, *flags, "-Dggml_vec_dot_q8_0_q8_0=ggml_reference_q8",
             "-c", source, "-o", reference])
    command([objcopy, "--keep-global-symbol=ggml_reference_q8", reference])
    method_flags = {}
    for method in methods:
        selected = out / f"{method}.o"
        mode = GGML_MODES[method]
        opt_in = [f"-DGGML_GEMWHU_VDOT={mode}"] if mode else []
        if method == "ggml_vdotacc_split":
            opt_in.append("-DGGML_GEMWHU_VDOT_SPLIT")
        command([gcc, *FLAGS, *flags, *opt_in, "-c", source, "-o", selected])
        method_flags[method] = ["-DUSE_GGML", "-DENABLE_FP", *flags, selected, reference]
    return method_flags


def build(out, prefix, cases, methods, inputs=None, ggml_repo=None, full_qkv=False):
    gcc, objcopy, nm = (tool(prefix, name) for name in ("gcc", "objcopy", "nm"))
    method_flags = {method: [f"-DGEMV=gemv_{method}"] for method in methods}
    if ggml_repo is not None:
        method_flags = build_ggml(out, gcc, objcopy, ggml_repo, methods)
    programs = []
    workload_flags = ["-DMEASURE_FAIL_FAST"] if full_qkv else []
    for rows, columns, limit in cases:
        manifest = out / f"data_{rows}x{columns}.h"
        write_inputs(manifest, rows, columns, inputs, include_float_table=ggml_repo is not None)
        for method in methods:
            name = f"{rows}x{columns}_{method}"
            elf = out / f"{name}.elf"
            image = elf.with_suffix(".bin")
            command([
                gcc, *FLAGS, "-ffunction-sections", "-Wl,--gc-sections", "-DEXIT_ON_LANDING",
                "-I", out, f'-DINPUT_HEADER="{manifest.name}"',
                f"-DROWS={rows}", f"-DBLOCKS={columns // 32}",
                *method_flags[method], *workload_flags, "-T", BAREMETAL / "link_landing.ld",
                "-o", elf, BAREMETAL / "start.S", BAREMETAL / "landing.S",
                ROOT / "measure.c", "-lgcc",
            ])
            command([objcopy, "-O", "binary", elf, image])
            symbols = command([nm, "-n", elf])
            landing = int(re.search(r"^([0-9a-f]+) T LANDING_BASE$", symbols, re.M)[1], 16)
            bad = int(re.search(r"^([0-9a-f]+) T BAD$", symbols, re.M)[1], 16)
            programs.append((name, rows, columns, method, limit, image, landing, bad))
    return programs


def run_core(args, image, limit, path, landing, wave=None, timeout=3600):
    argv = [
        str(args.emu.resolve()), "-i", str(image.resolve()), f"--diff={args.library.resolve()}",
        "--ram-size=256MB", "--no-squash", "-s", "1", "-C", str(limit),
    ]
    if wave is not None:
        argv.extend(["-b", "0", "-e", str(limit), "--dump-wave", f"--wave-path={wave.resolve()}"])
    run_dir = path.parent / "runs" / path.stem
    run_dir.mkdir(parents=True)
    with path.open("w", encoding="utf-8") as record:
        result = subprocess.run(argv, cwd=run_dir, stdout=record,
                                stderr=subprocess.STDOUT, timeout=timeout)
    return valid_execution(path.read_text(errors="replace"), result.returncode,
                           landing, terminal="HIT GOOD TRAP")


def record_trace_instructions(out, symbols, image, text_start):
    targets = (
        ("trace_acc8", 0x68, 8, 1, 0x1fff0),
        ("trace_acc16", 0x68, 16, 1, 0x5fff0),
        ("trace_base8", 0x67, 8, 0, 0x20000),
        ("trace_acc_alias", 0x68, 16, 1, 0x80848080),
    )
    addresses = {parts[2]: int(parts[0], 16) for line in symbols.splitlines()
                 if len(parts := line.split()) == 3}
    program = image.read_bytes()
    with (out / "vdotacc_modes_expected.csv").open("w", encoding="utf-8", newline="") as stream:
        writer = csv.writer(stream)
        writer.writerow(["name", "pc", "instruction", "expected", "fuop", "lanes", "accumulate"])
        for name, op, lanes, accumulate, expected in targets:
            addr = addresses[name]
            offset = addr - text_start
            instruction = int.from_bytes(program[offset:offset + 4], "little")
            writer.writerow([name, hex(addr), hex(instruction), f"0x{expected:032x}",
                             hex(op), lanes, accumulate])


def check_modes(args):
    gcc, objcopy, nm = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm"))
    elf = args.out / "vdotacc_modes.elf"
    image = elf.with_suffix(".bin")
    text_start = 0x80000000
    command([gcc, *FLAGS, f"-Wl,-Ttext={text_start:#x}", "-o", elf,
             ROOT.parents[1] / "programs" / "vdotacc_modes.S"])
    command([objcopy, "-O", "binary", elf, image])
    symbols = command([nm, "-n", elf])
    ok = int(re.search(r"^([0-9a-f]+) T OK$", symbols, re.M)[1], 16)
    path = args.out / "vdotacc_modes.txt"
    wave = args.out / "vdotacc_modes.fst" if args.trace_modes else None
    if wave is not None:
        (args.out / "vdotacc_modes_symbols.txt").write_text(symbols, encoding="utf-8")
        record_trace_instructions(args.out, symbols, image, text_start)
    passed, pc = run_core(args, image, 20_000, path, ok, wave=wave)
    if not passed or pc != ok:
        raise SystemExit(f"vdotacc instruction check failed. See {path}")
    if wave is not None and (not wave.is_file() or wave.stat().st_size == 0):
        raise SystemExit(f"Simulator produced no waveform. See {path}")
    print("vdotacc instruction modes and standard vmacc.vv PASS", flush=True)


def check_native(args, programs):
    with (args.out / "functional.csv").open("w", encoding="utf-8", newline="") as output:
        writer = csv.writer(output)
        writer.writerow(["rows", "columns", "method", "repeat", "instructions", "pc"])
        for repeat, _, program in execution_order(programs, args.repeats):
            name, rows, columns, method, limit, image, landing, bad = program
            result = subprocess.run([
                args.nemu_runner.resolve(), args.library.resolve(), image.resolve(),
                hex(landing), hex(bad), hex(landing + LANDING_BYTES), str(limit),
            ], cwd=args.out, capture_output=True, text=True)
            path = args.out / f"{name}_{repeat + 1}.txt"
            path.write_text(result.stdout + result.stderr, encoding="utf-8")
            terminal = re.search(r"^IMAGE PASS pc=(0x[0-9a-f]+) instructions=(\d+)$", result.stdout, re.M)
            if result.returncode or terminal is None:
                raise SystemExit(f"NEMU check failed for {name}. See {path}")
            writer.writerow([rows, columns, method, repeat + 1, terminal[2], terminal[1]])
            print(f"{name} {terminal[0]}", flush=True)


def measure(args):
    args.out.mkdir(parents=True, exist_ok=False)
    if args.modes_only:
        check_modes(args)
        return
    cases = CASES[:1] if args.small else CASES
    inputs = None
    model = args.gguf_query or args.gguf_qkv
    full_qkv = args.gguf_qkv is not None
    if model:
        case, inputs, source = load_llama_projection(model, full_qkv)
        cases = (case,)
        (args.out / "input_source.txt").write_text(source, encoding="utf-8")
    if args.ggml_source:
        default_methods = ("ggml_rvv", "ggml_vdot8", "ggml_vdotacc") if args.accumulate else ("ggml_rvv", "ggml_vdot8")
    else:
        default_methods = (*METHODS, "vdotacc") if args.accumulate else METHODS
    methods = args.methods or default_methods
    if any((method in GGML_MODES) != bool(args.ggml_source) for method in methods):
        raise SystemExit("Use --ggml-source together with GGML methods only.")
    programs = build(args.out, args.prefix, cases, methods, inputs, args.ggml_source, full_qkv)
    if args.nemu_runner:
        check_native(args, programs)
        return
    if any(method in methods for method in ("vdotacc", "vdotacc_pair", "ggml_vdotacc", "ggml_vdotacc_split")):
        check_modes(args)

    def run_one(job):
        repeat, order, (name, rows, columns, method, limit, image, landing, _) = job
        path = args.out / f"{name}_{repeat + 1}.txt"
        passed, pc = run_core(args, image, limit, path, landing, timeout=None if full_qkv else 3600)
        low = ((pc - landing) // 4) * CYCLE_STEP if passed else None
        high = low + CYCLE_STEP - 1 if passed else None
        status = "PASS" if passed else "FAIL"
        print(f"{name} repeat={repeat + 1} {status} cycles={low}–{high}", flush=True)
        return passed, [rows, columns, method, repeat + 1, order, status,
                        low, high, hex(pc) if pc >= 0 else "", hex(landing), path.name]

    failed = []
    with (args.out / "cycles.csv").open("w", encoding="utf-8", newline="") as output, \
            ThreadPoolExecutor(max_workers=args.workers) as executor:
        results = csv.writer(output)
        results.writerow([
            "rows", "columns", "method", "repeat", "order", "status",
            "cycles_lower", "cycles_upper", "terminal_pc", "landing_base", "output",
        ])
        for passed, result in executor.map(run_one, execution_order(programs, args.repeats)):
            results.writerow(result)
            output.flush()
            if not passed:
                failed.append(result[-1])
    if failed:
        raise SystemExit(f"Simulation failed: {', '.join(failed)}")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    backend = parser.add_mutually_exclusive_group(required=True)
    backend.add_argument("--emu", type=Path)
    backend.add_argument("--nemu-runner", type=Path, help="Check functionality with the built NEMU run_image helper.")
    parser.add_argument("--library", type=Path, required=True)
    parser.add_argument("--prefix", default="riscv-none-elf-")
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--repeats", type=int, default=3)
    parser.add_argument("--workers", type=int, default=int(os.environ.get("SLURM_CPUS_PER_TASK", "1")))
    workload = parser.add_mutually_exclusive_group()
    workload.add_argument("--small", action="store_true", help="Measure only 16 × 256.")
    workload.add_argument("--gguf-query", type=Path, help="Measure the first 32 rows of layer 0 query projection for BOS.")
    workload.add_argument("--gguf-qkv", type=Path, help="Measure all layer 0 query, key, and value projections for BOS.")
    parser.add_argument("--ggml-source", type=Path, help="Measure the Q8_0 operator from a patched llama.cpp checkout.")
    parser.add_argument("--accumulate", action="store_true", help="Include vdotacc.vv on a matching core.")
    parser.add_argument("--modes-only", action="store_true", help="Run the vdotacc instruction checks only.")
    parser.add_argument("--trace-modes", action="store_true", help="Capture the instruction mode waveform.")
    parser.add_argument("--methods", nargs="+", choices=(*METHODS, *OPTIONAL_METHODS, *GGML_MODES))
    opts = parser.parse_args()
    if opts.nemu_runner and (opts.modes_only or opts.trace_modes):
        parser.error("Instruction mode checks and waveforms require --emu.")
    measure(opts)
