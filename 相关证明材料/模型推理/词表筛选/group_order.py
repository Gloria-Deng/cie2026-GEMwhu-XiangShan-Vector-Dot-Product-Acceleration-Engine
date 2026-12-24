"""Group four rows from per-query continuation decisions. Labels stay in original token IDs."""
import itertools,random
import numpy as np
def joint_order(tags,count,radius,usage,exact_cost=6):
    n=len(tags)
    mask=(1<<count)-1
    def cost(u):
        first=u&mask
        second=first&(u>>count)
        third=second&(u>>(2*count))
        return first.bit_count()+second.bit_count()+exact_cost*third.bit_count()
    freq=[cost(u) for u in tags]
    perm=sorted(range(n),key=lambda j:(-freq[j],-radius[j],j))
    how=[(q,tuple(j for j in range(1,8) if j not in q))
         for q in itertools.combinations(range(1,8),3)]
    def obj(t):
        a,b,c,d=t
        return cost(tags[a]|tags[b]|tags[c]|tags[d])
    def group(perm):return [perm[i:i+4] for i in range(0,n,4)]
    log=[]
    def track(name,grouped,moves=0):
        row=dict(order=name,count=count,cost=sum(map(obj,grouped)),swaps=moves,**usage())
        print(row,flush=True)
        log.append(row)
        return np.asarray(grouped,dtype="u2").ravel()
    layouts={"original":track("original",group(list(range(n)))),
             "radius":track("radius",group(np.argsort(-radius,kind="stable").tolist())),
             "frequency":track("frequency",group(perm))}
    seq=group(perm)
    rng=random.Random(417)
    for step,span in enumerate([2,8,32,128,512,2048,12288,128]):
        pairs=list(range(len(seq)))
        for j in range(0,len(pairs),span):
            sub=pairs[j:j+span];rng.shuffle(sub);pairs[j:j+span]=sub
        changes=0
        for j in range(0,len(pairs),2):
            i,k=pairs[j:j+2]
            both=seq[i]+seq[k]
            v=[tags[u] for u in both]
            best=obj(seq[i])+obj(seq[k])
            split=None
            for take,other in how[1:]:
                a,b,c=take;d,e,f,g=other
                score=cost(v[0]|v[a]|v[b]|v[c])+cost(v[d]|v[e]|v[f]|v[g])
                if score<best:best=score;split=(take,other)
            if split:
                seq[i]=[both[0]]+[both[l] for l in split[0]]
                seq[k]=[both[l] for l in split[1]]
                changes+=1
        order="joint"+str(step+1)
        p=track(order,seq,changes)
        if step in (2,7):layouts[order]=p
    layouts["joint-id"]=np.asarray(sorted(seq,key=min),dtype="u2").ravel()
    return layouts,log

def assess(perm,ref,score,bounds,include_indices=False):
    n=len(perm)
    m=len(ref)
    ids=np.arange(m)
    val=ref[:,perm].reshape(m,-1,4)
    grouped=val.max(2)
    first=score[:,perm].reshape(m,-1,4).argmax(1)
    seeds=np.zeros_like(grouped,dtype=bool)
    seeds[ids[:,None],first]=True
    initial=grouped[ids[:,None],first].max(1)
    prior=np.broadcast_to(initial[:,None],grouped.shape).copy()
    np.maximum.accumulate(grouped[:,:-1],axis=1,out=prior[:,1:])
    np.maximum(initial[:,None],prior,out=prior)
    active=~seeds
    counts=[]
    for k,up in enumerate(bounds):
        active&=up[:,perm].reshape(m,-1,4).max(2)>=prior
        if k==len(bounds)-1:active|=seeds
        counts.append(active.sum(1)*4)
    actual=np.maximum.accumulate(np.where(active,grouped,-np.inf),axis=1)
    expected=np.maximum.accumulate(grouped,axis=1)
    if not np.array_equal(np.maximum(initial[:,None],actual),np.maximum(initial[:,None],expected)):raise ValueError("scan")
    top=ref.max(1)
    result=np.min(np.where((val==top[:,None,None])&active[:,:,None],perm.reshape(1,-1,4),n),axis=(1,2))
    if not np.array_equal(result,ref.argmax(1)):raise ValueError("winner")
    if include_indices:
        counts.append((seeds | (active & (grouped>=prior))).sum(1)*8)
    return np.array([seeds.sum(1),*counts]).T
