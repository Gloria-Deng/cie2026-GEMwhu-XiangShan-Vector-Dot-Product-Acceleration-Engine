#!/usr/bin/env python3
"""Build the six-layer RISC-V application from a GGUF and its tensor list."""

import argparse
from dataclasses import dataclass
from functools import cached_property
from pathlib import Path
import re
import subprocess
import sys

import numpy as np
from gguf import dequantize

from select_formats import BLOCK_BYTES, ROLES, read_csv, write_csv

APP = Path(__file__).resolve().parent
Q8_APP = APP.parent / "q8_gemv"
SEQUENCE = Q8_APP / "transformer_layer" / "sequence"
sys.path.insert(0, str(SEQUENCE))
from reference import Model, Q8, Reference
from experiment import DUMP_ADDRESS, HEADER_WORDS, load_output
from bench import BAREMETAL, FLAGS, ModelData, command, tool

CTYPES = {"Q8_0": ("block_q8_0", "MIXED_Q8"), "Q4_0": ("block_q4_0", "MIXED_Q4"),
          "IQ4_NL": ("block_iq4_nl", "MIXED_IQ4")}
IQ4_CODES = np.array([-127, -104, -83, -65, -49, -35, -22, -10,
                     1, 13, 25, 38, 53, 69, 89, 113], dtype=np.int8)
PROMPTS = {"bos": "", "mary": "Once upon a time , there was a little girl named Mary .",
           "bird": "One day , there was a little bird .",
           "dog": "Once upon a time , a dog went to the park ."}
CAPTURE = (0, 1, 7, 15, 31, 63)


@dataclass
class Matrix:
    fmt: object
    data: np.ndarray

    @cached_property
    def decoded(self):
        blocks = self.data.reshape(self.data.shape[0], -1, BLOCK_BYTES[self.fmt.name])
        scales = blocks[:, :, :2].copy().view("<f2")[:, :, 0].astype(np.float32)
        if self.fmt == Q8:
            return blocks[:, :, 2:].view(np.int8), scales
        packed = blocks[:, :, 2:]
        codes = np.concatenate((packed & 15, packed >> 4), axis=-1)
        values = IQ4_CODES[codes] if self.fmt.name == "IQ4_NL" else codes.astype(np.int8) - 8
        return values, scales


class MixedModel(Model):
    def __init__(self, model, manifest):
        self.assignment = {row["tensor"]: row for row in read_csv(manifest)}
        super().__init__(model)
        if self.tensors.keys() != self.assignment.keys() or self.count != 6:
            raise ValueError("The tensor list must describe the complete six-layer GGUF")
        for t in self.tensors.values():
            row = self.assignment[t.name]
            values = (t.tensor_type.name, int(t.n_bytes), int(t.data_offset))
            if values != (row["format"], int(row["bytes"]), int(row["file_offset"])):
                raise ValueError(f"The tensor list disagrees with the loaded GGUF at {t.name}")

    def join_qkv(self, matrices):
        return tuple(matrices)

    def matrix(self, key):
        t = self.tensors[key + ".weight"]
        fmt = self.assignment[t.name]["format"]
        cols, rows = map(int, t.shape)
        if cols % 32 or rows % 4 or fmt not in CTYPES or fmt != t.tensor_type.name:
            raise ValueError(f"{key}: the Stories15M RISC-V path requires supported complete blocks and four-row tiles")
        return Matrix(t.tensor_type, t.data)

    def prompt(self, spec):
        if spec == "story":
            return self.story_tokens()[:64]
        if spec in PROMPTS:
            lookup = {piece: i for i, piece in enumerate(self.pieces)}
            return [self.bos, *(lookup[w if w in {",", "."} else "▁" + w] for w in PROMPTS[spec].split())]
        return list(map(int, spec.split(",")))


class MixedReference(Reference):
    def embed(self, token):
        m = self.model.embedding
        return dequantize(m.data[token], m.fmt)

    def qkv(self, weights, inputs):
        return tuple(self.matvec(matrix, inputs) for matrix in weights)

    def matvec(self, weights, inputs):
        values, scales = weights.decoded
        x = inputs.reshape(-1, 34)
        products = np.einsum("rbi,bi->rb", values, x[:, 2:].view(np.int8), dtype=np.int32)
        dx = x[:, :2].copy().view("<f2")[:, 0].astype(np.float32)
        scaled = products.astype(np.float32) * (scales * dx)
        output = np.zeros(values.shape[0], dtype=np.float32)
        for part in scaled.T:
            output += part
        return output


