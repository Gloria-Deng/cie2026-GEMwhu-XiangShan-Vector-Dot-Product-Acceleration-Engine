#!/usr/bin/env python3
"""Build the six-layer RISC-V application from a GGUF and its tensor list."""

import argparse
from concurrent.futures import ProcessPoolExecutor
from dataclasses import dataclass
from functools import cached_property
import math
import os
from pathlib import Path
import re
import struct
import subprocess
import sys
from tempfile import TemporaryDirectory

import numpy as np
from gguf import dequantize, quantize

from select_formats import BLOCK_BYTES, ROLES, read_csv, write_csv

APP = Path(__file__).resolve().parent
Q8_APP = APP.parent / "q8_gemv"
SEQUENCE = Q8_APP / "transformer_layer" / "sequence"
sys.path.insert(0, str(SEQUENCE))
from reference import Model, Q8, Reference, exp_f32
from experiment import DUMP_ADDRESS, HEADER_WORDS, cache_seed, load_output
from bench import BAREMETAL, FLAGS, ModelData, command, rms_norm, tool
from story_grammar import CARDS, TOP_K, compile_rag, rag_rows

CTYPES = {"Q8_0": ("block_q8_0", "MIXED_Q8"), "Q4_0": ("block_q4_0", "MIXED_Q4"),
          "IQ4_NL": ("block_iq4_nl", "MIXED_IQ4")}
IQ4_CODES = np.array([-127, -104, -83, -65, -49, -35, -22, -10,
                     1, 13, 25, 38, 53, 69, 89, 113], dtype=np.int8)
PROMPTS = {"bos": "", "mary": "Once upon a time , there was a little girl named Mary .",
           "bird": "One day , there was a little bird .",
           "dog": "Once upon a time , a dog went to the park ."}
CAPTURE = (0, 1, 7, 15, 31, 63)
STACK_TOP = 0x84000000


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

    @cached_property
    def block_matrix(self):
        return np.ascontiguousarray(self.decoded[0].transpose(1, 0, 2), dtype=np.float32)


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
        if self.classifier.fmt == self.embedding.fmt and np.array_equal(self.classifier.data, self.embedding.data):
            self.classifier = self.embedding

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
        _, scales = weights.decoded
        x = inputs.reshape(-1, 34)
        activation = x[:, 2:].view(np.int8).astype(np.float32)
        products = (weights.block_matrix @ activation[..., np.newaxis])[..., 0].T
        dx = x[:, :2].copy().view("<f2")[:, 0].astype(np.float32)
        scaled = products * (scales * dx)
        output = np.zeros(scales.shape[0], dtype=np.float32)
        for part in scaled.T:
            output += part
        return output

    def matvec_batch(self, weights, inputs):
        _, scales = weights.decoded
        x = inputs.reshape(len(inputs), -1, 34)
        activation = np.ascontiguousarray(x[:, :, 2:].view(np.int8).transpose(1, 2, 0), dtype=np.float32)
        dx = x[:, :, :2].copy().view("<f2")[..., 0].astype(np.float32).T
        output = np.zeros((scales.shape[0], len(inputs)), dtype=np.float32)
        for matrix, blocks, weight_scale, input_scale in zip(weights.block_matrix, activation, scales.T, dx):
            products = matrix @ blocks
            products *= weight_scale[:, np.newaxis] * input_scale
            output += products
        return output.T

    def score_activations(self, tokens, first):
        """Run a teacher-forced window with batched projections and causal FP32 KV."""
        model = self.model
        token_count = len(tokens)
        embedding = model.embedding
        hidden = dequantize(embedding.data[tokens], embedding.fmt)
        cos = model.cos[:token_count, None, :]
        sin = model.sin[:token_count, None, :]

        def normalized_input(rows, weights):
            return quantize(np.stack([rms_norm(row, weights, model.epsilon) for row in rows]), Q8)

        def rotate_rows(rows):
            halves = rows.reshape(token_count, model.heads, -1, 2)
            a, b = halves[..., 0], halves[..., 1]
            rotated = np.stack((a * cos - b * sin, a * sin + b * cos), axis=-1)
            return rotated.reshape(token_count, model.heads, model.head_dim)

        for weights in model.layers:
            inputs = normalized_input(hidden, weights["attn_norm"])
            q, k, v = (self.matvec_batch(matrix, inputs) for matrix in weights["qkv"])
            queries = rotate_rows(q)
            keys = rotate_rows(k).swapaxes(0, 1)
            values = v.reshape(token_count, model.heads, model.head_dim).swapaxes(0, 1)
            attended = np.empty((token_count, model.dim), dtype=np.float32)
            for pos, query in enumerate(queries, 1):
                products = (query[:, None, :] * keys[:, :pos]).cumsum(axis=-1)[..., -1]
                scores = products * model.scale
                exps = exp_f32(scores - scores.max(axis=1, keepdims=True))
                probs = exps / exps.cumsum(axis=1)[:, -1, None]
                attended[pos - 1] = (probs[..., None] * values[:, :pos]).cumsum(axis=1)[:, -1, :].reshape(-1)
            residual = hidden + self.matvec_batch(weights["attn_output"], quantize(attended, Q8))
            ffn_input = normalized_input(residual, weights["ffn_norm"])
            gate = self.matvec_batch(weights["ffn_gate"], ffn_input)
            up = self.matvec_batch(weights["ffn_up"], ffn_input)
            with np.errstate(over="ignore"):
                activated = (gate * (1 / (1 + exp_f32(-gate)))) * up
            hidden = residual + self.matvec_batch(weights["ffn_down"], quantize(activated, Q8))
        return normalized_input(hidden[first:], model.output_norm)


