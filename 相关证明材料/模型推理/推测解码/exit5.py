"""Read the five-layer exit along the greedy path, including rare and common next tokens."""
from batches import Engine,v
from pathlib import Path
import numpy as np
import csv
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final20")
def collect(sample):
    ids=list(map(int,sample["prompt"].split()))
    generated=list(map(int,sample["generated"].split()))
    e=Engine(v.model,"f32")
    for word in ids:e.advance(word)
    acts=[]
    for t,word in enumerate(generated[:-1]):
        _,hidden=e.advance(word)
        a=e.classifier_input(e.exit5)
        acts.append(a.copy())
    return np.stack(acts)
if __name__=="__main__":
    x=np.stack([collect(s) for s in v.rows(here/"copy-stories.csv")])
    np.save(root/"exit5.npy",x)
    print(x.shape,x.nbytes)
