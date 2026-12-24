"""Keep restricted selection separate from reordering an exact unrestricted projection."""
from pathlib import Path
import csv,sys
import numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from ellipsoid import projection,bounds,decode,root
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final27/cqa")
raw=np.fromfile(root/"original.bin","u1").reshape(-1,306)
with np.load(root/"ellipsoid.npz") as z:
    layout={"beta":z["beta17"],"radii":z["radii17"],"basis":z["basis17"],"safety":z["normpad17"][0]-1}
    rep=z["row_to_token17"]
    index=z["token_to_row17"]
    ends=z["ends17"]
    axis=decode(raw[[rep[z["anchor17"][0]]]])[0]
records=list(csv.DictReader((here/"qa-prompts.csv").open()))
x=np.vstack([np.fromfile(base/f"input-{r['query']}-{r['mode']}.bin","u1") for r in records])
y=projection(raw,x)
ub=bounds(layout,axis,x)
rows=[]
for i,r in enumerate(records):
    allowed=np.array(list(map(int,r["title_ids"].split())))
    full=int(y[i].argmax())
    if full!=int(r["winner"]):raise ValueError(full,r)
    restricted=int(allowed[y[i,allowed].argmax()])
    def exact(initial):
        best=np.float32(-np.inf) if initial is None else y[i,initial]
        token=len(raw) if initial is None else initial
        start=0
        for j,end in enumerate(ends):
            tokens=rep[start:end]
            values=y[i,tokens]
            k=int(values.argmax())
            if values[k]>best or (values[k]==best and tokens[k]<token):token,best=int(tokens[k]),values[k]
            if j==len(ends)-1 or ub[i,j]<best:break
            start=end
        if token!=full or y[i,token].view("u4")!=y[i,full].view("u4"):raise ValueError(r["query"])
        return token,int(end)
    _,plain=exact(None)
    hinted,hint_rows=exact(restricted)
    rows.append(dict(query=r["query"],mode=r["mode"],relevant=r["relevant"],full=full,bits=int(y[i,full].view("u4")),
                     legal_count=len(allowed),restricted=restricted,hinted=hinted,rows=plain,hint_rows=hint_rows,
                     extra=len(np.unique(index[allowed])),instructions=r["instructions"]))
with (here/"qa-selection.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
for r in rows:print(r["query"],r["mode"],r["full"],r["restricted"],r["hinted"],r["rows"],r["hint_rows"])