def model_manifest(path, out):
    from gguf import GGUFReader
    rows = ((t.name, t.tensor_type.name, int(t.n_bytes), int(t.data_offset))
            for t in GGUFReader(path).tensors)
    write_csv(out, ("tensor", "format", "bytes", "file_offset"), rows)


def inspect_image(args):
    model = MixedModel(args.model, args.manifest)
    folder = args.program
    config = read_csv(folder / "execution.csv")[0]
    linked = command([tool(args.prefix, "nm"), "-n", folder / "inference.elf"])
    addresses = {name: int(address, 16) for address, name in
                 re.findall(r"^([0-9a-f]+) [A-Za-z] (\S+)$", linked, re.M)}
    image = (folder / "inference.bin").read_bytes()
    origin = addresses["_start"]

    def read_image(address, length):
        offset = address - origin
        return image[offset:offset + length]

    for name, tensor in model.tensors.items():
        key = name.removesuffix(".weight")
        if key.startswith("blk."):
            _, index, key = key.split(".")
            symbol = f"layer{index}_{key}"
        else:
            classifier_symbol = "embedding_data" if model.classifier is model.embedding else "classifier_data"
            symbol = {"token_embd": "embedding_data", "output": classifier_symbol}.get(key, key)
        values = dequantize(tensor.data, tensor.tensor_type) if key.endswith("_norm") else tensor.data
        expected = values.tobytes()
        if expected != read_image(addresses[symbol], len(expected)):
            raise ValueError(f"{folder.name}: embedded bytes differ at {name}")

    descriptor = struct.Struct("<QI4x")
    formats = tuple(CTYPES)
    for i in range(model.count):
        layer = addresses["layers"] + i * (16 + descriptor.size * len(ROLES))
        for j, role in enumerate(ROLES):
            addr, fmt = descriptor.unpack(read_image(layer + 16 + j * descriptor.size, descriptor.size))
            symbol = f"layer{i}_{role}"
            tensor = model.tensors[f"blk.{i}.{role}.weight"]
            if (addr, fmt) != (addresses[symbol], formats.index(tensor.tensor_type.name)):
                raise ValueError(f"{folder.name}: linked format or address differs at {symbol}")

    prompt = [int(token) for token in config["prompt"].split(",")]
    expected_prompt = np.asarray(prompt, dtype="<i4").tobytes()
    if expected_prompt != read_image(addresses["prompt_tokens"], len(expected_prompt)):
        raise ValueError(f"{folder.name}: embedded prompt differs from execution.csv")
    write_csv(args.out, ("model", "context_capacity", "new_tokens", "prompt", "tensor_matches",
                         "layer_route_matches", "image_bytes", "shared_classifier"),
              [(args.model.stem, config["context"], config["new"], config["prompt"],
                len(model.tensors), model.count * len(ROLES), len(image), int(model.classifier is model.embedding))])


