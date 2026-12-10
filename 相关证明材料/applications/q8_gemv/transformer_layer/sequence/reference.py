"""Independent NumPy forward pass for the Stories15M sequence experiments."""

from pathlib import Path
import sys

import numpy as np
from gguf import GGUFReader, dequantize, quantize

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
from bench import Q8, projection, rms_norm

CACHE_MODES = ("f32", "k8", "kv8")
STORY = """
Once upon a time , there was a little girl named Mary . She loved to play in the
garden with her dog . One day , they saw a bird in a tree . The bird was sad
because it could not fly . Mary and her dog wanted to help the bird . They went
to the house and told her mom about the bird . Her mom said they could help it .
"""


def exp_f32(values):
    return np.exp(values.astype(np.float64)).astype(np.float32)


def exp_fixed(delta):
    distance = (-np.maximum(delta, np.float32(-16)) * np.float32(4096)
                + np.float32(0.5)).astype(np.int64)
    power, remainder = np.divmod(distance, 2839)
    estimate = 8738
    for term in (43691, 174763, 524288, 1048576, 1048576):
        estimate = term - ((estimate * remainder + 2048) >> 12)
    return np.where(delta <= -16, 0, (estimate + ((1 << power) >> 1)) >> power)


def softmax_float(delta):
    weights = exp_f32(delta)
    return weights / weights.cumsum(axis=1)[:, -1, None]


