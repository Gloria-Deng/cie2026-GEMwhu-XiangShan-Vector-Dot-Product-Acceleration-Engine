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
    for i,text in enumerate(docs):
        if i>=8200:break
        seen.add(tuple([1]+encoder.encode(text.strip())[:63]))
    for j in range(32):
        i=8300+420*j
        while True:
            prefix=tuple([1]+encoder.encode(docs[i].strip())[:63])
            if len(prefix)==64 and prefix not in seen:break
            i+=1
        seen.add(prefix)
        yield dict(document=i,tokens=" ".join(map(str,prefix)))
with (here/"pair-stories.csv").open("w",newline="") as out:
    w=csv.writer(out)
    w.writerow("document prompt generated count end seconds".split())
    for r in samples():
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