def write_weights(folder, model, prompt, positions, context, prefilled=False, allowed=None, rag=None):
    data = ModelData()

    def matrix(symbol, mat):
        ctype, fmt = CTYPES[mat.fmt.name]
        data.add(symbol, mat.data, "const " + ctype)
        return f"{{ {symbol}, {fmt} }}"

    embed = matrix("embedding_data", model.embedding)
    classifier = embed if model.classifier is model.embedding else matrix("classifier_data", model.classifier)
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
    rag_constants = {}
    if rag is not None:
        data.add("rag_query", rag["query"], "const int8_t")
        data.add("rag_card_keys", rag["keys"], "const int8_t")
        for name, key in (("common", "common"), ("card_tokens", "tokens"),
                          ("offsets", "offsets"), ("punctuation", "punctuation")):
            data.add("rag_" + name, rag[key], "const uint16_t")
        rag_constants = {"RAG_CARDS": len(CARDS), "RAG_TOP_K": TOP_K,
                         "RAG_COMMON": len(rag["common"]), "LEGAL_CAPACITY": rag["capacity"]}
    elif allowed is not None:
        offsets = np.cumsum([0] + [len(rows) for rows in allowed], dtype="<i4")
        data.add("legal_offsets", offsets, "const int")
        data.add("legal_tokens", np.concatenate(allowed).astype("<u2"), "const uint16_t")
    if prefilled:
        reference = MixedReference(model, "f32")
        for token in prompt[:-1]:
            reference.advance(token)
        data.add("seed_key", cache_seed(reference.keys, context), "const float")
        data.add("seed_value", cache_seed(reference.values, context), "const float")
        _, logits = reference.step(prompt[-1], classify=True)
        token = int(logits.argmax()) if allowed is None else allowed[-1][logits[allowed[-1]].argmax()]
        (folder / "expected-token.txt").write_text(f"{token}\n", encoding="ascii")
    scales = np.arange(65536, dtype="<u2").view("<f2").astype("<f4")
    data.add("ggml_table_f32_f16", scales, "float")
    data.write(folder, {"DIM": model.dim, "HEADS": model.heads, "HEAD_DIM": model.head_dim,
                        "HIDDEN": model.hidden, "LAYER_COUNT": model.count, "CONTEXT": context,
                        "RMS_EPSILON": model.epsilon.hex(), "ATTENTION_SCALE": float(model.scale).hex() + "f",
                        "CHECK_COUNT": len(positions), "VOCAB": model.vocab,
                        "EOS_TOKEN": model.eos, "PROMPT_COUNT": len(prompt),
                        **({"LEGAL_CAPACITY": max(map(len, allowed))} if allowed is not None else {}),
                        **rag_constants},
               describe_layers=False)
    with (folder / "model.h").open("a", encoding="ascii") as file:
        print("static const struct mixed_matrix embeddings = " + embed + ";", file=file)
        print("static const struct mixed_matrix classifier = " + classifier + ";", file=file)
        print("static const struct layer layers[] = {\n" + "\n".join(layers) + "\n};", file=file)


