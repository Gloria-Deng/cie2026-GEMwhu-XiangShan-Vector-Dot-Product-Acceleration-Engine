set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
export PYTHONPATH="$PWD/python:$1/相关证明材料/applications/q8_gemv/transformer_layer/sequence"
export OPENBLAS_NUM_THREADS=1
python3 -B - "$2/cie-lowbit-02/TinyStories-valid.txt" <<'PY'
from pathlib import Path
import sys

import numpy as np
from reference import Model, Reference, Q8
from gguf import dequantize

model = Model(Path("shared-q8.gguf"))
pieces = {piece: i for i, piece in enumerate(model.pieces)}
weights = dequantize(model.classifier, Q8)
corpus = Path(sys.argv[1]).read_text(encoding="utf-8")
print("EOS", model.eos, repr(model.pieces[model.eos]), flush=True)

def ids(text):
    text = "▁" + "▁".join(text.split())
    tokens = [model.bos]
    while text:
        size = next((size for size in range(min(20, len(text)), 0, -1) if text[:size] in pieces), 0)
        if size == 0:
            tokens.extend(pieces[f"<0x{byte:02X}>"] for byte in text[0].encode("utf-8"))
            text = text[1:]
        else:
            tokens.append(pieces[text[:size]])
            text = text[size:]
    return tokens

def draft_eos(prompt, final):
    fast = Reference(model, "f32", layers=5)
    for token in prompt:
        fast.advance(token)
    _, hidden = fast.advance(final)
    activation = dequantize(fast.classifier_input(hidden), Q8).reshape(-1, 32)
    high = np.argsort((activation**2).sum(axis=1))[-2:]
    partial = weights.reshape(model.vocab, -1, 32)[:, high].reshape(model.vocab, -1) @ activation[high].ravel()
    candidates = np.argpartition(partial, -256)[-256:]
    return int(candidates[(weights[candidates] @ activation.ravel()).argmax()]) == model.eos

tested = 0
eos_rank = model.vocab
for number, story in enumerate(corpus.split("<|endoftext|>")[:512]):
    if not 30 <= len(story.split()) <= 95:
        continue
    tokens = ids(story)
    if not 30 <= len(tokens) <= 115:
        continue
    text_prompt = tokens[:-5]
    full = Reference(model, "f32")
    for token in text_prompt[:-1]:
        full.advance(token)
    prompt = text_prompt[:]
    tested += 1
    for _ in range(10):
        _, scores = full.step(prompt[-1], classify=True)
        tok = int(scores.argmax())
        eos_rank = min(eos_rank, int((scores > scores[model.eos]).sum()) + 1)
        if tok == model.eos:
            if draft_eos(prompt[:-1], prompt[-1]):
                Path("eos-prompt.txt").write_text(",".join(map(str, prompt[:-1])) + chr(10), encoding="ascii")
                print("EOS proposed and expected", "story index", number, "prompt length", len(prompt)-1,
                      "expected ids", [prompt[-1], model.eos], flush=True)
                sys.exit(0)
            print("EOS from full model only", "story index", number, "position", len(prompt), flush=True)
            Path("eos-rejected-prompt.txt").write_text(",".join(map(str, prompt[:-1])) + chr(10), encoding="ascii")
            break
        prompt.append(tok)
    if tested == 32:
        break
print("Finished", tested, "story prefixes; best EOS rank", eos_rank, flush=True)
PY
