"""Select two- and three-token proposals on model development stories, then freeze the tables."""
import argparse
from collections import Counter, defaultdict
import csv
from pathlib import Path
import re
import struct

from verify_pairs import rows, texts

here = Path(__file__).resolve().parent
names = ("pairs", "mixed24", "mixed16", "mixed8")
limits = (24168, 16384, 8192)


def write(path, data):
    with path.open("w", newline="", encoding="utf8") as f:
        out = csv.DictWriter(f, data[0])
        out.writeheader()
        out.writerows(data)


def corpus_triples(corpus):
    """Pack each story separately. The separator blocks transitions between stories."""
    from array import array
    import numpy as np
    import sentencepiece as sp
    vocab = sp.SentencePieceProcessor(model_file=str(corpus/"tokenizer.model"))
    exclude = {r["prompt"] for r in rows("copy-stories.csv")}
    held = rows("unseen.csv")+rows("pair-stories.csv")
    numbers = {int(r["document"]) for r in held}
    prompts = {r["prompt"] for r in held}
    buf, count = array("H"), 0
    for i, story in enumerate(texts(corpus/"TinyStories-valid.txt")):
        if not story.strip():
            continue
        tokens = [1]+vocab.encode(story.strip())
        prompt = " ".join(map(str, tokens[:64]))
        if prompt in exclude:
            continue
        if i in numbers or prompt in prompts:
            raise ValueError(i, "与选表或留出文章重合")
        buf.extend(tokens)
        buf.append(0)
        count += 1
        if count == 8192:
            break
    print("原文", count, "篇，读至编号", i, "，共", len(buf)-count, "个词元")
    x = np.frombuffer(buf, dtype=np.uint16)
    size = len(x)-3
    word = np.zeros(size, dtype="u8")
    valid = np.ones(size, dtype=bool)
    for j in range(4):
        a = x[j:j+size]
        valid &= a != 0
        word <<= 16
        word |= a
    word = word[valid]
    word.sort()
    start = np.r_[0, 1+np.flatnonzero(word[1:]!=word[:-1])]
    hist = np.diff(np.r_[start, len(word)])
    word = word[start]
    key = word >> 16
    offsets = np.r_[0, 1+np.flatnonzero(key[1:]!=key[:-1])]
    freq = np.add.reduceat(hist, offsets)
    best = np.maximum.reduceat(hist, offsets)
    top = np.flatnonzero(hist == best.repeat(np.diff(np.r_[offsets, len(hist)])))
    chosen = top[np.searchsorted(top, offsets)]
    for k, c, y, f in zip(key[offsets], word[chosen]&65535, best, freq, strict=True):
        if f>=4 and y>=.9*f and c not in (1, 2):
            yield int(k), (int(c), int(y), int(f))


def observations(name):
    for r in rows(name+".csv"):
        prompt = list(map(int, r["prompt"].split()))
        tokens = prompt[-2:]+list(map(int, r["generated"].split()))
        events = [(a<<32|b<<16|c, d) for a,b,c,d in zip(tokens,tokens[1:],tokens[2:],tokens[3:])]
        yield r["document"], events[:62]


def proposal_counts(events, pairs, triples):
    step = accepted = rejected = three_ok = three_bad = 0
    while step < len(events):
        key, actual = events[step]
        guess = pairs.get(key & 0xffffffff)
        extra = guess is None
        if extra:
            guess = triples.get(key)
        step += 1
        if guess is None:
            continue
        if guess == actual:
            accepted += 1
            three_ok += extra
            step += 1
        else:
            rejected += 1
            three_bad += extra
    return accepted, rejected, three_ok, three_bad


def pack(pairs, triples):
    out = bytearray(struct.pack("<HH", len(pairs), len(triples)))
    for key, guess in sorted(pairs.items()):
        out.extend(struct.pack("<HHH", key>>16, key&65535, guess))
    for key, guess in sorted(triples.items()):
        out.extend(struct.pack("<HHHH", key>>32, (key>>16)&65535, key&65535, guess))
    return bytes(out)