def model_manifest(path, out):
    from gguf import GGUFReader
    rows = ((t.name, t.tensor_type.name, int(t.n_bytes), int(t.data_offset))
            for t in GGUFReader(path).tensors)
    write_csv(out, ("tensor", "format", "bytes", "file_offset"), rows)


def write_weights(folder, model, prompt, positions, context):
    data = ModelData()

    def matrix(symbol, mat):
        ctype, fmt = CTYPES[mat.fmt.name]
        data.add(symbol, mat.data, "const " + ctype)
        return f"{{ {symbol}, {fmt} }}"

    embed = matrix("embedding_data", model.embedding)
    classifier = matrix("classifier_data", model.classifier)
    layers = []
    for index, weights in enumerate(model.layers):
        prefix = f"layer{index}_"
        entries = []
        for name in ("attn_norm", "ffn_norm"):
            data.add(prefix + name, weights[name], "const float")
            entries.append(f".{name} = {prefix + name}")
        qkv = [matrix(prefix + role, mat) for role, mat in zip(ROLES[:3], weights["qkv"])]
        entries.append(".qkv = { " + ", ".join(qkv) + " }")
        for role in ROLES[3:]:
            entries.append(f".{role} = " + matrix(prefix + role, weights[role]))
        layers.append("    { " + ",\n      ".join(entries) + " },")
    data.add("prompt_tokens", np.asarray(prompt, dtype="<i4"), "const int")
    data.add("check_positions", np.asarray(positions, dtype="<i4"), "const int")
    data.add("rope_table", model.rope[:context], "const float")
    data.add("output_norm", model.output_norm, "const float")
    scales = np.arange(65536, dtype="<u2").view("<f2").astype("<f4")
    data.add("ggml_table_f32_f16", scales, "float")
    data.write(folder, {"DIM": model.dim, "HEADS": model.heads, "HEAD_DIM": model.head_dim,
                        "HIDDEN": model.hidden, "LAYER_COUNT": model.count, "CONTEXT": context,
                        "RMS_EPSILON": model.epsilon.hex(), "ATTENTION_SCALE": float(model.scale).hex() + "f",
                        "CHECK_COUNT": len(positions), "VOCAB": model.vocab,
                        "EOS_TOKEN": model.eos, "PROMPT_COUNT": len(prompt)}, describe_layers=False)
    with (folder / "model.h").open("a", encoding="ascii") as file:
        print("static const struct mixed_matrix embeddings = " + embed + ";", file=file)
        print("static const struct mixed_matrix classifier = " + classifier + ";", file=file)
        print("static const struct layer layers[] = {\n" + "\n".join(layers) + "\n};", file=file)


def build(args):
    m = MixedModel(args.model, args.manifest)
    prompt = m.prompt(args.prompt)
    if args.timing and (prompt != [m.bos] or args.new < 1 or args.check_blocks):
        raise ValueError("Timing starts from BOS and requires at least one generation step")
    context = args.new if args.timing else max(len(prompt), len(prompt) + args.new - 1)
    if not prompt or context > m.context or not all(0 <= t < m.vocab for t in prompt):
        raise ValueError("The prompt and requested output must fit Stories15M")
    positions = [] if args.timing else sorted({p for p in (*CAPTURE, len(prompt)-1) if p < len(prompt)})
    args.out.mkdir(parents=True)
    write_weights(args.out, m, prompt, positions, context)
    gcc, objcopy, nm, size = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm", "size"))
    ggml = args.llama / "ggml"
    includes = [APP, Q8_APP, Q8_APP / "qkv_batch", APP.parent / "q4_gemv",
                APP.parent / "iq4_gemv", ggml / "include", ggml / "src", args.out]
    incflags = [arg for folder in includes for arg in ("-I", folder)]
    defines = ["-DMIXED_PRECISION", "-DCACHE_MODE=0", "-DMETHOD=1", "-DVECTOR_AUX", "-DENABLE_FP",
               "-DPROMPT_BATCH=1", f"-DGENERATE={args.new}", "-DBAREMETAL_STACK=0x84000000"]
    if args.timing:
        defines.append("-DMIXED_MEASURE")
    if args.check_blocks:
        defines.append("-DMIXED_CHECK")
    elf = args.out / "inference.elf"
    image = elf.with_suffix(".bin")
    command([gcc, *FLAGS, *defines, *incflags, "-ffunction-sections", "-fdata-sections",
             "-ffp-contract=off", "-fbuiltin", "-fno-math-errno", "-DNDEBUG", "-msmall-data-limit=0",
             f"-Wa,-I,{args.out.resolve()}", "-Wl,--gc-sections,--no-relax", "-T", SEQUENCE.parent / "link.ld",
             "-o", elf, BAREMETAL / "start.S", SEQUENCE / "infer.c", args.out / "weights.S",
             ggml / "src" / "ggml-quants.c", "-Wl,--start-group", "-lm", "-lc", "-lgcc", "-Wl,--end-group"])
    command([objcopy, "-O", "binary", elf, image])
    markers = command([nm, "-n", elf])
    ok, bad = (hex(int(re.search(rf"^([0-9a-f]+) T {mark}$", markers, re.M)[1], 16))
               for mark in ("OK_TRAP", "BAD_TRAP"))
    sections = command([size, "-A", elf])
    (args.out / "sections.txt").write_text(sections, encoding="utf-8")
    write_csv(args.out / "execution.csv", ("ok", "bad", "context", "new", "prompt", "positions"),
              [(ok, bad, context, args.new, ",".join(map(str, prompt)), ",".join(map(str, positions)))])


