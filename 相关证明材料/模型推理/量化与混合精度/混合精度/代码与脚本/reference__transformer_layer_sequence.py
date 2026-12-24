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
        self.classifier = self.matrix("output")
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
    def __init__(self, model, mode, layers=None):
        self.model = model
        self.mode = mode
        self.layers = model.layers if layers is None else model.layers[:layers]
        self.keys = [[] for _ in self.layers]
        self.values = [[] for _ in self.layers]
        self.pos = 0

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

    def step(self, token, classify=False):
        m = self.model
        x = self.embed(token)
        for layer, w in enumerate(self.layers):
            q, k, v = self.qkv(w["qkv"], quantize(rms_norm(x, w["attn_norm"], m.epsilon), Q8))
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
            if self.mode == "kv8":
                history_v = dequantize(history_v, Q8)[..., :m.head_dim]
            scores = products * m.scale
            exps = exp_f32(scores - scores.max(axis=1, keepdims=True))
            probs = exps / exps.cumsum(axis=1)[:, -1, None]
            attended = (probs[..., None] * history_v).cumsum(axis=1)[:, -1, :].reshape(m.dim)
            residual = x + self.matvec(w["attn_output"], quantize(attended, Q8))
            ffn_input = quantize(rms_norm(residual, w["ffn_norm"], m.epsilon), Q8)
            gate = self.matvec(w["ffn_gate"], ffn_input)
            up = self.matvec(w["ffn_up"], ffn_input)
            with np.errstate(over="ignore"):
                activated = (gate * (1 / (1 + exp_f32(-gate)))) * up
            x = residual + self.matvec(w["ffn_down"], quantize(activated, Q8))
            if layer == 0:
                trace = np.concatenate((q.reshape(-1), k.reshape(-1), v.reshape(-1), attended, x))
        self.pos += 1
        logits = (self.matvec(m.classifier, quantize(rms_norm(x, m.output_norm, m.epsilon), Q8))
                  if classify else None)
        return trace, logits
