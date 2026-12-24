"""Screening pilot: different first-pass widths for disjoint vocabulary groups.
No decision depends on a target token. Calibration uses only the training split.
"""
from pathlib import Path
import csv,time,sys,resource
import numpy as np
from metric48 import unpack,model,inputs,decode,blocks,parts,folder,table,N,read,save
from reload384 import inputs as corpus
here=Path(__file__).resolve().parent
costs=np.array([24.5,46,11,31,412])
labels=(256,384,512)
def query_batches(label,ids):
    raw,rows,_,_=corpus(label)
    data=np.frombuffer(raw,"u1").reshape(-1,612)
    p,tr,perm,q,d,r,rho=unpack()
    w,_,_=model("smol")
    levels=table()[2]
    if not all(np.array_equal(a[0],d) for a,q0 in levels):raise ValueError("inconsistent scale")
    r=np.vstack((levels[0][0][1],r))
    for off in range(0,len(ids),12):
        batch=ids[off:off+12]
        x,z,scale,h,sq,delta=inputs(data[batch],tr)
        er=np.cumsum(delta*delta,axis=1)
        guard=(p[0]*np.linalg.norm(decode(x),axis=1)+p[1]*np.sqrt(sq[:,-1])+1.e-5+z[:,576]).astype("f4")
        ref=np.empty((len(batch),N),"f4")
        for sl,tile in parts(w): ref[:,sl]=blocks(tile,x)
        if any(int(rows[i]["token"])!=int(ref[j].argmax()) or int(rows[i]["bits"])!=int(ref[j].max().view("u4")) for j,i in enumerate(batch)):
            raise ValueError(batch)
        upper=[]; approx=[]
        dots=np.zeros_like(ref)
        for j,(first,last) in enumerate(((0,256),(256,384),(384,512),(512,576))):
            if j<3:
                mag=sq[:,-1]-sq[:,last-1]+sq[:,last-1]/p[2+2*j]+er[:,last-1]/p[3+2*j]
            else:mag=sq[:,-1]+er[:,-1]/rho
            radius=(np.sqrt(mag)*1.000002).astype("f4")
            for lo in range(0,N,1024):
                sl=slice(lo,lo+1024)
                dots[:,sl]+=h[:,first:last]@q[sl,first:last].astype("f4").T
            score=dots*(scale[:,None]*d)
            bound=score+r[j]*radius[:,None]+guard[:,None]
            if np.any(bound<ref):raise ValueError((j,batch,float(np.min(bound-ref))))
            upper.append(bound[:,perm].reshape(len(batch),-1,4).max(2))
            if j<3:approx.append(score[:,perm].reshape(len(batch),-1,4))
        yield batch,ref[:,perm].reshape(len(batch),-1,4),np.stack(approx,axis=2),np.stack(upper,axis=2)

def priced(mask,fees):
    dense,cont,setup,tail,refine=fees
    a,b,c,d=[mask[:,:,i].astype("i4") for i in range(4)]
    return np.stack((-dense+setup*a+cont*(a+a*b)+(tail-1)*a*b*c+refine*a*b*c*d,
                     (setup+cont)*b+tail*b*c+refine*b*c*d,
                     dense+(setup+tail+2)*c+refine*c*d),axis=-1)

def selection(label,which):
    raw=read("route17-training") if label=="train" else read("reference384-"+label+"-positions")
    if label=="train":
        ids=np.array([i for i,x in enumerate(raw) if (int(x["text"])%4==3)==(which=="check")],int)
    else:ids=np.arange(len(raw))
    count=min(len(ids),384 if which=="fit" else 96 if label=="train" else 192)
    return ids[np.linspace(0,len(ids)-1,count,dtype=int)]

