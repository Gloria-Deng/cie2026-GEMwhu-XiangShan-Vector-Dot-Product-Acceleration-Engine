"""Compare complete stories in pairs. Resample documents, including all proposals in each."""
import csv
from pathlib import Path
import numpy as np

root = Path(__file__).resolve().parent

def read(name):
    with (root / (name + ".csv")).open(encoding="utf-8-sig") as f:
        return list(csv.DictReader(f))

def write(name, rows):
    with (root / (name + ".csv")).open("w", newline="", encoding="utf-8") as fp:
        w = csv.DictWriter(fp, rows[0])
        w.writeheader()
        w.writerows(rows)

def documents():
    older = {r["document"]: r for r in read("unseen-ellipsoid")}
    current = read("unseen-prefix160")
    runs = {(r["document"], r["mode"]): r for r in current}
    source = read("unseen")
    if len(runs) != len(current) or len(runs) != 2 * len(source):
        raise ValueError(f"Got {len(current)} results for {len(source)} stories. Finish both paths first.")
    for doc in source:
        key = doc["document"]
        old, wait, both = older[key], runs[key,"p160pairs"], runs[key,"p160share"]
        words = doc["generated"].split()
        if any(len({r[k] for r in (old,wait,both)}) != 1 for k in
               ("document","drafted","accepted","outputs","first","final","kv_bytes")):
            raise ValueError((key,"changed output, proposals or KV shape"))
        if any(wait[k] != both[k] for k in ("serial","serial_ram","serial_seconds")):
            raise ValueError((key,"serial program"))
        valid = len(doc["prompt"].split()) + len(words) - 1
        if (wait["first"], wait["final"], int(wait["outputs"]), int(wait["kv_bytes"])) != (
                words[0], words[-1], len(words), 2 * 6 * 288 * 4 * valid):
            raise ValueError((key,"generated text or valid history"))
        yes = int(wait["accepted"])
        no = int(wait["drafted"]) - yes
        group = ("mixed" if no else "all-accepted") if yes else ("only-rejected" if no else "no-attempts")
        yield dict(document=key, group=group, outputs=len(words), kv_bytes=int(wait["kv_bytes"]),
                   accepted=yes, rejected=no, old_serial=int(old["serial"]), old_defer=int(old["instructions"]),
                   serial=int(wait["serial"]), defer=int(wait["instructions"]), both=int(both["instructions"]),
                   extra_for_both=int(both["instructions"])-int(wait["instructions"]),
                   serial_ram=int(wait["serial_ram"]), defer_ram=int(wait["ram"]), both_ram=int(both["ram"]),
                   serial_s=wait["serial_seconds"],defer_s=wait["seconds"],both_s=both["seconds"])

def summary(rows, comparisons=None):
    a = lambda name: np.array([r[name] for r in rows], dtype=np.int64)
    n = len(rows)
    draws = np.random.default_rng(20261212).integers(n, size=(20000,n))
    for first,last in comparisons or (("old_serial","old_defer"), ("old_serial","serial"), ("old_defer","defer"),
                       ("old_defer","both"), ("serial","defer"), ("serial","both"), ("defer","both")):
        ref, alt = a(first), a(last)
        saved = ref - alt
        groups = ["all", "all-accepted", "any-rejected", "mixed", "only-rejected", "no-attempts"]
        for mode in groups:
            use = np.array([mode == "all" or mode == r["group"] or
                            (mode == "any-rejected" and r["rejected"] > 0) for r in rows])
            if not use.any():
                continue
            base, reduction = ref[use].sum(), saved[use].sum()
            lo, hi = "",""
            if mode == "all":
                gains = 100 * saved[draws].sum(axis=1) / ref[draws].sum(axis=1)
                lo,hi = (round(float(x),6) for x in np.percentile(gains,[2.5,97.5]))
            yield dict(before=first, after=last, group=mode, documents=use.sum(),
                       outputs=a("outputs")[use].sum(), kv_bytes=a("kv_bytes")[use].sum(),
                       accepted=a("accepted")[use].sum(), rejected=a("rejected")[use].sum(),
                       earlier=base, later=alt[use].sum(), saved=reduction,
                       faster=(saved[use]>0).sum(), equal=(saved[use]==0).sum(),
                       savings_pct=round(float(100*reduction/base),6), lower_pct=lo, upper_pct=hi,
                       median_pct=round(float(np.median(100*saved[use]/ref[use])),6),
                       worst_delta=saved[use].min(), best_delta=saved[use].max())

if __name__ == "__main__":
    docs = list(documents())
    data = list(summary(docs))
    write("prefix160-documents", docs)
    write("prefix160-summary", data)
    for r in data:
        if r["group"] == "all" or (r["before"],r["after"]) == ("defer","both"):
            print(*(r[k] for k in ("before","after","group","documents","faster","later","saved",
                                  "savings_pct","lower_pct","upper_pct")))
    for mode in ("serial", "defer", "both"):
        print(mode, "peak model B", max(r[mode+"_ram"] for r in docs),
              "sum seconds", round(sum(float(r[mode+"_s"]) for r in docs),3))
