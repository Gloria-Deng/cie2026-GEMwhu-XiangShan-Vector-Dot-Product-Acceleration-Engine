#!/usr/bin/env python3
"""Build the Stories15M BOS layer with the existing GGML RISC-V kernels."""

import argparse
import csv
from math import sqrt
from pathlib import Path
import re
import struct
import sys

import numpy as np
from gguf import GGMLQuantizationType, GGUFReader, dequantize, quantize

ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT.parent))
from measure import BAREMETAL, FLAGS, build_ggml, command, load_llama_projection, tool

Q8 = GGMLQuantizationType.Q8_0
METHODS = ("rvv", "qkv_dot16", "all_dot16")


def rms_norm(values, weights, epsilon):
    rms = np.float32(np.sqrt(np.mean(values * values, dtype=np.float64) + epsilon))
    return (values / rms) * weights


def projection(weights, inputs):
    blocks = weights.reshape(weights.shape[0], -1, 34)
    x = inputs.reshape(-1, 34)
    products = np.einsum("rbi,bi->rb", blocks[:, :, 2:].view(np.int8),
                         x[:, 2:].view(np.int8), dtype=np.int32)
    weights_scale = blocks[:, :, :2].copy().view("<f2")[:, :, 0].astype(np.float32)
    inputs_scale = x[:, :2].copy().view("<f2")[:, 0].astype(np.float32)
    scaled = products.astype(np.float32) * (weights_scale * inputs_scale)
    output = np.zeros(weights.shape[0], dtype=np.float32)
    for column in scaled.T:
        output += column
    return output


def forward_layer(x, weights, epsilon):
    qkv_input = quantize(rms_norm(x, weights["attn_norm"], epsilon), Q8)
    qkv = projection(weights["qkv"], qkv_input)
    # For BOS, softmax has a single element and every head returns V.
    attention = projection(weights["attn_output"], quantize(qkv[2 * x.size:], Q8))
    residual = x + attention
    ffn_input = quantize(rms_norm(residual, weights["ffn_norm"], epsilon), Q8)
    gate = projection(weights["ffn_gate"], ffn_input)
    up = projection(weights["ffn_up"], ffn_input)
    with np.errstate(over="ignore"):
        activated = (gate * (1.0 / (1.0 + np.exp(-gate)))) * up
    down = projection(weights["ffn_down"], quantize(activated, Q8))
    return qkv_input, qkv, residual + down


class ModelData:
    def __init__(self):
        self.image = bytearray()
        self.symbols = []

    def add(self, name, data, c_type):
        self.image.extend(bytes((-len(self.image)) % 64))
        self.symbols.append((name, len(self.image), c_type))
        self.image.extend(data.tobytes())

    def write(self, output, constants, describe_layers=True):
        (output / "weights.bin").write_bytes(self.image)
        with (output / "weights.S").open("w", encoding="ascii") as file:
            print('.section .weights,"a",@progbits\n.balign 64\nweight_image:', file=file)
            print('.incbin "weights.bin"', file=file)
            for name, offset, _ in self.symbols:
                print(f".globl {name}\n.set {name}, weight_image + {offset}", file=file)
        with (output / "model.h").open("w", encoding="ascii") as file:
            for name, value in constants.items():
                print(f"#define {name} {value}", file=file)
            for name, _, c_type in self.symbols:
                print(f"extern {c_type} {name}[];", file=file)
            if not describe_layers:
                return
            print("static const struct layer layers[] = {", file=file)
            for index in range(constants["LAYER_COUNT"]):
                print("    {", file=file)
                for key in ("attn_norm", "ffn_norm", "qkv", "attn_output", "ffn_gate", "ffn_up", "ffn_down"):
                    print(f"        .{key} = layer{index}_{key},", file=file)
                print("    },", file=file)
            print("};", file=file)