def build(args):
    m = MixedModel(args.model, args.manifest)
    prompt = m.prompt(args.prompt)
    if args.at_context is not None:
        if not args.fixed_decode or not 2 <= args.at_context <= len(prompt):
            raise ValueError("--at-context requires fixed decode and a prefix that reaches that context")
        prompt = prompt[:args.at_context]
    measuring = args.timing or args.fixed_decode
    if measuring and (args.check_blocks or args.positions):
        raise ValueError("Timing images cannot capture verification positions or check weight blocks")
    if args.timing and (prompt != [m.bos] or args.new < 1):
        raise ValueError("Timing starts from BOS and requires at least one generation step")
    if args.fixed_decode and (len(prompt) < 2 or prompt[0] != m.bos):
        raise ValueError("Fixed decode needs a BOS followed by at least one input token")
    generated = 0 if args.fixed_decode else args.new
    steps = len(prompt) if args.fixed_decode else args.new
    context = steps if measuring else max(len(prompt), len(prompt) + generated - 1)
    if args.context_capacity is not None:
        if args.context_capacity < context:
            raise ValueError("The reserved context must hold all requested steps")
        context = args.context_capacity
    if not prompt or context > m.context or not all(0 <= t < m.vocab for t in prompt):
        raise ValueError("The prompt and requested output must fit Stories15M")
    rag = compile_rag(m, args.rag_query) if args.rag_query is not None else None
    allowed = rag_rows(rag, m, prompt) if rag is not None else None
    if args.legacy_story_grammar:
        from legacy_story_grammar import legal_rows
        allowed = legal_rows(m, prompt)
    if measuring:
        positions = []
    else:
        positions = sorted(set(args.positions or (p for p in (*CAPTURE, len(prompt) - 1) if p < len(prompt))))
        if positions[0] < 0 or positions[-1] >= len(prompt):
            raise ValueError("Captured positions must be within the prompt")
    args.out.mkdir(parents=True)
    write_weights(args.out, m, prompt, positions, context, prefilled=args.at_context is not None,
                  allowed=allowed, rag=rag)
    if rag is not None:
        write_csv(args.out / "rag-expected.csv", ("rank", "id", "card", "score"),
                  [(rank, card, CARDS[card][0], rag["scores"][card])
                   for rank, card in enumerate(rag["top"], 1)])
    gcc, objcopy, nm, size = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm", "size"))
    ggml = args.llama / "ggml"
    includes = [APP, Q8_APP, Q8_APP / "qkv_batch", APP.parent / "q4_gemv",
                APP.parent / "iq4_gemv", ggml / "include", ggml / "src", args.out]
    incflags = [arg for folder in includes for arg in ("-I", folder)]
    defines = ["-DMIXED_PRECISION", "-DCACHE_MODE=0", "-DMETHOD=1", "-DVECTOR_AUX", "-DENABLE_FP",
               "-DPROMPT_BATCH=1", f"-DGENERATE={1 if args.at_context is not None else steps}",
               "-DBAREMETAL_STACK_SYMBOL=_compact_stack_top" if args.compact_stack else
               f"-DBAREMETAL_STACK={STACK_TOP:#x}"]
    if measuring:
        defines.append("-DMIXED_MEASURE")
    if args.fixed_decode:
        defines.append("-DMIXED_FIXED_DECODE")
    if args.at_context is not None:
        defines.append(f"-DMIXED_START_POS={args.at_context - 1}")
    if args.check_blocks:
        defines.append("-DMIXED_CHECK")
    if args.dot == "rvv":
        defines.append("-DMIXED_STANDARD_RVV")
    if allowed is not None:
        defines.append("-DMIXED_STORY_GRAMMAR")
    if rag is not None:
        defines.append("-DMIXED_STORY_RAG")
    if args.vocabulary == "legal":
        defines.append("-DMIXED_LEGAL_ONLY")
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
    stack_top = STACK_TOP
    if args.compact_stack:
        stack_top = int(re.search(r"^([0-9a-f]+) . _compact_stack_top$", markers, re.M)[1], 16)
    done = re.search(r"^([0-9a-f]+) T MEASURE_DONE$", markers, re.M)
    header = ("ok", "bad", "context", "new", "prompt", "positions", "stack_top", "done")
    row = (ok, bad, context, generated, ",".join(map(str, prompt)), ",".join(map(str, positions)),
           hex(stack_top), hex(int(done[1], 16)) if done else "")
    if rag is not None:
        symbols = command([nm, "-S", elf])
        record = re.search(r"^([0-9a-f]+) ([0-9a-f]+) [Bb] rag_result$", symbols, re.M)
        query = re.search(r"^([0-9a-f]+) [Rr] rag_query$", markers, re.M)
        header += ("rag_address", "rag_bytes", "rag_steps", "rag_query_address")
        row += (hex(int(record[1], 16)), int(record[2], 16),
                1 if args.at_context is not None else steps, hex(int(query[1], 16)))
    write_csv(args.out / "execution.csv", header, [row])


