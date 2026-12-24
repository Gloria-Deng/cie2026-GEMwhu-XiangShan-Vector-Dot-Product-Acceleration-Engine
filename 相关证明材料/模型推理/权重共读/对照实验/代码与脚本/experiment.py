#!/usr/bin/env python3
"""Build, run and compare Stories15M RISC-V sequence programs."""

import argparse
import csv
import os
from pathlib import Path
import re
import subprocess

import numpy as np
from gguf import dequantize, quantize

from reference import CACHE_MODES, Model, Reference
from bench import BAREMETAL, FLAGS, Q8, ModelData, build_ggml, command, projection, rms_norm, tool

ROOT = Path(__file__).resolve().parent
Q8_ROOT = ROOT.parent.parent
BATCH = Q8_ROOT / "qkv_batch"
LEGACY_METHODS = ("rvv", "dot", "outer", "auto")
PHASE_METHODS = ("fixed", "original", "adaptive")
METHODS = LEGACY_METHODS + PHASE_METHODS
PHASE_CASES = {(1, 0, 1), (2, 0, 1), (4, 0, 1), (5, 0, 1), (8, 0, 1),
               (4, 1, 1), (4, 0, 3), (8, 0, 3)}
DUMP_ADDRESS = "0x85000000"
HEADER_WORDS = 5
STUDY_VARIANTS = (
    "f32_dot_vector_history", "k8_dot_vector", "kv8_dot_vector",
    "kv8_dot_vector_pair", "kv8_dot_vector_rms", "kv8_dot_vector_soft",
    "kv8_dot_vector_pv", "kv8_dot_vector_pvrow", "kv8_dot_vector_fused",
    "kv8_dot_vector_head", "kv8_dot_vector_pair_head_fused",
    "kv8_dot_vector_pair_head_soft_fused", "kv8_dot_vector_pair_rms_soft_pvrow",
    "kv8_dot_vector_pair_head_pvrow_single",
)
INTEGER_DEFINES = {"pair": ("BATCHED_QK",), "rms": ("RMS_Q8",), "soft": ("INTEGER_SOFTMAX",),
                   "pv": ("INTEGER_PV",), "pvrow": ("INTEGER_PV", "INTEGER_PV_ROWS"),
                   "fused": ("FUSED_VALUE_SCALE",), "head": ("SHORT_Q8_TAIL",),
                   "single": ("SINGLE_TOKEN_ATTENTION",), "qscale": ("REPEAT_QUERY_SCALES",)}


def variant_defines(features):
    flags = []
    if "vector" in features:
        flags.append("-DVECTOR_NORM")
    if "vector" in features or "history" in features:
        flags.append("-DVECTOR_AUX")
    for feature, define in (("score", "VECTOR_SCORE"), ("history", "VECTOR_HISTORY"),
                            ("paired", "PAIRED_PROJECT")):
        if feature in features:
            flags.append("-D" + define)
    for feature in features:
        flags.extend("-D" + define for define in INTEGER_DEFINES.get(feature, ()))
    return flags


def cache_seed(rows, context, history_layout=False):
    cache = np.stack([np.stack(layer) for layer in rows])
    missing = context - cache.shape[1]
    cache = np.pad(cache, ((0, 0), (0, missing), (0, 0), (0, 0)))
    return cache.transpose(0, 2, 3, 1).copy() if history_layout else cache


def write_csv(path, header, rows):
    with path.open("w", newline="", encoding="utf-8") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(header)
        writer.writerows(rows)