def prepare(model, output, full_model=False):
    reader = GGUFReader(model)
    tensors = {tensor.name: tensor for tensor in reader.tensors}

    def value(key):
        return reader.get_field(key).contents()

    epsilon = value("llama.attention.layer_norm_rms_epsilon")
    bos = value("tokenizer.ggml.bos_token_id")
    heads = value("llama.attention.head_count")
    embedding = tensors["token_embd.weight"]
    dim, vocab = map(int, embedding.shape)
    hidden = int(tensors["blk.0.ffn_gate.weight"].shape[1])
    layer_count = value("llama.block_count") if full_model else 1

    def matrix(key, columns, rows):
        tensor = tensors[key + ".weight"]
        if tensor.tensor_type != Q8 or tuple(tensor.shape) != (columns, rows):
            raise ValueError(f"Expected Q8_0 {key} with shape ({columns}, {rows})")
        return tensor.data

    def norm(key):
        tensor = tensors[key + ".weight"]
        return dequantize(tensor.data, tensor.tensor_type)

    data = ModelData()
    x = dequantize(embedding.data[bos], embedding.tensor_type)
    data.add("embedding", x, "const float")
    for index in range(layer_count):
        prefix = f"blk.{index}."
        weights = {
            "attn_norm": norm(prefix + "attn_norm"),
            "ffn_norm": norm(prefix + "ffn_norm"),
            "qkv": np.concatenate([matrix(prefix + "attn_" + name, dim, dim) for name in ("q", "k", "v")]),
            "attn_output": matrix(prefix + "attn_output", dim, dim),
            "ffn_gate": matrix(prefix + "ffn_gate", dim, hidden),
            "ffn_up": matrix(prefix + "ffn_up", dim, hidden),
            "ffn_down": matrix(prefix + "ffn_down", hidden, dim),
        }
        qkv_input, qkv, x = forward_layer(x, weights, epsilon)
        if index == 0:
            _, historical, _ = load_llama_projection(model, full_qkv=True)
            for parts, current in zip(historical, (weights["qkv"], qkv_input)):
                previous = b"".join(struct.pack("<H32b", scale, *values) for scale, values in parts)
                if previous != current.tobytes():
                    raise ValueError("The layer does not use the original Stories15M BOS QKV input")
            data.add("expected_qkv", qkv, "const float")
            data.add("expected_layer", x, "const float")
            data.add("ggml_table_f32_f16", np.arange(65536, dtype="<u2").view("<f2").astype("<f4"), "float")
        for key, array in weights.items():
            c_type = "const float" if key.endswith("_norm") else "const block_q8_0"
            data.add(f"layer{index}_{key}", array, c_type)
    constants = {
        "DIM": dim, "HIDDEN": hidden, "HEADS": heads, "HEAD_DIM": dim // heads,
        "LAYER_COUNT": layer_count,
        "RMS_EPSILON": float(epsilon).hex(), "ATTENTION_SCALE": (1 / sqrt(dim // heads)).hex() + "f",
    }
    metadata = (
        f"model={model.name}\nbos_token={bos}\nposition=0\ndim={dim}\nhidden={hidden}\nheads={heads}\n"
        f"layer_count={layer_count}\nqkv_weights_and_input_match_prior_experiment=yes\n"
        f"expected_qkv={3 * dim}\nexpected_layer={dim}\n")
    if full_model:
        out_norm = norm("output_norm")
        classifier = matrix("output", dim, vocab)
        logits = projection(classifier, quantize(rms_norm(x, out_norm, epsilon), Q8))
        token = int(np.argmax(logits))
        token_piece = value("tokenizer.ggml.tokens")[token]
        data.add("output_norm", out_norm, "const float")
        data.add("classifier", classifier, "const block_q8_0")
        data.add("expected_logits", logits, "const float")
        constants.update(VOCAB=vocab, EXPECTED_TOKEN=token)
        metadata += f"expected_logits={vocab}\nnext_token={token}\nnext_piece={token_piece}\n"
    data.write(output, constants)
    (output / "input_source.txt").write_text(metadata, encoding="utf-8")


def build(args):
    args.out.mkdir(parents=True)
    prepare(args.model, args.out, args.full_model)
    gcc, objcopy, nm = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm"))
    link_flags = build_ggml(args.out, gcc, objcopy, args.ggml_source, ["ggml_vdotacc"])["ggml_vdotacc"]
    flags = ["-ffunction-sections", "-fdata-sections", "-ffp-contract=off", "-fbuiltin",
             "-fno-math-errno", "-DNDEBUG", "-msmall-data-limit=0"]
    ggml = args.ggml_source / "ggml"
    includes = ["-I", ggml / "include", "-I", ggml / "src"]
    quantizer = args.out / "quantizer.o"
    command([gcc, *FLAGS, *flags, *includes, "-c", ggml / "src/ggml-quants.c", "-o", quantizer])
    rows = []
    cases = list(enumerate(METHODS)) + [(0, "functional")]
    if args.full_model:
        cases = [(0, "rvv"), (2, "all_dot16"), (0, "functional")]
        flags.append("-DBAREMETAL_STACK=0x82000000")
    for mode, name in cases:
        elf = args.out / f"{name}.elf"
        image = elf.with_suffix(".bin")
        mode_flags = ["-DFUNCTIONAL_ONLY"] if name == "functional" else [f"-DMETHOD={mode}"]
        command([gcc, *FLAGS, *flags, *includes, *link_flags, *mode_flags,
                 "-I", args.out, f"-Wa,-I,{args.out.resolve()}",
                 "-Wl,--gc-sections,--no-relax", "-T", ROOT / "link.ld",
                 "-o", elf, BAREMETAL / "start.S", ROOT / "forward.c", args.out / "weights.S",
                 quantizer, "-Wl,--start-group", "-lm", "-lc", "-lgcc", "-Wl,--end-group"])
        command([objcopy, "-O", "binary", elf, image])
        symbols = command([nm, "-n", elf])
        addresses = [hex(int(re.search(rf"^([0-9a-f]+) T {mark}$", symbols, re.M)[1], 16))
                     for mark in ("OK_TRAP", "BAD_TRAP")]
        rows.append((name, image.name, *addresses))
    with (args.out / "programs.csv").open("w", encoding="ascii", newline="") as file:
        writer = csv.writer(file, lineterminator="\n")
        writer.writerow(("method", "image", "ok_pc", "bad_pc"))
        writer.writerows(rows)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--model", type=Path, required=True)
    parser.add_argument("--ggml-source", type=Path, required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--prefix", default="riscv-none-elf-")
    parser.add_argument("--full-model", action="store_true")
    build(parser.parse_args())
