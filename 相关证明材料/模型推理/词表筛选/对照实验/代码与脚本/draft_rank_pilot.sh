set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
export PYTHONPATH="$PWD/python:$1/相关证明材料/applications/q8_gemv/transformer_layer/sequence"
export OPENBLAS_NUM_THREADS=1
python3 -B - <<'PY'
from pathlib import Path
import numpy as np
from gguf import dequantize, quantize
from reference import Model, Reference, Q8

model = Model(Path("shared-q8.gguf"))
weights = dequantize(model.classifier, Q8)
_, vectors = np.linalg.eigh(weights.T @ weights)
basis = {n: np.ascontiguousarray(vectors[:, -n:]) for n in (32, 64)}
coarse_weights = {n: dequantize(quantize(weights @ b, Q8), Q8) for n, b in basis.items()}
pieces = {p: i for i, p in enumerate(model.pieces)}
def encode(line):
    tokens = [model.bos]
    for word in line.split():
        text = "▁" + word
        while text:
            n = next(n for n in range(len(text), 0, -1) if text[:n] in pieces)
            tokens.append(pieces[text[:n]])
            text = text[n:]
    return tokens
rows = {
    "bos": [1],
    "pond": encode("The frog sat by a pond ."),
    "school": encode("Tom wanted to go to school ."),
    "food": encode("Lily made a cake with her dad ."),
    "garden": encode("Once a little boy played in the garden ."),
    "space": encode("They could see the moon from the window ."),
    "music": encode("She liked to sing and play music ."),
}
names = ("principal32", "principal64", "oneblock", "twoblocks", "threeblocks")
ranks = {n: [] for n in names}
for label, prompt in rows.items():
    fast = Reference(model, "f32", layers=5)
    full = Reference(model, "f32")
    for t in prompt[:-1]:
        full.advance(t)
        fast.advance(t)
    token = prompt[-1]
    for i in range(13):
        _, full_logits = full.step(token, classify=True)
        _, hidden = fast.advance(token)
        a = dequantize(fast.classifier_input(hidden), Q8)
        actual = int(full_logits.argmax())
        draft = int((weights @ a).argmax())
        if i > 0 and draft == actual:
            block_a = a.reshape(-1,32)
            priority = np.argsort(np.sum(block_a**2, axis=1))[::-1]
            block_weights = weights.reshape(model.vocab, -1, 32)
            results = {f"principal{n}": coarse_weights[n] @ dequantize(quantize(a @ b, Q8), Q8) for n,b in basis.items()}
            for name, n in zip(names[2:], (1, 2, 3)):
                idx = priority[:n]
                results[name] = block_weights[:,idx].reshape(model.vocab,-1) @ block_a[idx].flatten()
            for name, scores in results.items():
                ranks[name].append(1 + int((scores > scores[actual]).sum()))
        token = actual
        if token == model.eos:
            break
    print(label, "finished", flush=True)
for name, vals in ranks.items():
    print(name, "samples", len(vals), "ranks", sorted(vals)[-12:], {k: sum(v <= k for v in vals) for k in (64,128,256,512,1024)})
PY
