"""Use consecutive real third-layer inputs. Verify the 5-bit planes and the Q4 correction against E2M1."""
import csv,time,psutil
from pathlib import Path
start=time.perf_counter()
from integer import q8,load,linear,forward,t
from mx48_host import here,work,book,data,np

class Projected(Exception): pass

def actual(ids,model):
    captured=[]
    def take(x,w):
        if w is model["blk.2.attn_q"]:
            captured.append(x[0,-4:].clone())
            raise Projected
        return linear(32)(x,w)
    try:forward(model,ids,take)
    except Projected:pass
    packed,step=q8(captured[0],32)
    return packed.numpy().reshape(4,9,32),step.numpy().reshape(4,9)

def planes(w,x):
    bits=((w.reshape(864,9,8,4,1)>>np.arange(5))&1)
    tags=(bits*np.array([1,2,4,8])[None,None,None,:,None]).sum(axis=3,dtype="u1")
    r=np.zeros((864,9),dtype="i4")
    small=np.arange(16)[:,None]>>np.arange(4)&1
    largest=0
    tables=[]
    for block in range(9):
        table=x[block].reshape(8,4)@small.T
        tables.append(table)
        largest=max(largest,abs(table).max())
        codes=tags[:,block]
        partial=table[np.arange(8)[None,:,None],codes]
        r[:,block]=(partial@np.array([1,2,4,8,-16])).sum(1)
    return r,tags,np.array(tables,dtype="<i2"),largest

def run():
    t.set_num_threads(2)
    model=load("q8_0")
    with (here/"texts.csv").open() as f:docs=list(csv.DictReader(f))
    raw=np.fromfile(data/"rv-tuned.bin","u1").reshape(864,9,17)
    v=book[np.concatenate((raw[:,:,1:]&15,raw[:,:,1:]>>4),axis=-1)]
    scale=np.ldexp(np.ones((864,9),"f4"),raw[:,:,0].astype("i4")-128)
    weights=np.clip(v,-8,7)
    correction=v-weights
    rows=[]
    for j in (0,7,20,57):
        doc=docs[j]
        ids=t.tensor([list(map(int,doc["tokens"].split()[:64]))])
        q,d=actual(ids,model)
        results=[]
        for p,x in enumerate(q):
            dots=(v*x).sum(axis=2,dtype="i4")
            direct=(weights*x).sum(axis=2,dtype="i4")
            extra=(correction*x).sum(axis=2,dtype="i4")
            observed,tags,tables,high=planes(v,x)
            y=np.add.accumulate(dots.astype("f4")*(scale*d[p]),axis=1)[:,-1]
            if not np.array_equal(observed,dots) or not np.array_equal(direct+extra,dots):raise ValueError((j,p))
            if j==0 and p==3 and y.tobytes()!=(data/"tuned/rv-y.bin").read_bytes():raise ValueError("original position")
            rows.append(dict(doc=doc["doc"],position=p+61,word=int(ids[0,p+60]),matched=864,
                             min_x=int(x.min()),max_x=int(x.max()),peak_dot=int(abs(dots).max()),
                             peak_int4=int(abs(direct).max()),peak_remainder=int(abs(extra).max()),
                             table_bytes=tables.nbytes,largest_sum=int(high),planes_bytes=tags.size//2+7776,
                             lookups=tags.size,scales=7776))
            results.append(y)
        a=work/("batch"+doc["doc"])
        a.mkdir(exist_ok=True)
        q.astype("i1").tofile(a/"inputs.bin")
        d.astype("<f4").tofile(a/"scales.bin")
        np.stack(results).astype("<f4").tofile(a/"ref.bin")
    ids=tags.reshape(54,16,9,8,5).transpose(0,2,3,4,1)
    (ids[...,:8]|(ids[...,8:]<<4)).tofile(work/"planes.bin")
    raw[:,:,0].reshape(54,16,9).transpose(0,2,1).tofile(work/"plane-exp.bin")
    with (here/"mx48-batch.csv").open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=rows[0])
        out.writeheader()
        out.writerows(rows)
    print(len(rows),sum(r["matched"] for r in rows),max(r["largest_sum"] for r in rows),
          "peak",psutil.Process().memory_info().peak_wset//1024,"seconds",round(time.perf_counter()-start,2))

if __name__=="__main__":
    with t.inference_mode():run()