def verify_rag(args):
    program = args.program
    config = read_csv(program / "execution.csv")[0]
    model = MixedModel(args.model, args.manifest)
    prompt = list(map(int, config["prompt"].split(",")))
    rag = compile_rag(model, args.rag_query)
    output = args.out or program
    output.mkdir(parents=True, exist_ok=True)
    dump = output / "rag-result.bin"
    image = program / "inference.bin"
    with TemporaryDirectory(dir=output) as workspace:
        if config.get("rag_query_address"):
            contents = bytearray(image.read_bytes())
            start = int(config["rag_query_address"], 16) - 0x80000000
            query = rag["query"].tobytes()
            end = start + len(query)
            if not 0 <= start < end <= len(contents):
                raise ValueError("The RAG query slot is outside the guest image")
            contents[start:end] = query
            image = Path(workspace) / image.name
            image.write_bytes(contents)
        run = subprocess.run([args.runner, args.nemu, image, config["done"],
                              config["bad"], "0", str(args.limit), config["rag_address"],
                              config["rag_bytes"], dump],
                             env={**os.environ, "VDOT_IMAGE_STACK_TOP": config["stack_top"]},
                             text=True, capture_output=True, check=True)
    instructions = int(re.search(r"IMAGE PASS .* instructions=(\d+)", run.stdout)[1])
    result = np.fromfile(dump, dtype="<u4")
    cards = result[2:2 + TOP_K].tolist()
    scores = result[2 + TOP_K:2 + 2 * TOP_K].view("<i4").tolist()
    if cards != rag["top"] or scores != [rag["scores"][card] for card in cards]:
        raise ValueError("The guest and reference chose different cards or INT8 dot products")

    steps = int(config["rag_steps"])
    offset = 2 + 2 * TOP_K
    counts = result[offset:offset + steps]
    next_ids = result[offset + steps:offset + 2 * steps]
    offset += 2 * steps
    all_rows = rag_rows(rag, model, prompt)
    reference = MixedReference(model, "f32")
    rows, candidate_rows = [], []
    for pos, token in enumerate(prompt):
        step = pos - (len(prompt) - steps)
        _, logits = reference.step(token, classify=step >= 0)
        if step < 0:
            continue
        start = offset + step * rag["capacity"]
        actual = result[start:start + counts[step]].tolist()
        allowed = all_rows[pos]
        top = allowed[int(logits[allowed].argmax())]
        if actual != allowed or next_ids[step] != top:
            raise ValueError(f"The guest differs from the retrieved vocabulary at position {pos + 1}")
        candidate_rows.extend((args.rag_query, pos + 1, token_id, model.pieces[token_id])
                              for token_id in actual)
        rows.append((args.rag_query, pos + 1, *(CARDS[card][0] for card in cards), *scores,
                     len(allowed), top, model.decode([top]).strip(),
                     int(config["stack_top"], 16) - 0x80000000, instructions))
    write_csv(output / "rag-verified.csv", ("query", "context", "top_card", "second_card",
              "top_score", "second_score", "candidate_tokens", "next_id", "next_text",
              "ram_bytes", "nemu_instructions"), rows)
    write_csv(output / "rag-candidates.csv", ("query", "context", "token_id", "piece"), candidate_rows)


def measure_memory(args):
    folder = args.program
    config = read_csv(folder / "execution.csv")[0]
    stack_top = int(config["stack_top"], 16)
    image = folder / "inference.bin"
    image_bytes = image.stat().st_size
    ram_bytes = stack_top - 0x80000000
    if config["positions"] or not 4096 <= ram_bytes - image_bytes <= 4111:
        raise ValueError("Use a compact timing image to measure contiguous deployment memory")
    cmd = [args.runner, args.nemu, image, config["done"], config["bad"], "0", str(args.limit)]
    env = {**os.environ, "VDOT_IMAGE_STACK_TOP": hex(stack_top)}
    report = subprocess.run(list(map(str, cmd)), text=True, capture_output=True, env=env)
    (folder / "memory-nemu.txt").write_text(report.stdout + report.stderr, encoding="utf-8")
    report.check_returncode()
    stack_bytes = int(re.search(r"^IMAGE STACK .* bytes=(\d+)$", report.stdout, re.M)[1])
    if stack_bytes > ram_bytes - image_bytes:
        raise ValueError("The measured stack overlaps the model image")
    write_csv(folder / "memory.csv", ("context_capacity", "image_bytes", "stack_bytes", "guest_peak_bytes", "ram_bytes"),
              [(config["context"], image_bytes, stack_bytes, image_bytes + stack_bytes, ram_bytes)])


