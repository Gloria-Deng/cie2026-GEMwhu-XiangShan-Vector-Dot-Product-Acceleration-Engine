"""A partial-product pair is a signed 17-bit value. Combine biased pairs without a carry-propagating pre-sum."""
from scalar_cost import source,fmt,struct,collections,time,csv,here
mask=2**32-1
def triple(a,b,c,n=20):
    return a^b^c,(((a&b)|(b&c)|(c&a))<<1)&((1<<n)-1)
def tree(v):
    while len(v)>2:
        t=len(v)//3*3
        v=[z for i in range(0,t,3) for z in triple(*v[i:i+3])]+v[t:]
    return v
def measure():
    tic=time.perf_counter()
    before=[None,None]
    last=[None,None]
    changes=collections.Counter()
    active=0
    with source.open("rb") as f:
        while data:=f.read(160):
            for i in range(2):
                d=fmt.unpack_from(data,80*i)
                p=before[i];before[i]=d
                if not (p and d[1]&2 and not p[1]&2 and p[1]&8 and not p[1]&4):continue
                w,x=struct.unpack("16b",p[3]),struct.unpack("16b",p[4])
                a=0 if p[2]&4 else int.from_bytes(p[5][:4],"little")
                group=p[2]&3
                products=[u*v for u,v in zip(w,x[4*group:4*group+4]*4)]
                normal=[u*v for u,v in zip(w,x)]
                snapshots={}
                for active_rows,z in ((1,products),(4,normal),(4,normal[:8]+[0]*8)):
                    pairs=[z[j]+z[j+1] for j in range(0,16,2)]
                    bias=[(x&131071)^65536 for x in pairs]
                    group0=active_rows==1
                    val=sum(pairs[:2*active_rows])+a
                    head=bias[:2]
                    side=tree(bias[2:])
                    trees={"flat":tree(head+[65536]*6 if group0 else bias),
                           "side":tree(head+([0,0] if group0 else side))}
                    for mode,parts in trees.items():
                        base=(a-(131072 if group0 and mode=="side" else 524288))&mask
                        combined=triple(parts[0],parts[1],base,32)
                        if (sum(combined)^val)&mask:raise ValueError(mode,p[0])
                        if group0:snapshots[mode]=combined
                    if group0:snapshots["sidePre"]=side
                if last[i]:
                    for k,pair in snapshots.items():
                        changes[k]+=sum((l^r).bit_count() for l,r in zip(last[i][k],pair))
                last[i]=snapshots
                active+=1
    return dict(issued=active,checked=active*6,elapsed=round(time.perf_counter()-tic,4),**changes)
if __name__=="__main__":
    result=measure()
    with (here/"pair-bias.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=result)
        w.writeheader();w.writerow(result)
    print(result)