def write_data(output, model, prompt, check, context, layer_count, extra=(), embedded=None):
    data = ModelData()
    for index, weights in enumerate(model.layers[:layer_count]):
        for name, array in weights.items():
            c_type = ("const float" if name.endswith("_norm") else
                      "const qkv_q8_block" if name == "qkv" else "const block_q8_0")
            data.add(f"layer{index}_{name}", array, c_type)
    data.add("embeddings", model.embedding if embedded is None else model.embedding[embedded],
             "const block_q8_0")
    data.add("prompt_tokens", np.asarray(prompt, dtype="<i4"), "const int")
    data.add("rope_table", model.rope[:context], "const float")
    scales = np.arange(65536, dtype="<u2").view("<f2").astype("<f4")
    data.add("ggml_table_f32_f16", scales, "float")
    for name, array, c_type in extra:
        data.add(name, array, c_type)
    shared_classifier = layer_count > 1 and embedded is None and model.classifier is model.embedding
    if layer_count > 1:
        if not shared_classifier:
            data.add("classifier", model.classifier, "const block_q8_0")
        data.add("output_norm", model.output_norm, "const float")
        data.add("check_positions", np.asarray(check, dtype="<i4"), "const int")
    data.write(output, {
        "DIM": model.dim, "HEADS": model.heads, "HEAD_DIM": model.head_dim,
        "HIDDEN": model.hidden, "LAYER_COUNT": layer_count, "CONTEXT": context,
        "RMS_EPSILON": model.epsilon.hex(), "ATTENTION_SCALE": float(model.scale).hex() + "f",
        "CHECK_COUNT": len(check), "VOCAB": model.vocab, "EOS_TOKEN": model.eos,
        "PROMPT_COUNT": len(prompt),
    })
    if shared_classifier:
        with (output / "model.h").open("a", encoding="ascii") as header:
            print("#define classifier embeddings", file=header)


def prompt_ids(model, specification):
    if specification == "bos":
        return [model.bos]
    if specification == "story":
        return model.story_tokens()[:64]
    if specification == "study-story":
        return model.story_tokens()[:65]
    return [int(token) for token in specification.split(",")]


def rtl_cases():
    cases = {}
    for pos in (0, 31, 63):
        for mode in CACHE_MODES:
            cases[f"decode_{pos + 1:02}_{mode}"] = (pos, 1, mode, "dot", False, False, True)
    cases["decode_01_rvv"] = (0, 1, "f32", "rvv", False, False, True)
    cases["decode_64_vector"] = (63, 1, "f32", "dot", False, True, True)
    cases["decode_01_vector"] = (0, 1, "f32", "dot", False, True, True)
    cases["decode_64_f32_vector_aux"] = (63, 1, "f32", "dot", False, True, True)
    cases["decode_64_kv8_vector_aux"] = (63, 1, "kv8", "dot", False, True, True)
    cases["decode_01_f32_vector_aux"] = (0, 1, "f32", "dot", False, True, True)
    for batch in (3, 4):
        for method in LEGACY_METHODS[1:]:
            cases[f"prefill_{batch:02}_{method}"] = (0, batch, "f32", method, True, False, False)
    cases["prefill_04_outer_cold"] = (0, 4, "f32", "outer", False, False, False)
    for batch, ready, calls in sorted(PHASE_CASES):
        for method in PHASE_METHODS:
            cases[f"phase_{batch:02}_{ready}_{calls}_{method}"] = (
                0, batch, "f32", method, ready, False, False)
    for pos in (0, 31, 63):
        for mode in CACHE_MODES:
            cases[f"attention_{pos + 1:02}_{mode}"] = (pos, 1, mode, "dot", False, False, False)
        for mode in CACHE_MODES:
            cases[f"attention_{pos + 1:02}_{mode}_vector_aux"] = (pos, 1, mode, "dot", False, True, False)
        if pos:
            cases[f"attention_{pos + 1:02}_f32_vector_score"] = (pos, 1, "f32", "dot", False, True, False)
            cases[f"attention_{pos + 1:02}_f32_vector_history"] = (pos, 1, "f32", "dot", False, True, False)
    for name in ("gate_01_dot", "gate_01_dot_paired"):
        cases[name] = (0, 1, "f32", "dot", False, False, False)
    return cases


