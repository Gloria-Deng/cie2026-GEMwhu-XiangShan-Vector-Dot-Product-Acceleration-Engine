"""One anchor, several projected centers and nested exact upper bounds on tied Q8 rows."""
from pathlib import Path
import csv
import numpy as np
from identical import row_dictionary

here = Path(__file__).resolve().parent
def decode(raw):
    a = raw.reshape(len(raw),-1,34)
    return (a[:,:,:2].copy().view("<f2").astype("f8") * a[:,:,2:].view("i1")).reshape(len(a),-1)

def partition(raw, direction=-0.0625, step=512, divisions=16, first=7168):
    ids, representatives = row_dictionary(raw)
    weights = decode(raw[representatives])
    anchor_id = int(np.bincount(ids).argmax())
    anchor = weights[anchor_id]
    coefficient = np.rint((weights @ anchor) * (divisions/(anchor @ anchor))).clip(0,divisions).astype("i4")
    radius = np.linalg.norm(weights - (coefficient/divisions)[:,None]*anchor,axis=1)
    order = np.argsort(-(radius + coefficient*(direction/divisions)),kind="stable")
    n = len(order)
    ends = list(range(first,n,step))+[n]
    perm = np.concatenate([np.sort(order[start:end]) for start,end in zip([0]+ends,ends)])
    inverse = np.empty_like(perm)
    inverse[perm] = np.arange(n)
    radii = np.full((len(ends)-1, divisions+1),-1,dtype="<f4")
    allowance = max(1.0, np.linalg.norm(weights,axis=1).max()) * 2**-16
    for i, end in enumerate(ends[:-1]):
        after = perm[end:]
        np.maximum.at(radii[i],coefficient[after],(radius[after]+allowance).astype("<f4"))
    return (inverse[ids].astype("<u2"),representatives[perm],int(inverse[anchor_id]),
            np.array(ends,dtype="<u2"),radii)

def evaluate(raw, inputs, expected, layout):
    index, rep, seed, ends, radii = layout
    axis = decode(raw[rep[seed:seed+1]])[0]
    x = decode(inputs)
    dot = (x@axis)[:,None]
    length = np.linalg.norm(x,axis=1)[:,None]
    fractions=np.linspace(0,1,radii.shape[1])[None,:]
    values = np.full(len(inputs),-np.inf)
    ids = np.full(len(inputs),len(raw))
    cost = np.zeros(len(inputs),int)
    certificate=np.full(len(inputs),np.nan)
    partial=expected[:,rep]
    violations=0
    start=0
    for i,end in enumerate(ends):
        pending=(cost==0)
        winners=np.argmax(partial[:,start:end],axis=1)+start
        scores=partial[np.arange(len(inputs)),winners]
        better=pending & ((scores>values) | ((scores==values) & (rep[winners]<ids)))
        values[better]=scores[better]
        ids[better]=rep[winners[better]]
        if end==len(rep):
            cost[pending]=end
            break
        bound=np.where(radii[i]>=0, fractions*dot+radii[i]*length,-np.inf).max(axis=1)
        violations+=np.count_nonzero(partial[:,end:].max(axis=1)>bound)
        finish = pending & (values>bound)
        certificate[finish]=bound[finish]
        cost[finish]=end
        start=end
    if not np.array_equal(ids,expected.argmax(axis=1)) or violations:
        raise ValueError("certificate or tie rule failed",violations)
    return cost,ids,values,certificate

def save(name,rows):
    with (here/name).open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=list(rows[0]))
        out.writeheader()
        out.writerows(rows)

def main():
    from time import perf_counter
    base=((Path(__file__).resolve().parents[2]/"模型推理/输入")/"候选队列")
    w=np.fromfile(base/"original.bin","u1").reshape(-1,306)
    x=np.fromfile(base/"inputs.bin","u1").reshape(-1,306)
    expected=np.memmap(base/"expected.bin",mode="r",dtype="<f4",shape=(len(x),len(w)))
    summaries=[]
    for direction,step,divisions in [(-.0625,512,1),(-.0625,512,4),(-.0625,512,16),(-.0625,512,32),
            (0,512,16),(-.125,512,16),(-.0625,128,16),(-.0625,256,16),(-.0625,1024,16)]:
        start=perf_counter()
        layout=partition(w,direction,step,divisions)
        cost,ids,scores,upper=evaluate(w,x,expected,layout)
        summaries.append(dict(direction=direction,step=step,divisions=divisions,bytes=layout[3].nbytes+layout[4].nbytes,
            text_mean=round(cost[:128].mean(),2),free_mean=round(cost[128:].mean(),2),mean=round(cost.mean(),2),
            p95=int(np.percentile(cost,95)),maximum=cost.max(),misses=int(np.sum(cost==len(layout[1]))),
            bound_errors=0,seconds=round(perf_counter()-start,4)))
        print(summaries[-1],flush=True)
    save("radius-sweep.csv",summaries)
if __name__=="__main__":
    main()