def fit(kit, grams, prices=None):
    text = (kit/"source/speculation/pairs18.h").read_text("utf8")
    original = {(int(a)<<16)|int(b):int(c) for a,b,c in re.findall(r"{(\d+),(\d+),(\d+)}", text)}
    if prices is None:
        cost = {(r["method"],r["case"]):int(r["nemu"]) for tag in ("stories","guess")
                for r in rows("../指令计时/fixed8-tile-"+tag+".csv")}
        hit = cost["tile-vdot8","bos"]-cost["guess-vdot8","bos"]
        miss = cost["guess-vdot8","john"]-cost["tile-vdot8","john"]
    else:
        hit, miss = prices
    print("一次接受少", hit, "条，一次拒绝多", miss, "条，按两个短例折算")
    development = list(observations("pair-stories"))
    seen = defaultdict(Counter)
    for _, events in observations("teacher"):
        for key, actual in events:
            seen[key][actual] += 1
            seen[key & 0xffffffff][actual] += 1
    ordered = []
    for r in rows("draft-candidates.csv"):
        key = int(r["previous"])<<16 | int(r["current"])
        if key in original:
            ordered.append((key, original[key]))
    by_use = sorted(ordered, key=lambda p:-sum(seen.get(p[0], {}).values()))
    candidates = {}
    for confidence in (.90, .95, 1.):
        matches = []
        for key, (proposal, votes, total) in grams.items():
            if key & 0xffffffff in original or votes < confidence*total:
                continue
            c = seen.get(key, {})
            right = c.get(proposal, 0)
            wrong = sum(c.values())-right
            gain = right*hit-wrong*miss
            if gain>=0:
                matches.append((64*gain + votes*hit-(total-votes)*miss, key, proposal))
        candidates[confidence] = [(k,v) for _,k,v in sorted(matches,reverse=True)]
    options = []
    selected = {names[0]:(original,{})}
    for name, budget in zip(names[1:], limits, strict=True):
        best = None
        for confidence, ranked in candidates.items():
            for size in (0,64,128,256,512,768,1024,1536,2048):
                if 8*size>=budget:
                    continue
                triples = dict(ranked[:size])
                for order, pairs in enumerate((ordered, by_use)):
                    kept = dict(pairs[:(budget-8*len(triples))//6])
                    activity = [proposal_counts(s, kept, triples) for _,s in development]
                    a,b,ta,tb = map(sum,zip(*activity))
                    score = a*hit-b*miss
                    option = dict(name=name, budget=budget, confidence=confidence, cap=size, by_use=order,
                                  pairs=len(kept), triples=len(triples), payload=6*len(kept)+8*len(triples),
                                  accepted=a, rejected=b, triple_accepted=ta, triple_rejected=tb, estimate=score)
                    options.append(option)
                    rank = (score,-size,confidence,order)
                    if best is None or rank>best[0]:
                        best = (rank, kept, triples, option)
        best[3]["chosen"] = 1
        selected[name] = best[1:3]
    for option in options:
        option.setdefault("chosen", 0)
    return selected, options


def reproduce(kit, corpus=None, write_results=False):
    source = here/"history-triples.csv"
    if corpus:
        grams = dict(corpus_triples(corpus))
        if write_results:
            write(source, [dict(key=k, proposal=p, support=y, total=f) for k,(p,y,f) in grams.items()])
    saved = {int(r["key"]):tuple(int(r[k]) for k in ("proposal","support","total")) for r in rows(source.name)}
    if corpus and grams!=saved:
        raise ValueError("原文计算的三词候选不同")
    selected, options = fit(kit, saved)
    detail = []
    for name,(pairs,triples) in selected.items():
        binary = pack(pairs,triples)
        table = here/("history-"+name+".bin")
        if write_results:
            table.write_bytes(binary)
        elif table.read_bytes()!=binary:
            raise ValueError("训练与选表结果不同",name)
        for split,source_name in (("dev","pair-stories"),("held","unseen")):
            counts = []
            for doc, events in observations(source_name):
                values = proposal_counts(events, pairs, triples)
                counts.append(values)
                a,b,ta,tb = values
                detail.append(dict(table=name, split=split, document=doc, accepted=a, rejected=b,
                                   triple_accepted=ta, triple_rejected=tb))
            print(name, split, "表内数据", len(binary)-4, "B，接受、拒绝，其中三词接受、拒绝", *map(sum,zip(*counts)))
    for tag, data in (("options", options), ("predicted", detail)):
        name = f"history-{tag}.csv"
        if write_results:
            write(here/name, data)
        else:
            for real, ref in zip(data, rows(name), strict=True):
                if any(str(val)!=ref[k] for k,val in real.items()):
                    raise ValueError(name,real)
    return detail


def prices(program, isa='vdot8'):
    samples=rows(f"../指令计时/fixed8-{program}-nemu.csv")
    cases={(r["document"],r["method"]):r for r in samples}
    delta={}
    for case in ("bos","john"):
        base,trial=(cases[case,k+"-"+isa] for k in ("tile","guess"))
        if (any(base[k]!=trial[k] for k in ("tokens","kv_bytes","prefill","outputs","ram")) or
                (int(trial["accepted"]),int(trial["rejected"])) != (int(case=="bos"),int(case=="john"))):
            raise ValueError(program,case)
        delta[case]=int(base["instructions"])-int(trial["instructions"])
    return delta["bos"],-delta["john"]


def rvv_estimate(write_results=False):
    """Change only the proposal cost for the same drafts on the standard RVV path."""
    hit, miss = prices("compact512-proposal")
    new_hit, new_miss = prices("rvv512-proposal","rvv")
    estimates = []
    for original in rows("../指令计时/fixed8-compact512-compare-documents.csv"):
        saved = int(original["tile_instructions"])-int(original["guess_instructions"])
        accepted, rejected = int(original["accepted"]), int(original["rejected"])
        expected = saved+accepted*(new_hit-hit)-rejected*(new_miss-miss)
        estimates.append(dict(document=original["document"],outputs=original["outputs"],
            accepted=accepted,rejected=rejected,vdot8_saved=saved,
            hit_change=new_hit-hit,rejection_change=new_miss-miss,rvv_estimate=expected))
    name="history-rvv-estimate.csv"
    if write_results:
        write(here/name,estimates)
    elif rows(name)!=[{k:str(v) for k,v in r.items()} for r in estimates]:
        raise ValueError(name,"标准 RVV 估计与原先记录不同")
    print("同一批提议改用标准 RVV，预计节省",sum(r["rvv_estimate"] for r in estimates),
          "条指令，预计下降",sum(r["rvv_estimate"]>0 for r in estimates),"篇")
    actual = here.parent/"指令计时/fixed8-rvv512-compare-documents.csv"
    if actual.is_file():
        errors=[]
        changed=0
        for est,observed in zip(estimates,rows(actual),strict=True):
            if any(str(est[k])!=observed[k] for k in ("document","outputs","accepted","rejected")):
                raise ValueError(est["document"],"标准 RVV 提议与原题八项不同")
            saved = int(observed["tile_instructions"])-int(observed["guess_instructions"])
            errors.append(est["rvv_estimate"]-saved)
            changed += (est["rvv_estimate"]>0)!=(saved>0)
        print("标准 RVV 实跑",len(errors),"篇，估计误差合计",sum(errors),
              "条，逐篇最大绝对误差",max(map(abs,errors)),"条，增减判断不同",changed,"篇")
    return estimates


def layout_costs(write_results=False):
    """Estimate how the same proposals change cost when the projection changes."""
    kits = ("proposal", "compact-proposal", "compact512-proposal")
    pricing = [prices(name) for name in kits]
    before = rows("../指令计时/fixed8-tail-compare-documents.csv")
    after = {r["document"]:r for r in rows("../指令计时/fixed8-compact-compare-documents.csv")}
    hints = here.parent/"指令计时/fixed8-compact512-compare-nemu.csv"
    measured = {(r["document"],r["method"]):r for r in rows(hints)} if hints.exists() else {}
    result = []
    for old in before:
        doc = old["document"]
        accepted,rejected = int(old["accepted"]),int(old["rejected"])
        saved = int(old["tile_instructions"])-int(old["guess_instructions"])
        naive = [accepted*h-rejected*m for h,m in pricing]
        extra = naive[0]-saved
        estimate,forecast = naive[1]-extra,naive[2]-extra
        new = after.pop(doc)
        if any(old[key]!=new[key] for key in ("outputs","accepted","rejected","min_step","exact_rows","affine_rows")):
            raise ValueError(doc,"两次续写的提议或精算过程不同")
        actual = int(new["tile_instructions"])-int(new["guess_instructions"])
        row = dict(document=doc,outputs=old["outputs"],accepted=accepted,rejected=rejected,
                   original_saved=saved,original_short_estimate=naive[0],original_extra=extra,
                   compact_short_estimate=naive[1],compact_estimate=estimate,compact_saved=actual,
                   compact_error=estimate-actual,ahead_estimate=forecast,ahead_saved="",ahead_error="")
        if (doc,"tile-vdot8") in measured:
            tile,guess = (measured[doc,m+"-vdot8"] for m in ("tile","guess"))
            if (int(guess["accepted"]),int(guess["rejected"]))!=(accepted,rejected):
                raise ValueError(doc,"提前读取前后提议不同")
            row["ahead_saved"] = int(tile["instructions"])-int(guess["instructions"])
            row["ahead_error"] = forecast-row["ahead_saved"]
        result.append(row)
    if after:raise ValueError("两种布局的故事编号不一致")
    name = "history-layout.csv"
    if write_results:
        write(here/name,result)
    elif rows(name)!=[{k:str(v) for k,v in r.items()} for r in result]:
        raise ValueError(name,"两种布局及提前读取的估计或实测变化")
    checked = [r for r in result if r["ahead_saved"]!=""]
    print("同一批提议",len(result),"篇，短例合计高估",
          sum(r["compact_short_estimate"]-r["compact_saved"] for r in result),
          "条，保留原程序开销后逐篇最大绝对误差",max(abs(r["compact_error"]) for r in result),"条")
    if checked:
        print("提前读取",len(checked),"篇实测，最大绝对误差",max(abs(r["ahead_error"]) for r in checked),"条")
    rvv_estimate(write_results)
    return result


def compare_costs(kit, write_results=False):
    """Reprice identical candidate records with two measured three-token requests."""
    grams={int(r["key"]):tuple(int(r[k]) for k in ("proposal","support","total"))
           for r in rows("history-triples.csv")}
    prior,_=fit(kit,grams)
    report=[]
    for program in ("proposal","block-proposal","compact-proposal"):
        hit,miss=prices(program)
        candidates={"off":({},{}),"pairs":prior["pairs"],"prior24":prior["mixed24"]}
        if hit>0:
            selected,_=fit(kit,grams,(hit,miss))
            candidates.update({name:selected[name] for name in names[1:]})
        print(program,"接受节省",hit,"拒绝增加",miss)
        for name,(pairs,triples) in candidates.items():
            record=dict(program=program,table=name,hit=hit,miss=miss,
                        min_accept_pct=round(100*miss/(hit+miss),4) if hit>0 else "",
                        pairs=len(pairs),triples=len(triples),bytes=len(pack(pairs,triples)) if pairs else 0)
            for split,source in (("dev","pair-stories"),("held","unseen")):
                stats=[proposal_counts(events,pairs,triples) for _,events in observations(source)]
                accepted,rejected,_,_=map(sum,zip(*stats))
                record.update({split+"_accepted":accepted,split+"_rejected":rejected,
                               split+"_estimate":accepted*hit-rejected*miss})
            report.append(record)
            print(name,record["held_accepted"],record["held_rejected"],record["held_estimate"])
    name="history-costs.csv"
    if write_results:
        write(here/name,report)
    elif rows(name)!=[{k:str(v) for k,v in r.items()} for r in report]:
        raise ValueError(name,"重新按指令计价的结果不同")
    return report


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="分别按三种内存容量选择试猜表，选表后再复算 32 篇留出输入")
    parser.add_argument("--kit",type=Path,default=here.parents[1]/"运行程序/六层选词")
    parser.add_argument("--corpus",type=Path,help="从 TinyStories-valid.txt 和 tokenizer.model 重算三词候选")
    parser.add_argument("--write",action="store_true",help="写入选表结果，默认只复算")
    parser.add_argument("--costs",action="store_true",help="按投影开销重新选表，再核对长续写估计，原表不变")
    args = parser.parse_args()
    if args.costs:
        compare_costs(args.kit,args.write)
        layout_costs(args.write)
    else:
        reproduce(args.kit,args.corpus,args.write)