def verify(args):
    m = MixedModel(args.model, args.manifest)
    folder = args.program
    config = read_csv(folder / "execution.csv")[0]
    prompt = list(map(int, config["prompt"].split(",")))
    positions = list(map(int, config["positions"].split(",")))
    context, new = int(config["context"]), int(config["new"])
    expected_bytes = 4 * (HEADER_WORDS + context + len(positions) * (5 * m.dim + m.vocab))
    counts_offset = (expected_bytes + 7) & ~7
    dump = folder / "nemu.bin"
    cmd = [args.runner, args.nemu, folder / "inference.bin", config["ok"], config["bad"],
           "0", str(args.limit), DUMP_ADDRESS, str(counts_offset + 16), dump]
    with (folder / "nemu.txt").open("w", encoding="utf-8") as report:
        subprocess.run(list(map(str, cmd)), stdout=report, stderr=subprocess.STDOUT, check=True)
    _, generated, traces, scores = load_output(dump, m, context, len(positions))
    counts = np.frombuffer(dump.read_bytes(), "<u8", count=2, offset=counts_offset)
    ref = MixedReference(m, "f32")
    rows = []
    for pos, token in enumerate(prompt):
        trace, logits = ref.step(token, classify=pos in positions)
        if pos not in positions:
            continue
        i = positions.index(pos)
        diff = np.abs(logits - scores[i])
        trace_diff = np.max(np.abs(trace.reshape(5, m.dim) - traces[i]))
        if logits.argmax() != scores[i].argmax() or diff.max() > 0.001 or trace_diff > 0.001:
            raise ValueError(f"Position {pos} differs from the independent reference")
        rows.append((pos, int(logits.argmax()), m.pieces[logits.argmax()], float(diff.max()), float(trace_diff)))
    tokens = []
    for i in range(new):
        token = int(logits.argmax())
        tokens.append(token)
        if token == m.eos or i + 1 == new:
            break
        _, logits = ref.step(token, classify=True)
    if list(generated) != tokens:
        raise ValueError(f"Expected {tokens}, got {list(generated)}")
    write_csv(folder / "top1.csv", ("position", "token", "text", "max_logit_diff", "max_layer0_diff"), rows)
    write_csv(folder / "checks.csv", ("projection_blocks", "projection_rows"), [tuple(counts)])
    (folder / "generated.txt").write_text(
        ",".join(map(str, tokens)) + "\n" + m.decode(tokens).lstrip() + "\n", encoding="utf-8")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="action", required=True)
    manifest = commands.add_parser("manifest")
    manifest.add_argument("model", type=Path)
    manifest.add_argument("out", type=Path)
    builder = commands.add_parser("build")
    check = commands.add_parser("verify")
    for sub in (builder, check):
        sub.add_argument("--model", type=Path, required=True)
        sub.add_argument("--manifest", type=Path, required=True)
    for arg in ("llama", "prefix", "out"):
        builder.add_argument(f"--{arg}", type=Path, required=True)
    builder.add_argument("--prompt", default="bos")
    builder.add_argument("--new", type=int, default=8)
    builder.add_argument("--timing", action="store_true")
    builder.add_argument("--check-blocks", action="store_true")
    for arg in ("runner", "nemu", "program"):
        check.add_argument(f"--{arg}", type=Path, required=True)
    check.add_argument("--limit", type=int, default=3_000_000_000)
    args = parser.parse_args()
    if args.action == "manifest":
        model_manifest(args.model, args.out)
    elif args.action == "build":
        if args.new < 0:
            parser.error("--new must be nonnegative")
        build(args)
    else:
        verify(args)


if __name__ == "__main__":
    main()
