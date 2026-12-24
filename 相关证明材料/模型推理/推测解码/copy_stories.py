"""Collect fresh full-vocabulary greedy continuations. Scores come only from the Q8 reference."""
from batches import Engine,v
from pathlib import Path
import csv,time
here=Path(__file__).resolve().parent
with (here/"copy-stories.csv").open("w",newline="") as out:
    w=csv.writer(out)
    w.writerow("document prompt generated count end seconds".split())
    for r in v.rows(v.args.windows):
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