def verify(args):
    m = MixedModel(args.model, args.manifest)
    folder = args.program
    config = read_csv(folder / "execution.csv")[0]
    prompt = list(map(int, config["prompt"].split(",")))
    positions = list(map(int, config["positions"].split(",")))
    context, new = int(config["context"]), int(config["new"])
    expected_bytes = 4 * (HEADER_WORDS + context + len(positions) * (5 * m.dim + m.vocab))
    counts_offset = (expected_bytes + 7) & ~7
    result_bytes = counts_offset + 16
    dump = folder / "nemu.bin"
    image = folder / "inference.bin"
    record = folder / "nemu.txt"
    cmd = [args.runner, args.nemu, image, config["ok"], config["bad"],
           "0", str(args.limit), DUMP_ADDRESS, str(result_bytes), dump]
    if not args.reuse_output:
        env = {**os.environ, "VDOT_IMAGE_STACK_TOP": hex(STACK_TOP)} if args.measure_stack else None
        with record.open("w", encoding="utf-8") as report:
            subprocess.run(list(map(str, cmd)), stdout=report, stderr=subprocess.STDOUT, check=True, env=env)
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
        if logits.argmax() != scores[i].argmax() or not (diff.max() <= 0.001 and trace_diff <= 0.001):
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
    write_csv(folder / "checks.csv", ("weight_blocks", "weight_rows"), [tuple(counts)])
    (folder / "generated.txt").write_text(
        ",".join(map(str, tokens)) + "\n" + m.decode(tokens).lstrip() + "\n", encoding="utf-8")
    if args.measure_stack:
        stack = re.search(r"^IMAGE STACK .* bytes=(\d+)$", record.read_text(encoding="utf-8"), re.M)
        if stack is None:
            raise ValueError("Build the NEMU runner from the current run_image.c to measure guest stack use")
        peak_stack = int(stack[1])
        image_bytes = image.stat().st_size
        write_csv(folder / "guest-memory.csv",
                  ("context_capacity", "image_bytes", "result_bytes", "peak_stack_bytes", "guest_peak_bytes"),
                  [(context, image_bytes, result_bytes, peak_stack, image_bytes + result_bytes + peak_stack)])


def compare_upstream(args):
    model = MixedModel(args.model, args.manifest)
    folder = args.program
    config = read_csv(folder / "execution.csv")[0]
    positions = list(map(int, config["positions"].split(",")))
    prompt = config["prompt"].split(",")
    context, new = int(config["context"]), int(config["new"])
    _, generated, _, guest = load_output(folder / "nemu.bin", model, context, len(positions))
    cmd = [args.reference, args.model, context, new, *prompt]
    output = subprocess.run(list(map(str, cmd)), check=True, stdout=subprocess.PIPE).stdout
    count = len(prompt) * model.vocab
    upstream = np.frombuffer(output, dtype="<f4", count=count).reshape(len(prompt), model.vocab)
    upstream_tokens = np.frombuffer(output, dtype="<i4", offset=count * 4)
    rows = []
    for pos, scores in zip(positions, guest):
        comparison = upstream[pos]
        diff = np.abs(scores - comparison)
        guest_token = int(scores.argmax())
        upstream_token = int(comparison.argmax())
        target = int(prompt[pos + 1]) if pos + 1 < len(prompt) else None
        nll_diff = ""
        if target is not None:
            guest_nll = np.logaddexp.reduce(scores.astype(np.float64)) - scores[target]
            llama_nll = np.logaddexp.reduce(comparison.astype(np.float64)) - comparison[target]
            nll_diff = f"{guest_nll - llama_nll:.6f}"
        rows.append((pos, guest_token, upstream_token, guest_token == upstream_token,
                     f"{diff.max():.6f}", f"{diff.mean():.6f}", target, nll_diff))
    write_csv(folder / "upstream-top1.csv", ("position", "nemu_token", "llama_token", "same_top1",
                                            "max_logit_diff", "mean_logit_diff", "next_prompt_token",
                                            "nemu_minus_llama_nll"), rows)
    write_csv(folder / "upstream-generated.csv", ("nemu_tokens", "llama_tokens", "same_generation"),
              [(" ".join(map(str, generated)), " ".join(map(str, upstream_tokens)),
                list(generated) == list(upstream_tokens))])


