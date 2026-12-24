"""Verify interleaved rows on four actual causal inputs before running the entire network."""
import os
from prefix_layer import model,work,here
from eight import save
if __name__=="__main__":
    os.chdir(work)
    for label in ("split32","tile32"):
        rows=[]
        for batch in (1,2,4):
            r=model(14,False,batch,True,True,True,True,True,wide32=label)
            rows.append(r)
            save(here/(label+"m-layer.csv"),rows)
            print(r["name"],r["instructions"],r["seconds"],flush=True)
