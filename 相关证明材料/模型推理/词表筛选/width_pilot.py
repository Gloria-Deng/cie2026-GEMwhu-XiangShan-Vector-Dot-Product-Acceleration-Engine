"""Choose three stopping points without changing the RVV register allocation or the scoring rule."""
from rotate_basis import *
from balanced import qnorm,decode,blocks
from collections import defaultdict
from stream_basis import expand
sizes=tuple(range(128,513,32))
def extra_cost(size):
    align=0 if size in (32,64,128,256) else 1
    return (20+10*(size//32)+min(4,size//16)+align)/4
def test(w,layout,raw,order,tag,*,mean=None):
    tr,code,s,info,guards=layout
    t=blocks(tr,raw)
    x=decode(raw)
    scale=np.max(np.abs(t[:,:512]),axis=1)/np.float32(127)
    q=np.rint(t[:,:512].astype("f8")/scale[:,None]).astype("i1")
    args={k:qnorm(x,t,*info[k][1:],q,scale,k,guards) for k in sizes}
    if mean is not None:
        from balanced import norms
        correction=(np.sqrt(norms(x))*guards[0]+np.sqrt(norms(t.astype('f8')))*guards[1]+1e-5+blocks(mean,raw)[:,0]).astype('f4')
        args={k:(v[0],correction) for k,v in args.items()}
    stats=defaultdict(list)
    for start in range(0,len(t),16):
        sl=slice(start,start+16)
        ref=w[sl][:,order]
        m=len(ref)
        dots=np.zeros_like(ref)
        ids=np.arange(m)
        full=ref.reshape(m,-1,4).max(2)
        before=np.zeros_like(full)
        before[:,0]=-np.inf
        np.maximum.accumulate(full[:,:-1],axis=1,out=before[:,1:])
        first={}
        upper={}
        j=0
        for k in sizes:
            dots+=q[sl,j:k].astype("f4")@code[order,j:k].astype("f4").T
            j=k
            radius,margin=args[k]
            approx=dots*(s[order]*scale[sl,None])
            bound=(approx+radius[sl,None]*info[k][0][order])+margin[sl,None]
            if np.any(bound<ref):raise ValueError((start,tag,k))
            upper[k]=bound.reshape(m,-1,4).max(2)
            if k<=320:first[k]=approx.reshape(m,-1,4).argmax(1)
        for a,seeds in first.items():
            seeded=np.zeros_like(full,dtype=bool)
            seeded[ids[:,None],seeds]=True
            initial=full[ids[:,None],seeds].max(1)
            prior=np.maximum(before,initial[:,None])
            keep=~seeded & (upper[a]>=prior)
            second=keep.sum(1)*4
            count=seeded.sum(1)
            for b in sizes:
                if b-a<64 or b>=480:continue
                step=keep & (upper[b]>=prior)
                third=step.sum(1)*4
                for c in sizes:
                    if c-b<64 or c-a>256:continue
                    exact=(step & (upper[c]>=prior)).sum(1)*4+4*count
                    stats[(a,b,c)].append(np.stack((count,second,third,exact)))
    result=[]
    for (a,b,c),v in stats.items():
        seed,y,z,e=np.concatenate(v,axis=1)
        estimate=(1624576+(a-256)*12*n//128+extra_cost(b-a)*y+extra_cost(c-b)*z+104*e+110*seed)
        read=576*648+n*(a+8)+(b-a+8)*y+(c-b+8)*z+e*648
        if mean is not None:
            estimate+=404
            read+=2592
        result.append(dict(layout=tag,first=a,middle=b,last=c,queries=len(seed),second=y.mean(),third=z.mean(),
           exact=e.mean(),estimate=round(estimate.mean(),3),peak=int(estimate.max()),read=round(read.mean(),3),
           index_bytes=n*(c+24)+576*648,**usage()))
    return sorted(result,key=lambda r:r["estimate"])
def main():
    query=tuple(a[2:1024:16] for a in read(str(samples/"queries")))
    order=np.fromfile(folder/"joint8.bin","<u2")
    rows=[]
    for size in [64,256]:
        layout,w=expand("had"+str(size),sizes,query)
        part=test(w,layout,query,order,"had"+str(size))
        print(part[0],flush=True)
        rows.extend(part)
        save("width-pilot",rows,here)
        del layout,w;gc.collect()
if __name__=="__main__":main()