def window_losses(model, windows, progress=False, sequential=False):
    context = windows.shape[1]
    first = context // 2
    batch_size = 32
    losses = []
    for index, window in enumerate(windows, 1):
        reference = MixedReference(model, "f32")
        if sequential:
            activations = []
            for pos, token in enumerate(window[:-1]):
                _, hidden = reference.advance(token)
                if pos >= first:
                    activations.append(reference.classifier_input(hidden))
            activations = np.stack(activations)
        else:
            activations = reference.score_activations(window[:-1], first)
        nll = 0.0
        for start in range(0, len(activations), batch_size):
            inputs = activations[start:start + batch_size]
            scores = reference.matvec_batch(model.classifier, inputs)
            targets = window[first + 1 + start:first + 1 + start + len(inputs)]
            for logits, target in zip(scores, targets):
                logits = logits.astype(np.float64)
                peak = logits.max()
                nll += peak - logits[target] + math.log(np.exp(logits - peak).sum())
        losses.append(nll)
        if progress and index % 25 == 0:
            print(f"{index}/{len(windows)} windows", flush=True)
    return losses


def score_block(model_path, manifest_path, windows, sequential):
    return window_losses(MixedModel(model_path, manifest_path), windows, sequential=sequential)


def score(args):
    model = MixedModel(args.model, args.manifest)
    context = args.context
    if not 3 <= context <= model.context:
        raise ValueError(f"Scoring context must be between 3 and {model.context}")

    stream = np.fromfile(args.tokens, dtype="<i4")
    bos, tokens = stream[0], stream[1:]
    window_count = len(tokens) // context
    if args.chunks is not None:
        window_count = min(window_count, args.chunks)
    if window_count < 1:
        raise ValueError("Scoring requires at least one complete token window")

    windows = tokens[:window_count * context].reshape(window_count, context)
    if bos >= 0:
        windows[:, 0] = bos
    workers = min(args.workers, window_count)
    if workers > 1:
        with ProcessPoolExecutor(max_workers=workers) as pool:
            jobs = [pool.submit(score_block, args.model, args.manifest, block, args.sequential)
                    for block in np.array_split(windows, workers)]
            losses = [loss for job in jobs for loss in job.result()]
    else:
        losses = window_losses(model, windows, progress=True, sequential=args.sequential)
    per_window = context - context // 2 - 1
    scored = window_count * per_window
    nll = math.fsum(losses)
    write_csv(args.out, ("model", "context", "windows", "scored_tokens", "ppl", "nll", "gguf_bytes"),
              [(args.model.stem, context, window_count, scored, f"{math.exp(nll / scored):.6f}",
                f"{nll:.10f}", args.model.stat().st_size)])
    if args.windows_out:
        write_csv(args.windows_out, ("window", "scored_tokens", "nll"),
                  ((index, per_window, f"{loss:.12f}") for index, loss in enumerate(losses, 1)))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="action", required=True)
    manifest = commands.add_parser("manifest")
    manifest.add_argument("model", type=Path)
    manifest.add_argument("out", type=Path)
    builder = commands.add_parser("build")
    check = commands.add_parser("verify")
    memory = commands.add_parser("measure-memory", help="Measure stack use on the actual timing image in NEMU")
    rag = commands.add_parser("verify-rag", help="Check the guest's dot products, vocabulary and next token in NEMU")
    inspect = commands.add_parser("inspect-image")
    upstream = commands.add_parser("compare-upstream", help="Compare the saved NEMU result with llama.cpp")
    scoring = commands.add_parser("score", help="Measure perplexity with the deployment arithmetic reference")
    for sub in (builder, check, inspect, upstream, scoring, rag):
        sub.add_argument("--model", type=Path, required=True)
        sub.add_argument("--manifest", type=Path, required=True)
    for arg in ("llama", "out"):
        builder.add_argument(f"--{arg}", type=Path, required=True)
    builder.add_argument("--prefix", required=True)
    builder.add_argument("--prompt", default="bos")
    builder.add_argument("--new", type=int, default=8)
    builder.add_argument("--positions", nargs="+", type=int)
    mode = builder.add_mutually_exclusive_group()
    mode.add_argument("--timing", action="store_true", help="Time greedy decoding from BOS")
    mode.add_argument("--fixed-decode", action="store_true",
                      help="Time each token in the same BOS-prefixed history across weight formats")
    builder.add_argument("--at-context", type=int,
                         help="Time one fixed-input step after preloading its FP32 K/V history")
    builder.add_argument("--check-blocks", action="store_true")
    builder.add_argument("--context-capacity", type=int, help="Reserve this many FP32 K/V positions")
    builder.add_argument("--dot", choices=("custom", "rvv"), default="custom")
    vocabulary = builder.add_mutually_exclusive_group()
    vocabulary.add_argument("--rag-query", help="Retrieve cards for the story vocabulary on the RISC-V guest")
    vocabulary.add_argument("--legacy-story-grammar", "--story-grammar", action="store_true",
                            help="Reproduce the archived controlled story vocabulary")
    builder.add_argument("--vocabulary", choices=("full", "legal"), default="full")
    builder.add_argument("--compact-stack", action="store_true",
                         help="Place the timing image and its stack in one contiguous region")
    for sub in (check, memory, rag):
        for arg in ("runner", "nemu", "program"):
            sub.add_argument(f"--{arg}", type=Path, required=True)
        sub.add_argument("--limit", type=int, default=3_000_000_000)
    rag.add_argument("--rag-query", required=True)
    rag.add_argument("--out", type=Path, help="Write query results here instead of the guest program directory")
    check.add_argument("--reuse-output", action="store_true", help="Compare a NEMU result already written in the program folder")
    check.add_argument("--measure-stack", action="store_true", help="Report guest memory using the stack pointer observed by NEMU")
    inspect.add_argument("--prefix", required=True)
    for arg in ("program", "out"):
        inspect.add_argument(f"--{arg}", type=Path, required=True)
    upstream.add_argument("--program", type=Path, required=True)
    upstream.add_argument("--reference", type=Path, required=True)
    scoring.add_argument("--tokens", type=Path, required=True)
    scoring.add_argument("--context", type=int, default=128)
    scoring.add_argument("--chunks", type=int)
    scoring.add_argument("--workers", type=int, default=1)
    scoring.add_argument("--sequential", action="store_true", help="Evaluate projections one token at a time")
    scoring.add_argument("--windows-out", type=Path)
    scoring.add_argument("--out", type=Path, required=True)
    args = parser.parse_args()
    if args.action == "manifest":
        model_manifest(args.model, args.out)
    elif args.action == "build":
        if args.new < 0:
            parser.error("--new must be nonnegative")
        constrained = args.rag_query is not None or args.legacy_story_grammar
        if constrained and not args.fixed_decode:
            parser.error("The constrained vocabulary requires --fixed-decode")
        if args.vocabulary == "legal" and not constrained:
            parser.error("--vocabulary legal requires --rag-query or --legacy-story-grammar")
        if args.compact_stack and not (args.timing or args.fixed_decode):
            parser.error("--compact-stack requires a timing image without the separate verification output")
        build(args)
    elif args.action == "inspect-image":
        inspect_image(args)
    elif args.action == "measure-memory":
        measure_memory(args)
    elif args.action == "verify-rag":
        verify_rag(args)
    elif args.action == "compare-upstream":
        compare_upstream(args)
    elif args.action == "score":
        score(args)
    else:
        verify(args)


if __name__ == "__main__":
    main()
