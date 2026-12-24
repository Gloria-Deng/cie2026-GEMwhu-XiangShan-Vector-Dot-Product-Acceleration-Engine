"""Account for dynamic choice and switching cost by intact text. No refit on test inputs."""
from collections import defaultdict
import sys
import time
import numpy as np
from article_comparison import read, save, saving
from route_features import peak


def interval(rows):
    by_category = defaultdict(list)
    for row in rows:
        by_category[row["category"]].append([row[k] for k in ("i384", "i512", "actual")])
    rng = np.random.default_rng(171221)
    sums = np.zeros((10000, 3), dtype=np.int64)
    for cat in sorted(by_category):
        values = np.array(by_category[cat], dtype=np.int64)
        for chunk in np.split(sums, 20):
            chunk += values[rng.integers(len(values), size=(len(chunk), len(values)))].sum(axis=1)
    limits = {}
    for j, n in enumerate((384, 512)):
        lo, hi = np.percentile(100 * (1 - sums[:, 2] / sums[:, j]), [2.5, 97.5])
        limits[f"low{n}"] = round(float(lo), 5)
        limits[f"high{n}"] = round(float(hi), 5)
    return limits


def total(rows):
    d = {k: sum(x[k] for x in rows) for k in
         ("positions", "pairs", "long_pairs", "i384", "i512", "predicted", "actual", "oracle", "data")}
    return dict(**d, switch_cost=d["actual"]-d["predicted"], vs384=saving(d["actual"], d["i384"]),
                vs512=saving(d["actual"], d["i512"]))


def evaluate(scope):
    key = "route20-" + scope
    act = read(key + "-positions")
    predicted = read(key + "-estimate")
    texts = defaultdict(list)
    index = 0
    for choice in predicted:
        count = int(choice["width"])
        parts = act[index:index + count]
        if choice["position"] != str(index) or [int(r["width"]) for r in parts] != [count] + [0]*(count-1):
            raise ValueError((index, parts))
        if any(r["columns"] != choice["chosen"] or r["text"] != choice["text"] for r in parts):
            raise ValueError((index, choice["chosen"], parts))
        def add(k):
            return sum(int(r[k]) for r in parts)
        for field, expected in (("fixed", "instructions"), ("i384", "i384"), ("i512", "i512"), ("data", "data")):
            if add(field) != int(choice[expected]):
                raise ValueError((index, field, choice[expected], add(field)))
        doc = int(choice["text"])
        texts[(choice["category"], doc)].append(dict(
            positions=count, pairs=int(count == 2), long_pairs=int(count == 2 and choice["chosen"] == "512"),
            i384=add("i384"), i512=add("i512"), predicted=add("fixed"), actual=add("instructions"),
            oracle=int(choice["oracle"]), data=add("data")))
        index += count
    if index != len(act):
        raise ValueError(index)
    docs = [dict(category=c, text=t, **total(rows)) for (c, t), rows in sorted(texts.items())]
    save(key + "-by-text", docs)
    summary = []
    for c in ["all", *sorted({d["category"] for d in docs})]:
        sub = [d for d in docs if c in ("all", d["category"])]
        row = dict(category=c, texts=len(sub), **total(sub), **interval(sub), resamples=10000)
        for n in (384, 512):
            row[f"wins{n}"] = sum(d[f"i{n}"] > d["actual"] for d in sub)
            row[f"worst{n}"] = min(d[f"vs{n}"] for d in sub)
        print(c, row["texts"], row["actual"], row["switch_cost"], row["vs384"], row["vs512"],
              row["low512"], row["high512"], row["wins512"])
        summary.append(row)
    save(key + "-comparison", summary)


if __name__ == "__main__":
    t = time.perf_counter()
    for arg in sys.argv[1:]:
        evaluate(arg)
    print("seconds", round(time.perf_counter()-t, 3), "peak_kib", peak())
