"""Independent four-row feedback and exact top-one audit. Run after vocab_replay.py."""
import csv
from pathlib import Path
import sys
import numpy as np

here = Path(__file__).resolve().parent
old = here.parents[1] / "决赛研究/选词对照"
sys.path.insert(0, str(old))
import vocab_replay as v


def inputs():
    for item in v.rows(v.args.windows):
        engine = v.ref.Reference(v.model, "f32")
        for length, token in enumerate(map(int, item["tokens"].split()[:64]), 1):
            _, hidden = engine.advance(token)
            if length >= 49:
                yield ("text", item["document"], str(length)), engine.classifier_input(hidden)
    for case, count in (("bos16", 16), ("bird8", 8), ("story65", 65)):
        engine = v.ref.Reference(v.model, "f32")
        prompt = (v.RUN / "adaptive" / case / "prompt.txt").read_text().split(",")
        for token in prompt[:-1]:
            engine.advance(int(token))
        token = int(prompt[-1])
        for length in range(len(prompt), len(prompt) + count):
            _, hidden = engine.advance(token)
            token = yield ("generate", case, str(length)), engine.classifier_input(hidden)


def project(a,v=v):
    dx, x = v.split(a.reshape(-1, 34))
    s = v.scale_w * dx
    dot = v.dots(v.h, x)
    pos = np.maximum(x, 0).sum(1, dtype=np.int32)
    neg = np.minimum(x, 0).sum(1, dtype=np.int32)
    bias = np.where(s >= 0, (15*pos+15)//16, (15*neg)//16)
    upper = v.scores(16*(dot+bias), s)
    def exact(ids):
        return v.scores(16*dot[ids]+v.dots(v.unpack(v.lo[ids]), x), s[ids])
    maxima = upper.reshape(-1, 4).max(1)
    seed = maxima.argmax()
    first = exact(slice(4*seed, 4*seed+4))
    groups = np.flatnonzero(maxima >= first.max())
    ids = (groups[:, None]*4 + np.arange(4)).ravel()
    mask = ids//4 == seed
    scores = np.empty(ids.size, np.float32)
    scores[mask] = first
    scores[~mask] = exact(ids[~mask])
    full = v.ref.projection(v.model.classifier, a)
    mid = v.scores(32*dot+15*(pos+neg), s*np.float32(.5))
    return ids[scores.argmax()], scores.max(), groups, full, upper, mid


def key(r):
    return r["sample"], r["case"], r["context"]


def audit():
    orig = {key(r): r for r in v.rows(old/"逐位置结果.csv")}
    replay = {key(r): r for r in v.rows(here/"replay.csv")}
    if orig.keys() != replay.keys():
        raise ValueError("position mismatch")
    positions = inputs()
    k, a = next(positions)
    with (here/"positions.csv").open("w", newline="") as f, (here/"hard.csv").open("w", newline="") as h:
        w, hard = csv.writer(f), csv.writer(h)
        w.writerow("sample case context changed_columns full_id four_id full_bits four_bits bound_errors rows groups".split())
        hard.writerow("context id midpoint upper full".split())
        while True:
            winner, score, groups, full, upper, mid = project(a)
            diff = [c for c in orig[k] if orig[k][c] != replay[k][c]]
            best = full.argmax()
            errors = (upper < full).sum()
            w.writerow([*k, " ".join(diff), best, winner, full[best].view("u4"), score.view("u4"), errors, 4*len(groups), " ".join(map(str, groups))])
            if k[1] == "story65" and k[2] in ("110", "124"):
                for i in np.union1d(mid.argsort()[-3:], full.argsort()[-3:]):
                    hard.writerow([k[2], i, mid[i], upper[i], full[i]])
            if errors or winner != best or best != int(orig[k]["full_id"]) or score.view("u4") != full[best].view("u4") or 4*len(groups) != int(orig[k]["group4_rows"]):
                raise ValueError(k)
            try:
                k, a = positions.send(int(winner))
            except StopIteration:
                break


if __name__ == "__main__":
    audit()