def train():
    freq=np.zeros((N//4,4),np.int64)
    loss=np.zeros((N//4,3),np.float64)
    ids=selection("train","fit")
    for batch,ref,approx,up in query_batches("train",ids):
        masks=up>=ref.max((1,2),keepdims=True)
        freq+=masks.sum(0)
        loss+=priced(masks,costs).sum(0)
    rows=[]
    for k in (1,4,16,64):
        value=loss.reshape(-1,k,3).sum(1)
        cuts=np.repeat(value.argmin(1),k)
        rows.append(dict(groups=k,positions=len(ids),cut256=int(sum(cuts==0)),cut384=int(sum(cuts==1)),
                     cut512=int(sum(cuts==2)),predicted_extra=round((value.min(1)-value[:,1]).sum()/len(ids),2)))
    save("row-cut-layouts",rows)
    np.savez(folder/"row-cut.npz",freq=freq,loss=loss)
    print(rows,flush=True)

def compare(ref,approx,upper,cuts,fees,perm):
    n=len(ref)
    idx=np.arange(len(cuts))
    order=np.argsort(cuts,kind="stable")
    selected=order[approx[:,order,cuts[order]].argmax(axis=1)]
    group=ref.max(2)
    seed=np.zeros_like(group,dtype=bool)
    seed[np.arange(n)[:,None],selected]=True
    threshold=np.where(seed,group,-np.inf).max(1)
    prior=np.empty_like(group)
    prior[:,order[0]]=threshold
    prior[:,order[1:]]=np.maximum(threshold[:,None],np.maximum.accumulate(group[:,order[:-1]],axis=1))
    mask=upper>=prior[:,:,None]
    active=np.ones_like(group,dtype=bool)
    statuses=[]
    for j in range(4):
        active&=(cuts[None,:]>j)|mask[:,:,j]
        statuses.append(active&~seed)
    top=group.max(1)
    if not np.array_equal(np.where(active|seed,group,-np.inf).max(1),top):raise ValueError("winner")
    matches=ref==top[:,None,None]
    ids=perm.reshape(1,-1,4)
    winner=np.where(matches,ids,N).min((1,2))
    if not np.array_equal(winner,np.where(matches&(active|seed)[:,:,None],ids,N).min((1,2))):raise ValueError("tie")
    if not np.array_equal(np.maximum.accumulate(np.where((active|seed)[:,order],group[:,order],-np.inf),axis=1).clip(min=threshold[:,None]),
                          np.maximum.accumulate(group[:,order],axis=1).clip(min=threshold[:,None])):raise ValueError("scan")
    cost=priced(mask,fees)[:,idx,cuts]
    cost=np.where(seed,(cuts.astype("i4")-1)*fees[0]+497,cost)
    return cost.sum(1),np.stack([((cuts[None,:]<=j)&x).sum(1) for j,x in enumerate(statuses)]+[seed.sum(1)],axis=1)

def check(scope):
    ids=selection(scope,"check")
    loss=np.load(folder/"row-cut.npz")["loss"]
    policies={str(j):np.full(N//4,i,int) for i,j in enumerate(labels)}
    for k in (1,4,16,64):
        policies[f"bins{k}"]=np.repeat(loss.reshape(-1,k,3).sum(1).argmin(1),k)
    perm=unpack()[2]
    if scope!="train":
        known=[read("linear48-weave4-tail64-"+scope+"-positions"),read("row16-scalar-"+scope+"-positions"),
               read("linear48-weave4-f512-tail64-"+scope+"-positions")]
    rows=[]
    for batch,ref,approx,up in query_batches(scope,ids):
        for policy,cuts in policies.items():
            cost,counts=compare(ref,approx,up,cuts,costs,perm)
            for i,pos in enumerate(batch):
                if scope!="train" and policy.isdigit():
                    j=labels.index(int(policy))
                    v=known[j][pos]
                    actual=[int(v[s]) for s in (("second","third") if j==0 else ("middle","last") if j==1 else ("last",))]
                    expect=[int(c)*4 for c in counts[i,j:3]][:len(actual)]
                    if actual!=expect or int(v["seeds"])!=counts[i,4] or int(v["exact"])!=4*(counts[i,3]+counts[i,4]):
                        raise ValueError((policy,pos,actual,expect,counts[i],v))
                rows.append(dict(policy=policy,position=pos,relative_work=float(cost[i]),after256=counts[i,0],
                    after384=counts[i,1],after512=counts[i,2],exact=counts[i,3],seeds=counts[i,4]))
    save(f"row-cut-{scope}-positions",rows)
    def scores(k):return np.array([r["relative_work"] for r in rows if r["policy"]==k])
    stats=[]
    for name in policies:
        v=scores(name)
        a=v-scores("384")
        b=v-scores("512")
        stats.append(dict(policy=name,positions=len(v),change384=round(float(a.mean()),2),change512=round(float(b.mean()),2),
                          win384=int(sum(a<0)),win512=int(sum(b<0)),worst384=int(a.max()),best384=int(a.min())))
    save(f"row-cut-{scope}",stats)
    print(scope,stats[3],flush=True)

if __name__=="__main__":
    t=time.monotonic()
    for what in sys.argv[1:]:
        if what=="fit":train()
        else:check(what)
    print(time.monotonic()-t,resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
