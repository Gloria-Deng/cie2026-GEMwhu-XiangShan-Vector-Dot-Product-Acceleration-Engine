"""Select additional contiguous prompts before comparing any draft policy."""
from pathlib import Path
import csv
import sentencepiece as sp
from audit import v

def prompts():
    d=v.LOCAL/"heldout-outer4"
    docs=(d/"TinyStories-valid.txt").read_text(encoding="utf8").split("<|endoftext|>")
    tok=sp.SentencePieceProcessor(model_file=str(d/"tokenizer.model"))
    for doc,kind,length,limit in [(12001,"opening",14,16),(14001,"dialogue",78,12),
                                  (15207,"ending",None,12),(20001,"near_limit",121,8)]:
        ids=[tok.bos_id()]+tok.encode(docs[doc].strip())
        ids=ids[:length]
        yield dict(doc=doc,kind=kind,context=len(ids),limit=limit,
                   prompt=",".join(map(str,ids)),tail=tok.decode(ids[-14:]).replace("\n"," "))

def generate(row):
    e=v.ref.Reference(v.model,"f32")
    ids=[int(t) for t in row["prompt"].split(",")]
    for t in ids[:-1]:
        e.advance(t)
    current=ids[-1]
    for step in range(row["limit"]):
        _,hidden=e.advance(current)
        r,y=v.choose(e.classifier_input(hidden))
        current=r["group4_id"]
        if not r["best_score_equal"] or r["bound_errors"] or any(r[k]!=r["full_id"] for k in ("buffered_id","group4_id","group32_id")):
            raise ValueError((row,step,r))
        yield dict(doc=row["doc"],kind=row["kind"],position=e.pos,chosen=current,
                   mid=r["mid_id"],bits=y[current].view("u4"),single=r["buffered_rows"],
                   four=r["group4_rows"],thirty_two=r["group32_rows"],eos=int(current==v.model.eos))
        if current==v.model.eos: return

def write(name,rows):
    with Path(__file__).with_name(name).open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)

if __name__=="__main__":
    trials=list(prompts())
    write("new_prompts.csv",trials)
    outputs=[]
    for item in trials:
        part=list(generate(item))
        outputs.extend(part)
        print(item["kind"],len(part),part[-1]["eos"],v.model.decode([r["chosen"] for r in part]))
    write("new_generation.csv",outputs)