def build(args):
    model = Model(args.model)
    args.out.mkdir(parents=True)
    gcc, objcopy, nm = (tool(args.prefix, name) for name in ("gcc", "objcopy", "nm"))
    link_flags = build_ggml(args.out, gcc, objcopy, args.ggml_source, ["ggml_vdotacc"])["ggml_vdotacc"]
    ggml = args.ggml_source / "ggml"
    flags = ["-ffunction-sections", "-fdata-sections", "-ffp-contract=off", "-fbuiltin",
             "-fno-math-errno", "-DNDEBUG", "-msmall-data-limit=0"]
    profile = args.profile or BATCH / "measured_128868695" / "qkv_profile.h"
    includes = ["-I", ggml / "include", "-I", ggml / "src", "-I", Q8_ROOT,
                "-I", BATCH, "-I", profile.parent]
    objects = []
    sources = [ggml / "src/ggml-quants.c", BATCH / "qkv.c", BATCH / "qkv_dispatch.c"]
    for source in sources:
        obj = args.out / (source.stem + ".o")
        command([gcc, *FLAGS, *flags, *includes, "-c", source, "-o", obj])
        objects.append(obj)
    speculative_objects = []
    if args.speculative_exit is not None:
        if not 1 <= args.speculative_exit < model.count:
            raise ValueError("The exit layer must leave at least one layer for verification")
        source = BATCH / "outer4" / "q8_outer4.c"
        for name, defines in (
            ("outer4_qkv", []),
            ("outer4_classifier", ["-DQKV_CONFIG_ROWS=" + str(model.vocab),
                                   "-Dq8_outer4_pack=q8_outer4_pack_vocab",
                                   "-Dq8_outer4_project=q8_outer4_project_vocab",
                                   "-Dq8_outer4_project_ggml=q8_outer4_classifier"]),
        ):
            obj = args.out / (name + ".o")
            command([gcc, *FLAGS, *flags, *includes, *defines, "-c", source, "-o", obj])
            speculative_objects.append(obj)
    if args.phase_llvm:
        proof = BATCH.parents[2]
        projection_dir = proof / "llvm" / "projection"
        outer = BATCH / "outer4"
        phase_profile = args.phase_profile or BATCH / "phase13" / "phase_profile.h"
        for source in (projection_dir / "dispatch.c", projection_dir / "adaptive.c", outer / "q8_outer4.c"):
            obj = args.out / (source.stem + ".o")
            command([gcc, *FLAGS, *flags, *includes, "-I", phase_profile.parent, "-c", source, "-o", obj])
            objects.append(obj)
        for source, names in (
            (BATCH / "qkv.c", ("qkv_pack_rvv", "qkv_project_rvv", "qkv_project_dot16")),
            (outer / "q8_outer4.c", ("q8_outer4_pack", "q8_outer4_project", "q8_outer4_project_ggml")),
        ):
            obj = args.out / (source.stem + "_ffn.o")
            renamed = [f"-D{name}={name}_ffn" for name in names]
            command([gcc, *FLAGS, *flags, *includes, "-DQKV_CONFIG_ROWS=768",
                     *renamed, "-c", source, "-o", obj])
            objects.append(obj)
        objects.extend(args.phase_llvm / method / "projection.o"
                       for method in ("llvm_rvv", "llvm_dot8", "llvm_dot16"))

    rows = []

    def link(name, folder, defines, mode, method, context, batch, new, speculative=False):
        elf = args.out / (name + ".elf")
        image = elf.with_suffix(".bin")
        effective_method = "adaptive" if method == "auto" and args.phase_llvm else method
        if effective_method in PHASE_METHODS:
            if not args.phase_llvm:
                raise ValueError("Supply --phase-llvm for this QKV method")
            defines = [*defines, "-DPHASE_RUNTIME"]
        compact = args.speculative_exit is not None
        if compact:
            defines = [*defines, "-DCOMPACT_DECODE", "-DBAREMETAL_STACK_SYMBOL=_compact_stack_top"]
        else:
            defines = [*defines, "-DBAREMETAL_STACK=0x84000000"]
        command([gcc, *FLAGS, *flags, *includes, *link_flags,
                 *defines, f"-DMETHOD={METHODS.index(effective_method)}", f"-DCACHE_MODE={CACHE_MODES.index(mode)}",
                 "-I", folder, f"-Wa,-I,{folder.resolve()}",
                 "-Wl,--gc-sections,--no-relax", "-T", ROOT.parent / "link.ld",
                 "-Wl,--defsym,qkv_scale=ggml_table_f32_f16", "-o", elf,
                 BAREMETAL / "start.S", ROOT / "infer.c", folder / "weights.S",
                 *objects, *(speculative_objects if speculative else []),
                 "-Wl,--start-group", "-lm", "-lc", "-lgcc", "-Wl,--end-group"])
        command([objcopy, "-O", "binary", elf, image])
        symbols = command([nm, "-n", elf])
        addresses = [hex(int(re.search(rf"^([0-9a-f]+) T {mark}$", symbols, re.M)[1], 16))
                     for mark in ("OK_TRAP", "BAD_TRAP")]
        row = (name, image.name, *addresses, mode, method, context, batch, new)
        if compact:
            def address(symbol):
                return int(re.search(rf"^([0-9a-f]+) \w {symbol}$", symbols, re.M)[1], 16)

            stack_top = address("_compact_stack_top")
            ram_bytes = stack_top - 0x80000000
            if ram_bytes > 22_000_000:
                raise ValueError(f"{name} requires {ram_bytes:,} bytes of contiguous RAM")
            row += (hex(address("compact_result")), hex(stack_top), ram_bytes)
        rows.append(row)

    prompt = prompt_ids(model, args.tokens)
    if args.attention_study:
        prompt = model.story_tokens()[:64]
        positions = {ctx - 1 for ctx in args.lengths}
        for variant in args.variants or STUDY_VARIANTS:
            mode, method, *features = variant.split("_")
            ref = Reference(model, mode, layers=1, features=features)
            for pos, token in enumerate(prompt[:max(args.lengths)]):
                trace = ref.advance(token)[0]
                if pos not in positions:
                    continue
                context = pos + 1
                name = f"attention_{context:02}_{variant}"
                folder = args.out / name
                folder.mkdir()
                weights = model.layers[0]
                hidden = ref.embed(token)
                qkv_input = quantize(ref.normalize(hidden, weights["attn_norm"]), Q8)
                seed_key = np.stack(ref.keys[0]).copy()
                if "history" in features:
                    seed_key[-1] = 0
                    seed_key = seed_key.transpose(1, 2, 0).copy()
                extra = [
                    ("seed_key", seed_key, "const unsigned char"),
                    ("seed_value", np.stack(ref.values[0]), "const unsigned char"),
                    ("attention_input", projection(weights["qkv"], qkv_input), "const float"),
                    ("expected_attention", trace[3 * model.dim:4 * model.dim], "const float"),
                ]
                write_data(folder, model, prompt, [], context, 1, extra, embedded=[token])
                link(name, folder, ["-DRTL_MEASURE", "-DATTENTION_ONLY", "-DCOMPACT_ATTENTION_REPORT",
                                    f"-DPOSITION={pos}", "-DMEASURE_BATCH=1", *variant_defines(features)],
                     mode, method, context, 1, 0)
    elif args.decode_study:
        prompt = model.story_tokens()[:65]
        for variant in args.variants or STUDY_VARIANTS:
            mode, method, *features = variant.split("_")
            ref = Reference(model, mode, features=features)
            for pos, token in enumerate(prompt[:-1]):
                if pos in {ctx - 1 for ctx in args.lengths}:
                    context = pos + 1
                    name = f"step_{context:02}_{variant}"
                    folder = args.out / name
                    folder.mkdir()
                    extra = []
                    if pos:
                        extra = [
                            ("seed_key", cache_seed(ref.keys, context, "history" in features),
                             "const unsigned char"),
                            ("seed_value", cache_seed(ref.values, context), "const unsigned char"),
                        ]
                    write_data(folder, model, prompt, [], context, model.count, extra, embedded=[token])
                    link(name, folder, ["-DRTL_MEASURE", "-DDECODE_STUDY", f"-DPOSITION={pos}",
                                         *variant_defines(features)], mode, method, context, 1, 0)
                if pos + 1 < max(args.lengths):
                    ref.advance(token)
                else:
                    break
    elif args.rtl:
        prompt = model.story_tokens()[:64]
        histories = {}
        cases = rtl_cases()
        selection = args.cases or [name for name in cases if not name.startswith("phase_")]
        for name in selection:
            pos, batch, mode, method, ready, vector, split = cases[name]
            if mode not in histories:
                ref = Reference(model, mode, layers=1)
                traces = np.stack([ref.step(token)[0] for token in prompt])
                histories[mode] = (np.stack(ref.keys[0]), np.stack(ref.values[0]), traces)
            keys, values, traces = histories[mode]
            folder = args.out / name
            folder.mkdir()
            seed_key = keys[:pos]
            if name.endswith("_history"):
                seed_key = np.pad(seed_key, ((0, batch), (0, 0), (0, 0))).transpose(1, 2, 0).copy()
            extra = [
                ("seed_key", seed_key, "const unsigned char"),
                ("seed_value", values[:pos], "const unsigned char"),
                ("expected_hidden", traces[pos:pos + batch, 4 * model.dim:], "const float"),
            ]
            defines = ["-DRTL_MEASURE", f"-DPOSITION={pos}", f"-DMEASURE_BATCH={batch}",
                       f"-DREADY_WEIGHTS={int(ready)}"]
            if name.startswith("phase_"):
                defines.append(f"-DPHASE_CALLS={name.split('_')[3]}")
            if name.startswith("attention_"):
                hidden = dequantize(model.embedding[prompt[pos]], Q8)
                w = model.layers[0]
                inputs = quantize(rms_norm(hidden, w["attn_norm"], model.epsilon), Q8)
                extra.extend((
                    ("attention_input", projection(w["qkv"], inputs), "const float"),
                    ("expected_attention", traces[pos, 3 * model.dim:4 * model.dim], "const float"),
                ))
                defines.append("-DATTENTION_ONLY")
                if name != "attention_01_f32":
                    defines.append("-DCOMPACT_ATTENTION_REPORT")
            if name.startswith("gate_"):
                w = model.layers[0]
                hidden = dequantize(model.embedding[prompt[pos]], Q8)
                attended = traces[pos, 3 * model.dim:4 * model.dim]
                residual = hidden + projection(w["attn_output"], quantize(attended, Q8))
                inputs = quantize(rms_norm(residual, w["ffn_norm"], model.epsilon), Q8)
                extra.extend((
                    ("gate_input", inputs, "const block_q8_0"),
                    ("gate_expected", projection(w["ffn_gate"], inputs), "const float"),
                ))
                defines.append("-DGATE_ONLY")
            write_data(folder, model, prompt, [], pos + batch, 1, extra,
                       embedded=prompt[pos:pos + batch])
            if split:
                defines.append("-DPROFILE_PROJECTIONS")
            if vector:
                defines.append("-DVECTOR_NORM")
            if name.endswith(("_aux", "_score", "_history")):
                defines.append("-DVECTOR_AUX")
            if name.endswith("_score"):
                defines.append("-DVECTOR_SCORE")
            if name.endswith("_history"):
                defines.append("-DVECTOR_HISTORY")
            if name.endswith("_paired"):
                defines.append("-DPAIRED_PROJECT")
            link(name, folder, defines, mode, method, pos + batch, batch, 0)
    else:
        if not prompt or len(prompt) + args.generate > model.context + 1:
            raise ValueError(f"Prompt and generation must fit the {model.context}-position model context")
        if not all(0 <= token < model.vocab for token in prompt):
            raise ValueError("The prompt includes a token outside the model vocabulary")
        check = ([pos for pos in (0, 31, 63) if pos + 1 < len(prompt)] if args.decode_checks else
                 sorted({pos for pos in (0, 1, 31, 63, len(prompt) - 1) if pos < len(prompt)}))
        context = max(len(prompt), len(prompt) + args.generate - 1)
        if args.check_generated_scores:
            check.extend(range(len(prompt), context))
        write_data(args.out, model, prompt, check, context, model.count)
        (args.out / "prompt.txt").write_text(",".join(map(str, prompt)) + "\n", encoding="ascii")
        (args.out / "positions.txt").write_text(",".join(map(str, check)) + "\n", encoding="ascii")
        variants = args.variants or [f"{mode}_{method}" for mode in args.cache for method in args.methods]
        for variant in variants:
            mode, method, *features = variant.split("_")
            defines = [f"-DPROMPT_BATCH={args.batch}", f"-DGENERATE={args.generate}",
                       *variant_defines(features)]
            if args.vector_norm and "vector" not in features:
                defines.append("-DVECTOR_NORM")
            if args.vector_aux and not ({"vector", "history"} & set(features)):
                defines.append("-DVECTOR_AUX")
            link(variant, args.out, defines, mode, method, context, args.batch, args.generate)
            if args.speculative_exit is not None:
                link(variant + "_spec", args.out, [*defines, f"-DSPECULATIVE_EXIT={args.speculative_exit}"],
                     mode, method, context, args.batch, args.generate, speculative=True)

    columns = ("name", "image", "ok_pc", "bad_pc", "cache", "method", "context", "batch", "generate")
    if args.speculative_exit is not None:
        columns += ("dump_address", "stack_top", "ram_bytes")
    write_csv(args.out / "programs.csv", columns, rows)


