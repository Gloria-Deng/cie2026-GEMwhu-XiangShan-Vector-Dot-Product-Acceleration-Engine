"""Draw independent prefixes uniformly across TinyStories validation file sections."""
from pathlib import Path
import csv
import random
import struct
import subprocess
import time

here = Path(__file__).resolve().parent
work = ((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
llama = work.parent / "gemwhu-final23"
source = work.parent / "gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt"
model = work.parent / "gemwhu-final22/stories15M-q8_0.gguf"
seed = 2026121901
per_band = 12
bands = 22

def read(path):
    with path.open(encoding="utf8") as f:
        return list(csv.DictReader(f))

def records(ids, docs):
    body = bytearray()
    for index in ids:
        text = docs[index].encode()
        body.extend(struct.pack("<II", index, len(text)))
        body.extend(text)
    return body

def select(docs):
    excluded = {int(r["doc"]) for name in ("metric-data.csv", "metric-fresh.csv") for r in read(here / name)}
    excluded.update(int(r["document"]) for r in read(here.parent / "18/unseen.csv"))
    prefixes = {tuple(map(int,r["prompt"].split()[:64])) for r in read(here.parent/"18/unseen.csv")}
    existing = {docs[i] for i in excluded}
    rng = random.Random(seed)
    candidate = []
    for band in range(bands):
        lo,hi = (len(docs)*i//bands for i in (band,band+1))
        ids = [i for i in range(lo,hi) if i not in excluded]
        rng.shuffle(ids)
        candidate.append(ids)
    ids = sorted(excluded) + [i for band in candidate for i in band[:3*per_band]]
    proc = subprocess.check_output([work/"metric-tokens",model],input=records(ids,docs))
    tokenized = {}
    for row in csv.reader(proc.decode().splitlines()):
        i,n,*prefix = map(int,row)
        tokenized[i] = (n,tuple(prefix))
    prefixes.update(tokenized[i][1] for i in excluded)
    chosen = []
    short = repeated = 0
    for band,pool in enumerate(candidate):
        for i in pool:
            n,prefix = tokenized[i]
            if n < 64:
                short += 1
                continue
            if prefix in prefixes or docs[i] in existing:
                repeated += 1
                continue
            prefixes.add(prefix)
            existing.add(docs[i])
            chosen.append(dict(split="stratified",doc=i,count=n,first=prefix[0],last=prefix[63],
                               band=band,once=int(docs[i].startswith("Once upon a time")),
                               seed=seed,characters=len(docs[i])))
            if len(chosen) == (band+1)*per_band:
                break
    print("source",len(docs),"excluded",len(excluded),"short",short,"repeated",repeated,
          "chosen",len(chosen),"standard opening",sum(r["once"] for r in chosen),flush=True)
    return chosen

def main():
    start = time.monotonic()
    lib = llama/"build/bin"
    subprocess.run(["g++","-std=c++17","-O2",here/"metric_stratified.cpp",
                    "-I"+str(llama/"source/include"),"-I"+str(llama/"source/ggml/include"),
                    lib/"libllama.so","-Wl,-rpath,"+str(lib),"-o",work/"metric-tokens"],check=True)
    docs = [x.strip() for x in source.read_text().split("<|endoftext|>")]
    if not docs[-1]: docs.pop()
    chosen = select(docs)
    target = here/"metric-stratified.csv"
    with target.open("w",newline="") as f:
        out = csv.DictWriter(f,chosen[0])
        out.writeheader()
        out.writerows(chosen)
    path = work/"metric-stratified.bin"
    data = subprocess.check_output([work/"metric-data",model,work/"original.bin",path],
                                   input=records([r["doc"] for r in chosen],docs))
    rows = [list(map(int,r)) for r in csv.reader(data.decode().splitlines())]
    if rows != [[r[k] for k in ("doc","count","first","last")] for r in chosen] or path.stat().st_size != len(chosen)*64*306:
        raise ValueError("different tokenizer or activation order")
    print("positions",len(chosen)*64,"bytes",path.stat().st_size,"seconds",round(time.monotonic()-start,3))

if __name__=="__main__":
    main()