def softmax_fixed(delta):
    weights = exp_fixed(delta)
    total = weights.sum(axis=1, keepdims=True)
    reciprocal = ((1 << 44) + total // 2) // total
    return ((weights * reciprocal + (1 << 19)) >> 20).astype(np.float32) * np.float32(2**-24)


def q8_parts(blocks):
    blocks = blocks.reshape(*blocks.shape[:-1], -1, 34)
    return (blocks[..., :2].copy().view("<f2")[..., 0].astype(np.float32),
            blocks[..., 2:].view(np.int8))


def rms_q8(values, weights, epsilon):
    scales, integers = q8_parts(quantize(values, Q8))
    squares = (scales.astype(np.float64) ** 2) * np.einsum("bi,bi->b", integers, integers, dtype=np.int32)
    rms = np.float32(np.sqrt(squares.sum() / values.size + epsilon))
    return (values / rms) * weights


def weighted_values(probs, history_v, head_dim, mode, features):
    if mode != "kv8":
        return (probs[..., None] * history_v).cumsum(axis=1)[:, -1, :]
    use_integer = ("pv" in features or "pvrow" in features) and (
        "single" not in features or probs.shape[1] > 1)
    if "fused" not in features and not use_integer:
        return (probs[..., None] * dequantize(history_v, Q8)[..., :head_dim]).cumsum(axis=1)[:, -1, :]
    scale, lanes = q8_parts(history_v)
    coeff = probs[..., None] * scale
    if "fused" in features:
        out = (coeff[..., None] * lanes).cumsum(axis=1)[:, -1, :, :]
    else:
        out = np.zeros(lanes.shape[:1] + lanes.shape[2:], dtype=np.float32)
        for first in range(0, probs.shape[1], 16):
            group = coeff[:, first:first + 16]
            gain = group.max(axis=1) / np.float32(127)
            inverse = np.divide(np.float32(1), gain, out=np.zeros_like(gain), where=gain != 0)
            encoded = (group * inverse[:, None, :] + np.float32(0.5)).astype(np.int8)
            product = np.einsum("htb,htbi->hbi", encoded, lanes[:, first:first + 16], dtype=np.int32)
            out += gain[..., None] * product.astype(np.float32)
    return out.reshape(out.shape[0], -1)[:, :head_dim]


class Model:
    def __init__(self, path):
        self.reader = GGUFReader(path)
        self.tensors = {tensor.name: tensor for tensor in self.reader.tensors}
        self.pieces = self.field("tokenizer.ggml.tokens")
        self.bos = int(self.field("tokenizer.ggml.bos_token_id"))
        self.eos = int(self.field("tokenizer.ggml.eos_token_id"))
        self.heads = int(self.field("llama.attention.head_count"))
        self.dim, self.vocab = map(int, self.tensors["token_embd.weight"].shape)
        self.head_dim = self.dim // self.heads
        self.hidden = int(self.tensors["blk.0.ffn_gate.weight"].shape[1])
        self.count = int(self.field("llama.block_count"))
        self.context = int(self.field("llama.context_length"))
        self.epsilon = float(self.field("llama.attention.layer_norm_rms_epsilon"))
        base = self.reader.get_field("llama.rope.freq_base")
        frequencies = (10000.0 if base is None else base.contents()) ** (
            -np.arange(0, self.head_dim, 2, dtype=np.float64) / self.head_dim
        )
        angle = np.arange(self.context)[:, None] * frequencies
        self.cos = np.cos(angle).astype("<f4")
        self.sin = np.sin(angle).astype("<f4")
        self.rope = np.stack((self.cos, self.sin), axis=-1)
        self.scale = np.float32(1 / np.sqrt(self.head_dim))
        self.embedding = self.matrix("token_embd")
        self.classifier = self.matrix("output") if "output.weight" in self.tensors else self.embedding
        self.output_norm = self.norm("output_norm")
        self.layers = []
        for index in range(self.count):
            prefix = f"blk.{index}."
            self.layers.append({
                "attn_norm": self.norm(prefix + "attn_norm"),
                "ffn_norm": self.norm(prefix + "ffn_norm"),
                "qkv": self.join_qkv([self.matrix(prefix + "attn_" + q) for q in ("q", "k", "v")]),
                **{key: self.matrix(prefix + key)
                   for key in ("attn_output", "ffn_gate", "ffn_up", "ffn_down")},
            })
        if (self.dim, self.heads, self.head_dim) != (288, 6, 48):
            raise ValueError("This program requires the 288×6 Stories15M Q8_0 layout")

    def field(self, key):
        return self.reader.get_field(key).contents()

    def join_qkv(self, matrices):
        return np.concatenate(matrices)

    def matrix(self, key):
        tensor = self.tensors[key + ".weight"]
        if tensor.tensor_type != Q8:
            raise ValueError(f"{key} must be Q8_0")
        return tensor.data

    def norm(self, key):
        tensor = self.tensors[key + ".weight"]
        return dequantize(tensor.data, tensor.tensor_type)

    def story_tokens(self):
        lookup = {piece: i for i, piece in enumerate(self.pieces)}
        words = STORY.split()
        return [self.bos] + [lookup[word if word in {",", "."} else "▁" + word] for word in words]

    def decode(self, tokens):
        text = bytearray()
        for token in tokens:
            if token in (self.bos, self.eos):
                continue
            piece = self.pieces[token]
            if len(piece) == 6 and piece.startswith("<0x") and piece.endswith(">"):
                text.append(int(piece[3:5], 16))
            else:
                text.extend(piece.replace("▁", " ").encode("utf-8"))
        return text.decode("utf-8", errors="replace")


class Reference:
    def __init__(self, model, mode, layers=None, features=(), errors=None):
        self.model = model
        self.mode = mode
        self.layers = model.layers if layers is None else model.layers[:layers]
        self.keys = [[] for _ in self.layers]
        self.values = [[] for _ in self.layers]
        self.pos = 0
        self.features = features
        self.errors = errors

    def normalize(self, values, weights):
        epsilon = self.model.epsilon
        if "rms" not in self.features:
            return rms_norm(values, weights, epsilon)
        output = rms_q8(values, weights, epsilon)
        if self.errors is not None:
            self.errors["rms_error"] = max(self.errors.get("rms_error", 0),
                float(np.max(np.abs(output - rms_norm(values, weights, epsilon)))))
        return output

    def quant_heads(self, heads):
        return quantize(np.pad(heads, ((0, 0), (0, 16))), Q8)

    def rotate(self, values):
        m = self.model
        halves = values.reshape(m.heads, -1, 2)
        a, b = halves[..., 0], halves[..., 1]
        c, s = m.cos[self.pos], m.sin[self.pos]
        return np.stack((a * c - b * s, a * s + b * c), axis=-1).reshape(m.heads, m.head_dim)

    def embed(self, token):
        return dequantize(self.model.embedding[token], Q8)

    def matvec(self, weights, inputs):
        return projection(weights, inputs)

    def qkv(self, weights, inputs):
        return np.split(self.matvec(weights, inputs), 3)

    def advance(self, token):
        m = self.model
        x = self.embed(token)
        for layer, w in enumerate(self.layers):
            q, k, v = self.qkv(w["qkv"], quantize(self.normalize(x, w["attn_norm"]), Q8))
            q = self.rotate(q)
            k = self.rotate(k)
            v = v.reshape(m.heads, m.head_dim)
            self.keys[layer].append(k if self.mode == "f32" else self.quant_heads(k))
            self.values[layer].append(self.quant_heads(v) if self.mode == "kv8" else v)
            history_k = np.stack(self.keys[layer], axis=1)
            history_v = np.stack(self.values[layer], axis=1)
            if self.mode == "f32":
                products = (q[:, None, :] * history_k).cumsum(axis=-1)[..., -1]
            else:
                query = self.quant_heads(q)
                products = np.stack([projection(k_head, q_head) for k_head, q_head in zip(history_k, query)])
                if self.errors is not None and "pair" in self.features:
                    kd, ki = q8_parts(history_k)
                    qd, qi = q8_parts(query)
                    full = np.einsum("hti,hi->ht", ki[:, :, 0], qi[:, 0], dtype=np.int32)
                    tail = np.einsum("hti,hi->ht", ki[:, :, 1, :16], qi[:, 1, :16], dtype=np.int32)
                    paired = (full.astype(np.float32) * (kd[:, :, 0] * qd[:, 0, None])
                              + tail.astype(np.float32) * (kd[:, :, 1] * qd[:, 1, None]))
                    self.errors["pair_error"] = max(self.errors.get("pair_error", 0),
                        float(np.max(np.abs(products - paired))) * float(m.scale))
            scores = products * m.scale
            delta = scores - scores.max(axis=1, keepdims=True)
            probs = softmax_fixed(delta) if "soft" in self.features else softmax_float(delta)
            attended = weighted_values(probs, history_v, m.head_dim, self.mode, self.features)
            if self.errors is not None:
                if "soft" in self.features:
                    self.errors["softmax_error"] = max(self.errors.get("softmax_error", 0),
                        float(np.max(np.abs(probs - softmax_float(delta)))))
                    self.errors["softmax_sum_error"] = max(self.errors.get("softmax_sum_error", 0),
                        float(np.max(np.abs(probs.sum(axis=1, dtype=np.float64) - 1))))
                if self.mode == "kv8":
                    v_float = weighted_values(probs, history_v, m.head_dim, self.mode, ())
                    self.errors["value_error"] = max(self.errors.get("value_error", 0),
                        float(np.max(np.abs(attended - v_float))))
            attended = attended.reshape(m.dim)
            residual = x + self.matvec(w["attn_output"], quantize(attended, Q8))
            ffn_input = quantize(self.normalize(residual, w["ffn_norm"]), Q8)
            gate = self.matvec(w["ffn_gate"], ffn_input)
            up = self.matvec(w["ffn_up"], ffn_input)
            with np.errstate(over="ignore"):
                activated = (gate * (1 / (1 + exp_f32(-gate)))) * up
            x = residual + self.matvec(w["ffn_down"], quantize(activated, Q8))
            if layer == 0:
                trace = np.concatenate((q.reshape(-1), k.reshape(-1), v.reshape(-1), attended, x))
        self.pos += 1
        return trace, x

    def classifier_input(self, hidden):
        m = self.model
        return quantize(self.normalize(hidden, m.output_norm), Q8)

    def step(self, token, classify=False):
        trace, hidden = self.advance(token)
        logits = self.matvec(self.model.classifier, self.classifier_input(hidden)) if classify else None
        return trace, logits
