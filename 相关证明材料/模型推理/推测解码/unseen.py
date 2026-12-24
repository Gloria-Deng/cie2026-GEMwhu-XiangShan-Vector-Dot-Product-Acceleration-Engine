"""Collect fresh full-vocabulary greedy continuations. Scores come only from the Q8 reference."""
from batches import Engine,v
from pathlib import Path
import csv,time
here=Path(__file__).resolve().parent
import sentencepiece as sp
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-selection-202612/heldout-outer4")
encoder=sp.SentencePieceProcessor(model_file=str(root/"tokenizer.model"))
docs=(root/"TinyStories-valid.txt").read_text(encoding="utf8").split("<|endoftext|>")
def samples():
    seen={tuple(map(int,r["tokens"].split()[:64])) for r in v.rows(v.args.windows)}
    seen.update(tuple(map(int,r["prompt"].split())) for r in v.rows(here/"pair-stories.csv"))
    seen.update(tuple([1]+encoder.encode(doc.strip())[:63]) for doc in docs[:8200])
    for i in range(8369,len(docs),311):
        prefix=tuple([1]+encoder.encode(docs[i].strip())[:63])
        if len(prefix)<64 or prefix in seen:continue
        seen.add(prefix)
        yield dict(document=i,tokens=" ".join(map(str,prefix)))
from itertools import islice
dest=here/"unseen.csv"
done=len(v.rows(dest)) if dest.exists() else 0
with dest.open("a",newline="") as out:
    w=csv.writer(out)
    if not done:w.writerow("document prompt generated count end seconds".split())
    for r in islice(samples(),done,32):
        prompt=list(map(int,r["tokens"].split()[:64]))
        start=time.perf_counter()
        engine=Engine(v.model,"f32")
        for token in prompt:_,hidden=engine.advance(token)
        tokens=[]
        for i in range(64):
            scores=v.ref.projection(v.model.classifier,engine.classifier_input(hidden))
            token=int(scores.argmax())
            tokens.append(token)
            if token in (1,v.model.eos) or i==63:break
            _,hidden=engine.advance(token)
        w.writerow([r["document"]," ".join(map(str,prompt))," ".join(map(str,tokens)),len(tokens),token,round(time.perf_counter()-start,3)])
        out.flush()
        print(r["document"],len(tokens),token,flush=True)
