set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
export PYTHONPATH="$PWD/python:$1/相关证明材料/applications/q8_gemv/transformer_layer/sequence"
export OPENBLAS_NUM_THREADS=1
python3 -B - <<'PY'
from pathlib import Path
import numpy as np
from reference import Model, Reference, Q8
from gguf import dequantize

model = Model(Path("shared-q8.gguf"))
weights = dequantize(model.classifier, Q8)
pieces = {p: i for i, p in enumerate(model.pieces)}
def encode(line):
    encoded = [model.bos]
    for word in line.split():
        word = "▁" + word
        while word:
            size = next(n for n in range(len(word), 0, -1) if word[:n] in pieces)
            encoded.append(pieces[word[:size]])
            word = word[size:]
    return encoded

def recent_guesses(tokens):
    fast = Reference(model, "f32", layers=5)
    for token in tokens[:-5]:
        fast.advance(token)
    predictions = []
    for token in tokens[-5:]:
        _, hidden = fast.advance(token)
        input_vec = dequantize(fast.classifier_input(hidden), Q8)
        blocks = input_vec.reshape(-1, 32)
        high = np.argsort((blocks**2).sum(axis=1))[-2:]
        coarse = weights.reshape(model.vocab, -1, 32)[:, high].reshape(model.vocab, -1) @ blocks[high].reshape(-1)
        token_ids = np.argpartition(coarse, -256)[-256:]
        predictions.append(int(token_ids[(weights[token_ids] @ input_vec).argmax()]))
    return predictions

candidates = [
    ("short-ending", encode("The end .")),
    ("closed-story", encode("Lily smiled . She was happy . The end .")),
    ("story64", model.story_tokens()[:64]),
    ("bos", [model.bos]),
]
for label, prompt in candidates:
    ref = Reference(model, "f32")
    for token in prompt[:-1]:
        ref.advance(token)
    tokens = prompt[:]
    for _ in range(model.context - len(prompt) + 1):
        _, scores = ref.step(tokens[-1], classify=True)
        token = int(scores.argmax())
        if token == model.eos:
            break
        tokens.append(token)
    else:
        print("no EOS", label, flush=True)
        continue
    if len(tokens) < 6:
        continue
    guesses = recent_guesses(tokens)
    print(label, "context", len(tokens), "last", tokens[-5:] + [model.eos], "guess", guesses, flush=True)
    if len(tokens) >= len(prompt) + 2 and guesses[-1] == model.eos:
        Path("eos-prompt.txt").write_text(",".join(map(str, tokens[:-1])) + chr(10), encoding="ascii")
        print("selected", label, "prompt", len(tokens)-1, "expected", tokens[-1:] + [model.eos], flush=True)
        break
else:
    raise SystemExit("No natural EOS with an accepted early-layer proposal")
PY
