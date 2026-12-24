"""Rebuild the six-layer draft table and replay proposals from committed tokens."""
import argparse
from collections import Counter, defaultdict
import csv
from pathlib import Path
import re
import time
from zipfile import ZipFile

here = Path(__file__).resolve().parent


def rows(name):
    with (here/name).open(encoding="utf-8-sig") as fp:
        return list(csv.DictReader(fp))


def texts(path):
    chunk = ""
    with path.open(encoding="utf8") as fp:
        for line in fp:
            chunk += line
            while "<|endoftext|>" in chunk:
                story, chunk = chunk.split("<|endoftext|>", 1)
                yield story
    yield chunk


def source_table(folder):
    import sentencepiece as sp
    tokenizer = sp.SentencePieceProcessor(model_file=str(folder/"tokenizer.model"))
    exclude = {r["prompt"] for r in rows("copy-stories.csv")}
    held = rows("unseen.csv") + rows("pair-stories.csv")
    prompts = {r["prompt"] for r in held}
    numbers = {int(r["document"]) for r in held}
    count = tokens = 0
    votes = defaultdict(Counter)
    for i, story in enumerate(texts(folder/"TinyStories-valid.txt")):
        if not story.strip():
            continue
        seq = [1]+tokenizer.encode(story.strip())
        prompt = " ".join(map(str, seq[:64]))
        if prompt in exclude:
            continue
        if i in numbers or prompt in prompts:
            raise ValueError(i, "原文统计与选表或留出文章重合")
        for a,b,c in zip(seq,seq[1:],seq[2:]):
            votes[a,b][c] += 1
        count += 1
        tokens += len(seq)
        if count == 8192:
            break
    print("原文", count, "篇，读至编号", i, "，共", tokens, "个词元，和两批 32 篇均无相同编号或前缀")
    cycles = {r["program"]:int(r["cycles"]) for f in ("hint6-core.csv","oddhint6-core.csv")
              for r in rows("../权重共读/"+f) if r["verified"]=="1"}
    win = cycles["serial2"]-cycles["shared2"]
    loss = cycles["shared2"]-cycles["serial1"]
    ranked = []
    for (a,b),freq in votes.items():
        c, hits = freq.most_common(1)[0]
        n = sum(freq.values())
        if n>=4 and c not in (1,2) and hits*2>=n:
            ranked.append((a,b,c,hits,n))
    ranked.sort(key=lambda r: -(win*r[3]-loss*(r[4]-r[3])))
    return ranked[:4096]


def replay(data, lookup):
    for r in data:
        previous = int(r["prompt"].split()[-1])
        generated = list(map(int,r["generated"].split()))
        right = wrong = step = 0
        while step+2 < len(generated):
            current = generated[step]
            proposal = lookup.get((previous,current))
            previous = current
            step += 1
            if proposal is not None:
                if proposal == generated[step]:
                    right += 1
                    previous = proposal
                    step += 1
                else:
                    wrong += 1
        yield r["document"],right,wrong


def verify(kit, corpus=None):
    source = [tuple(map(int,r.values())) for r in rows("draft-candidates.csv")]
    if corpus and source_table(corpus)!=source:
        raise ValueError("原文统计得到的词对排序不同")
    train, dev, test = [rows(name+".csv") for name in ("teacher","pair-stories","unseen")]
    for key in ("document","prompt"):
        parts = [{r[key] for r in data} for data in (train,dev,test)]
        if len(set.union(*parts))!=sum(map(len,(train,dev,test))):
            raise ValueError("训练、选表和留出文章重合", key)
    a,b = rows("softpairs-replay.csv")[:2]
    hit = -int(a["extra"])/int(a["accepted"])
    miss = (int(b["extra"])+hit*int(b["accepted"]))/(int(b["drafted"])-int(b["accepted"]))
    counts = defaultdict(Counter)
    for r in train:
        seq = [int(r["prompt"].split()[-1]),*map(int,r["generated"].split())]
        for a,b,c in zip(seq,seq[1:],seq[2:]):
            counts[a,b][c] += 1
    chosen = {}
    for a,b,c,_,_ in source:
        good = counts[a,b][c]
        bad = sum(counts[a,b].values())-good
        if good*hit>=bad*miss:
            chosen[a,b] = c
    fitted = max(rows("teacher-fit.csv"),key=lambda r:int(r["estimated_saved"]))
    actual = list(replay(dev,chosen))
    if (fitted["source"]!="filter0" or [len(chosen),sum(r[1] for r in actual),sum(r[2] for r in actual)]!=
            [int(fitted[k]) for k in ("entries","accepted","rejected")]):
        raise ValueError("选表结果不同")
    if kit.is_dir():
        table = (kit/"source/speculation/pairs18.h").read_text()
    else:
        with ZipFile(kit) as z:
            table = z.read("source/speculation/pairs18.h").decode()
    deployed = [tuple(map(int,t)) for t in re.findall(r"{(\d+),(\d+),(\d+)}",table)]
    if deployed!=sorted((a,b,c) for (a,b),c in chosen.items()):
        raise ValueError("重建提议表与运行包内容不同")
    expected = {r["document"]:r for r in rows("unseen-route.csv") if r["mode"]=="r4pairs"}
    results = list(replay(test,chosen))
    for doc,right,wrong in results:
        ref = expected[doc]
        if (right,right+wrong)!=(int(ref["accepted"]),int(ref["drafted"])):
            raise ValueError(doc,"独立试猜与程序接受次数不同")
    print(f"{len(source)} 项经 {len(train)} 篇续写筛选，{len(dev)} 篇选表。"
          f"重建 {len(chosen)} 项、{6*len(chosen):,} B，与运行包逐项一致。")
    print("留出",len(test),"篇，接受",sum(r[1] for r in results),"次，拒绝",sum(r[2] for r in results),"次。")


if __name__=="__main__":
    cli = argparse.ArgumentParser(description="从候选词对重建试猜表并对照解压前或解压后的六层运行包")
    cli.add_argument("--kit",type=Path,default=here.parents[1]/"运行程序/六层选词")
    cli.add_argument("--corpus",type=Path,help="可另从含 TinyStories-valid.txt 与 tokenizer.model 的目录核对候选")
    a = cli.parse_args()
    start = time.monotonic()
    verify(a.kit,a.corpus)
    print(f"用时 {time.monotonic()-start:.3f} 秒")