def load_csv(path):
    with path.open(newline="", encoding="utf-8") as stream:
        return list(csv.DictReader(stream))


def load_ids(path):
    return list(map(int, path.read_text(encoding="ascii").strip().split(",")))


def load_output(path, model, context, count):
    raw = path.read_bytes()
    header = np.frombuffer(raw, dtype="<u4", count=HEADER_WORDS)
    generated = np.frombuffer(raw, dtype="<u4", offset=4 * HEADER_WORDS, count=context)[:header[0]]
    offset = 4 * (HEADER_WORDS + context)
    traces = np.frombuffer(raw, dtype="<f4", offset=offset, count=count * 5 * model.dim)
    scores = np.frombuffer(raw, dtype="<f4", count=count * model.vocab, offset=offset + traces.nbytes)
    return header, generated, traces.reshape(count, 5, model.dim), scores.reshape(count, model.vocab)


def verify(args):
    model = Model(args.model)
    prompt, positions = (load_ids(args.programs / name) for name in ("prompt.txt", "positions.txt"))
    entries = load_csv(args.programs / "programs.csv")
    args.out.mkdir(parents=True, exist_ok=args.resume)
    references, outputs = {}, {}
    performance, accuracy, text, speculative = [], [], [], []
    for row in entries:
        name, mode = row["name"], row["cache"]
        context, max_new = map(int, (row["context"], row["generate"]))
        steps = 4 * (HEADER_WORDS + context + len(positions) * (5 * model.dim + model.vocab))
        if row.get("ram_bytes"):
            steps += 3 * 4
        path = args.out / (name + ".bin")
        record = args.out / (name + ".txt")
        terminal = rf"IMAGE PASS pc={re.escape(row['ok_pc'])} instructions=(\d+)"
        previous = record.read_text(encoding="utf-8") if args.resume and record.is_file() else ""
        completed = re.search(terminal, previous)
        if not completed or not path.is_file() or path.stat().st_size != steps:
            env = os.environ.copy()
            if row.get("stack_top"):
                env["VDOT_IMAGE_STACK_TOP"] = row["stack_top"]
            run = subprocess.run([args.runner, args.nemu, args.programs / row["image"], row["ok_pc"],
                                  row["bad_pc"], "0", str(args.limit), row.get("dump_address", DUMP_ADDRESS),
                                  str(steps), path], env=env, text=True, capture_output=True)
            record.write_text(run.stdout + run.stderr, encoding="utf-8")
            run.check_returncode()
            completed = re.search(terminal, run.stdout)
        count = int(completed[1])
        print(f"{name}: {count:,} NEMU instructions", flush=True)
        header, generated, traces, scores = load_output(path, model, context, len(positions))
        checked = sum(pos < len(prompt) + max(0, len(generated) - 1) for pos in positions)
        outputs[name] = (generated, traces[:checked], scores[:checked])
        if row.get("ram_bytes"):
            draft, accepted, batches = np.frombuffer(path.read_bytes(), dtype="<u4", count=3, offset=steps - 12)
            speculative.append((name, len(generated), draft, accepted, batches, header[4],
                                row["ram_bytes"], count))
        performance.append((name, len(prompt), header[1], header[2], context,
                            len(generated), max(0, len(generated) - 1), *header[3:], count))
        if len(generated):
            text.extend([name, f"tokens={','.join(map(str, generated))}",
                         model.decode(generated).lstrip(" "), ""])
        features = tuple(feature for feature in name.split("_")[2:] if feature in INTEGER_DEFINES)
        reference_key = mode, features
        if reference_key not in references:
            ref = Reference(model, mode, features=features)
            exp_traces, exp_scores = [], []
            last = None
            for pos, token in enumerate(prompt):
                trace, last = ref.step(token, classify=pos in positions)
                if pos in positions:
                    exp_traces.append(trace)
                    exp_scores.append(last)
            exp_tokens = []
            for i in range(max_new):
                token = int(last.argmax())
                exp_tokens.append(token)
                if token == model.eos or i + 1 == max_new:
                    break
                trace, last = ref.step(token, classify=True)
                if len(prompt) + i in positions:
                    exp_traces.append(trace)
                    exp_scores.append(last)
            references[reference_key] = np.asarray(exp_tokens), np.stack(exp_traces), np.stack(exp_scores)
        expected, ref_traces, ref_scores = references[reference_key]
        if not np.array_equal(expected, generated):
            raise ValueError(f"{name}: expected token IDs {expected.tolist()}, got {generated.tolist()}")
        for i, pos in enumerate(positions):
            if i >= len(ref_scores):
                break
            err = np.abs(traces[i] - ref_traces[i].reshape(5, model.dim))
            score_error = np.abs(scores[i] - ref_scores[i])
            if not np.isfinite(err).all() or not np.isfinite(score_error).all():
                raise ValueError(f"{name}: non-finite output at position {pos}")
            if scores[i].argmax() != ref_scores[i].argmax():
                raise ValueError(f"{name}: highest score disagrees with NumPy at position {pos}")
            accuracy.append((name, pos, *(err.max(axis=1)), score_error.max(),
                             float(np.sqrt(np.mean(score_error**2))), int(scores[i].argmax()),
                             int(ref_scores[i].argmax())))
    write_csv(args.out / "execution.csv", ("method", "prompt_tokens", "prefill_calls", "prefill_max_batch",
              "allocated_context", "new_tokens", "decode_calls", "prefill_outer_calls",
              "decode_outer_calls", "nemu_instructions"), performance)
    write_csv(args.out / "reference.csv", ("method", "position", "q_max", "k_max", "v_max",
              "attention_max", "layer_max", "logit_max", "logit_rmse", "top1", "ref_top1"), accuracy)
    if speculative:
        write_csv(args.out / "speculative.csv", ("method", "generated", "drafted", "accepted",
                  "verification_batches", "decode_outer_calls", "ram_bytes", "nemu_instructions"), speculative)
    (args.out / "generated.txt").write_text("\n".join(text), encoding="utf-8")
    comparison = []
    float_outputs = {row["method"]: outputs[row["name"]] for row in entries if row["cache"] == "f32"}
    float_default = next(iter(float_outputs.values()), None)
    for row in entries:
        name, mode, method = row["name"], row["cache"], row["method"]
        generated, traces, scores = outputs[name]
        features = tuple(feature for feature in name.split("_")[2:] if feature in INTEGER_DEFINES)
        same_mode = next(outputs[r["name"]] for r in entries if r["cache"] == mode and
                         tuple(f for f in r["name"].split("_")[2:] if f in INTEGER_DEFINES) == features)
        if not all(np.array_equal(a.view("<u4"), b.view("<u4"))
                   for a, b in zip((generated, traces, scores), same_mode)):
            raise ValueError(f"{name}: projection policies disagree at the same cache precision")
        target = float_outputs.get(method, float_default)
        if target is None:
            continue
        for i, pos in enumerate(positions):
            if i >= min(len(scores), len(target[2])):
                break
            diff = np.abs(scores[i] - target[2][i])
            comparison.append((name, pos, diff.max(), np.sqrt(np.mean(diff**2)),
                               np.max(np.abs(traces[i, 3] - target[1][i, 3])),
                               int(scores[i].argmax()), int(target[2][i].argmax())))
    write_csv(args.out / "cache_accuracy.csv", ("method", "position", "logit_max", "logit_rmse",
              "attention_max", "top1", "f32_top1"), comparison)
    print(f"NEMU: {len(accuracy)} token-position checks across {len(entries)} programs")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(required=True)
    make = sub.add_parser("build")
    make.set_defaults(action=build)
    make.add_argument("--model", type=Path, required=True)
    make.add_argument("--ggml-source", type=Path, required=True)
    make.add_argument("--prefix", default="riscv-none-elf-")
    make.add_argument("--profile", type=Path)
    make.add_argument("--phase-llvm", type=Path, help="Directory of LLVM objects from sweep.sh")
    make.add_argument("--phase-profile", type=Path, help="Path to generated phase_profile.h")
    make.add_argument("--out", type=Path, required=True)
    make.add_argument("--tokens", default="bos",
                      help="bos, story, study-story, or comma-separated GGUF token IDs")
    make.add_argument("--batch", type=int, choices=range(1, 17), default=4)
    make.add_argument("--generate", type=int, choices=range(513), metavar="0..512", default=16)
    make.add_argument("--cache", choices=CACHE_MODES, nargs="+", default=["f32"])
    make.add_argument("--methods", choices=METHODS, nargs="+", default=["auto"])
    variants = [f"{c}_{m}{v}" for c in CACHE_MODES for m in METHODS for v in ("", "_vector")]
    variants.extend(f"f32_{m}_vector_score" for m in METHODS)
    variants.extend(f"f32_{m}_vector_history" for m in METHODS)
    variants.extend(("f32_dot_paired", "f32_auto_vector_history_paired", "f32_auto_history_paired"))
    variants.append("kv8_dot_vector_pair_qscale")
    make.add_argument("--variants", choices=sorted(set(variants + list(STUDY_VARIANTS))), nargs="+")
    make.add_argument("--vector-norm", action="store_true")
    make.add_argument("--vector-aux", action="store_true")
    kinds = make.add_mutually_exclusive_group()
    kinds.add_argument("--rtl", action="store_true")
    kinds.add_argument("--decode-study", action="store_true")
    kinds.add_argument("--attention-study", action="store_true")
    make.add_argument("--lengths", type=int, choices=(1, 32, 64), nargs="+", default=(1, 32, 64))
    make.add_argument("--decode-checks", action="store_true", help="Capture known next tokens at 1, 32 and 64")
    make.add_argument("--speculative-exit", type=int,
                      help="Build a compact dot16 baseline and an outer4 verifier using this early exit layer")
    make.add_argument("--check-generated-scores", action="store_true",
                      help="Capture every generated step's full-vocabulary scores for comparison")
    make.add_argument("--cases", choices=rtl_cases(), nargs="+")
    check = sub.add_parser("verify")
    check.set_defaults(action=verify)
    for key in ("model", "programs", "out", "runner", "nemu"):
        check.add_argument("--" + key, type=Path, required=True)
    check.add_argument("--limit", type=int, default=2_000_000_000)
    check.add_argument("--resume", action="store_true", help="Reuse completed outputs from this program list")
    args = parser.parse_args()
    if args.action is build:
        if args.check_generated_scores and args.speculative_exit is None:
            parser.error("--check-generated-scores requires --speculative-exit")
        if args.speculative_exit is not None and (args.generate < 1 or args.variants or args.phase_llvm
                or args.rtl or args.decode_study or args.attention_study or args.methods != ["dot"]):
            parser.error("--speculative-exit requires sequence generation with --methods dot")
    args.action(args)


if __name__ == "__main__":
    main()
