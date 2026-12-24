from pathlib import Path
import csv
import re
import numpy as np
from gguf import dequantize
from reference import Model, Reference, Q8

root = Path.cwd()
model = Model(root / "shared-q8.gguf")
weights = dequantize(model.classifier, Q8)
blocks = weights.reshape(model.vocab, -1, 32)

def ids(path):
    return list(map(int, path.read_text(encoding="utf-8").strip().split(",")))

def collect(prompt, expected):
    ref = Reference(model, "f32", layers=5)
    for tok in prompt:
        ref.advance(tok)
    for i, current in enumerate(expected[:-1]):
        _, hidden = ref.advance(current)
        a = dequantize(ref.classifier_input(hidden), Q8)
        a_blocks = a.reshape(-1, 32)
        energy = (a_blocks**2).sum(axis=1)
        high = np.argsort(energy)[-2:]
        partial = blocks[:, high].reshape(model.vocab, -1) @ a_blocks[high].ravel()
        shortlist = np.argpartition(partial, -256)[-256:]
        scored = weights[shortlist] @ a
        top2 = np.argsort(scored)[-2:]
        predicted = shortlist[top2[-1]]
        margin = float(scored[top2[-1]] - scored[top2[-2]])
        yield i, predicted, expected[i+1], margin, float(energy[high].sum() / energy.sum())

cases = {
    "bos5": ("decode-target-shortlist/programs", "decode-target-shortlist/nemu-result"),
    "bos16": ("shortlist-bos", "shortlist-bos-result"),
    "prefix8": ("shortlist-prefix", "shortlist-prefix-result"),
    "bird8": ("shortlist-bird", "shortlist-bird-result"),
    "story65": ("context128-generate", "context128-generate-result"),
    "tail9": ("context128-tail", "context128-tail-result"),
}
rows = []
for name, (program, result) in cases.items():
    prompt = ids(root / program / "prompt.txt")
    expected = list(map(int, re.search(r"^tokens=([0-9,]+)", (root / result /
                       "generated.txt").read_text(encoding="utf-8"), re.M)[1].split(",")))
    data = list(collect(prompt, expected))
    rows.extend((name, i, predicted, target, gap, energy) for i,predicted,target,gap,energy in data)
    print(name, "predictions", len(data), "matched", sum(a == b for _,a,b,_,_ in data), flush=True)
    for cutoff in (0.25, 0.5, 1, 1.5, 2, 3, 4):
        low = [(p == t) for _,p,t,g,_ in data if g < cutoff]
        if len(low):
            print(f"  margin < {cutoff}: keep {sum(low)}/{len(low)}")
with (root / "adaptive-draft-margins.csv").open("w", newline="") as f:
    writer = csv.writer(f)
    writer.writerow(("case", "generated_index", "prediction", "full_model_choice", "draft_score_gap", "energy_fraction"))
    writer.writerows(rows)