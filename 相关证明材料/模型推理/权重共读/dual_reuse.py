"""What can the first, second and exact Q8 stages share across real SmolLM2 inputs?"""
from pathlib import Path
import csv,sys,time
import numpy as np
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from balanced import read,blocks,norms,qnorm,root,decode,usage

def untile(p,n):
    return np.fromfile(p,"i1").reshape(n//4,-1,8,4,4).transpose(0,3,1,2,4).reshape(n,-1)
def saved_layout(base):
    d=np.fromfile(base/"balanced/basis.d","<f4").reshape(-1,18,4).transpose(0,2,1).reshape(576,18)
    tr=d,untile(base/"balanced/basis.q",576).reshape(576,18,32).astype("f4")
    pars=np.fromfile(base/"late/parameters","<f8")
    code=[];info={}
    for i,name in enumerate(["head","part","end"]):
        meta=np.fromfile(base/f"late/{name}.meta","<f4").reshape(-1,2,4)
        scale=meta[:,0].reshape(-1)
        info[256+i*128]=meta[:,1].reshape(-1),*pars[2+2*i:4+2*i]
        code.append(untile(base/f"late/{name}.q",49152))
    return tr,np.concatenate(code,axis=1),scale,info,pars[:2]
def save(name,rows,dest=here):
    with (dest/(name+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
def readcsv(p):
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))

def masks(w,layout,raw,truth):
    tr,code,s,info,guards=layout
    x=decode(raw);t=blocks(tr,raw)
    scale=np.abs(t[:,:512]).max(1)/np.float32(127)
    q=np.rint(t[:,:512].astype("f8")/scale[:,None]).astype("i1")
    params={k:qnorm(x,t,*info[k][1:],q,scale,k,guards) for k in (256,384,512)}
    total=norms(t.astype("f8"))
    xnorm=norms(x)
    work=np.empty((len(t),3,12288),bool)
    results=[]
    for start in range(0,len(t),16):
        sl=slice(start,start+16);n=len(t[sl])
        ref=blocks(w,tuple(a[sl] for a in raw))
        gold=ref.argmax(1)
        rmax=ref.reshape(n,-1,4).max(2)
        prior=np.full_like(rmax,-np.inf)
        np.maximum.accumulate(rmax[:,:-1],axis=1,out=prior[:,1:])
        integer=np.zeros_like(ref)
        rep=np.arange(n)
        begin=0
        slack=1e9
        for stage,k in enumerate((256,384,512)):
            integer+=q[sl,begin:k].astype("f4")@code[:,begin:k].astype("f4").T
            begin=k
            y=integer*(s*scale[sl,None])
            qn,err=params[k]
            upper=y+qn[sl,None]*info[k][0]+err[sl,None]
            slack=min(slack,float((upper-ref).min()))
            if slack<0:raise ValueError("bound")
            if not stage:
                approx=y.argmax(1)
                ids=y.reshape(n,-1,4).argmax(1)
                seeds=np.zeros_like(rmax,dtype=bool)
                seeds[rep[:,None],ids]=True
                init=rmax[rep[:,None],ids].max(1)
                thresh=np.maximum(prior,init[:,None])
                take=~seeds
            take &= upper.reshape(n,-1,4).max(2)>=thresh
            if stage==2:take |= seeds
            work[sl,stage]=take
        bygroup=np.where(take,rmax,-np.inf)
        if not np.array_equal(np.maximum(np.maximum.accumulate(bygroup,axis=1),init[:,None]),
                              np.maximum(np.maximum.accumulate(rmax,axis=1),init[:,None])):raise ValueError("prefix")
        kept=np.where(take[:,:,None],ref.reshape(n,-1,4),-np.inf).reshape(n,-1)
        if not np.array_equal(kept.argmax(1),gold):raise ValueError("selected")
        for j in range(n):
            i=start+j; r=truth[i]
            a,b,f=map(int,work[i].sum(1)*4)
            fetched=576*648+49152*264+(a+b)*136+f*648
            row=dict(position=i,name=r["request"],step=r["step"],id=int(gold[j]),bits=int(ref[j,gold[j]].view("u4")),
                     host=int(r["token"]),approx=int(approx[j]),seeds=int(seeds[j].sum()),second=a,third=b,exact=f,weight_bytes=fetched)
            row.update({f"tail{k}":round(float(np.sqrt(norms(t[i:i+1,k:].astype("f8"))[0]/total[i])),7) for k in info})
            row.update(norm=round(float(np.sqrt(xnorm[i])),5),transformed=round(float(np.sqrt(total[i])),5),
                       radius=round(float(params[256][0][i]/np.sqrt(total[i])),7))
            results.append(row)
        if start%128==0:print(start,usage(),flush=True)
    return work,results

def combine(work,truth,indices,source):
    width=indices.shape[-1]
    accum=[]
    for batch,item in enumerate(indices):
        v=work[item]
        own=v.sum(axis=(0,2))
        u=v.any(axis=0).sum(1)
        inter=v.all(axis=0).sum(1)
        base=576*648*width
        common=49152*264
        payload=np.array([544,544,2592])
        separate=base+common*width+own@payload
        first=base+common+own@payload
        shared=base+common+u@payload
        item_cost=sum(truth[j]["weight_bytes"] for j in item)
        if item_cost!=separate:raise ValueError("bytes")
        accum.append(dict(source=source,width=width,batch=batch,positions=" ".join(str(j) for j in item),
            serial_bytes=separate,first_shared_bytes=first,ideal_shared_bytes=shared,
            second_groups=own[0],second_union=u[0],second_all=inter[0],third_groups=own[1],third_union=u[1],third_all=inter[1],
            exact_groups=own[2],exact_union=u[2],exact_all=inter[2]))
    return accum

def main():
    source=root.parent/"gemwhu-final23/smol"
    truth=readcsv(source/"queries.csv")
    checked=readcsv(here.parent/"23/dual-decisions.csv")
    for a,b in zip(truth,checked,strict=True):
        if any(a[k]!=b[k] for k in ("request","step","score","token")):raise ValueError(a["request"])
    raw=read(str(source/"queries"))
    w=read("smol-q8")
    layout=saved_layout(root)
    work,out=masks(w,layout,raw,truth)
    save("dual-inputs",out)
    report=[];all_batches=[]
    if len(out)!=32*32:raise ValueError("requires 32 complete sequences")
    for source,idx in (("adjacent",np.arange(len(out)).reshape(32,32)),("clients",np.arange(len(out)).reshape(32,32).T)):
        for width in [1,2,3,4]:
            ids=idx[:,:32//width*width].reshape(-1,width)
            acc=combine(work,out,ids,source)
            all_batches+=acc
            def total(k):return sum(z[k] for z in acc)
            rawb=total("serial_bytes")
            report.append(dict(source=source,width=width,batches=len(acc),positions=len(acc)*width,
                separate=rawb,shared_first=total("first_shared_bytes"),shared_all=total("ideal_shared_bytes"),
                first_saved_pct=round(100*(1-total("first_shared_bytes")/rawb),4),
                all_saved_pct=round(100*(1-total("ideal_shared_bytes")/rawb),4),
                **{k+"_saved_pct":round(100*(1-total(k+"_union")/total(k+"_groups")),4) for k in ("second","third","exact")},
                rv_vs_host=sum(int(out[i]["id"]!=out[i]["host"]) for i in ids.flatten()),**usage()))
    save("dual-batches",all_batches)
    save("dual-reuse",report)
    print(report[-1],flush=True)
if __name__=="__main__":main()
