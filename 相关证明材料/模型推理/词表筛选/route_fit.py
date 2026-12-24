"""Cost-regression for two exact algorithms. All fitting and model selection use calibration texts only."""
import os,time,sys
import numpy as np
from article_comparison import read,save,saving
from route_features import peak

features=("scale","guard","r256","r384","r512","last")
methods=("384","512","radii","scaled","raw","both")
def load_data(scope):
    train=scope=="train"
    stem=lambda n: (f"route17-f{n}" if train else f"mask17-f{n}-{scope}")+"-positions"
    a,b=read("reload384-"+scope+"-positions"),read(stem(512))
    x=read(f"route17-{scope}-features")
    ref=read({"all":"late-weave4-last-all-positions","articles":"linear48-articles-input","train":"route17-training"}[scope])
    blocks=[]
    for i,(p,q,s,t) in enumerate(zip(a,b,x,ref,strict=True)):
        if any(p[k]!=q[k] for k in ("text","position","width","token","bits")):raise ValueError(i)
        if any(p[k]!=t[k] for k in ("token","bits")) or int(s["position"])!=i:raise ValueError(i)
        if p["width"]=="0":
            if i==0 or a[i-1]["width"]!="2":raise ValueError(i)
            continue
        width=int(p["width"])
        if width==2 and (a[i+1]["text"]!=p["text"] or a[i+1]["width"]!="0"):raise ValueError(i)
        cat=t["origin"] if train else "wiki" if scope=="articles" else t["category"]
        def cost(data,k):return sum(int(r[k]) for r in data[i:i+width])
        blocks.append(dict(position=i,text=int(p["text"]),category=cat,width=width,i384=cost(a,"instructions"),
                           i512=cost(b,"instructions"),bytes384=cost(a,"data"),bytes512=cost(b,"data")))
    return blocks,np.array([[float(r[k]) for k in features] for r in x],"f4")

def matrix(name,x,indices):
    v=x.astype("f8")
    relative=v[:,:5]/np.maximum(v[:,5:],1.e-30)
    if name=="radii":q=relative[:,2:]
    elif name=="scaled":q=relative
    elif name=="raw":q=v
    elif name=="both":q=np.hstack([v,relative])
    else:return np.ones((len(indices),1))
    return q[indices]+q[indices+1]

def fit(name,a,y):
    if name in ("384","512"):return np.array([1 if name=="512" else -1,0],"f4")
    mean=np.mean(a,axis=0)
    std=a.std(axis=0)
    z=(a-mean)/std
    beta=np.linalg.solve(z.T@z+np.eye(len(mean))*len(a)*.01,z.T@(y-y.mean()))/std
    return np.r_[y.mean()-mean@beta,beta].astype("f4")

def predict(a,params):
    out=np.full(len(a),params[0],dtype="f4")
    for j,c in enumerate(params[1:]):out+=np.float32(a[:,j])*np.float32(c)
    return out>0

def choose():
    rows,x=load_data("train")
    idx=np.array([r["position"] for r in rows])
    group=np.array([r["text"] for r in rows])
    fold=np.random.default_rng(171219).permutation(group.max()+1)[group]%5
    a,b=(np.array([r[k] for r in rows],dtype=np.int64) for k in ("i384","i512"))
    costs=[]
    for name in methods:
        z=matrix(name,x,idx)
        pick=np.zeros(len(a),dtype=bool)
        subtotal=[]
        for j in range(5):
            held=fold==j
            beta=fit(name,z[~held],(a-b)[~held])
            pick[held]=predict(z[held],beta)
            subtotal.append(int(np.where(pick[held],b[held],a[held]).sum()))
        cost=np.where(pick,b,a)
        costs.append(dict(method=name,requests=len(set(group)),pairs=len(a),choose512=int(pick.sum()),instructions=int(cost.sum()),
                          vs384=saving(cost.sum(),a.sum()),vs512=saving(cost.sum(),b.sum()),**{f"fold{k}":n for k,n in enumerate(subtotal)}))
    save("route20-fit",costs)
    method=min(costs,key=lambda r:r["instructions"])["method"]
    beta=fit(method,matrix(method,x,idx),a-b)
    save("route20-rule",[dict(method=method,parameter=j,coefficient=float(v)) for j,v in enumerate(beta)])
    for row in costs:print(row["method"],row["choose512"],row["instructions"],row["vs384"],row["vs512"])
    print(method,beta)

def evaluate(scope):
    rule=read("route20-rule")
    name=rule[0]["method"]
    beta=np.array([r["coefficient"] for r in rule],"f4")
    rows,x=load_data(scope)
    indices=np.array([r["position"] for r in rows if r["width"]==2])
    picks=iter(predict(matrix(name,x,indices),beta))
    for r in rows:
        n=512 if r["width"]==2 and next(picks) else 384
        r.update(chosen=n,instructions=r["i"+str(n)],data=r["bytes"+str(n)],oracle=min(r["i384"],r["i512"]))
    save("route20-"+scope+"-estimate",rows)
    stats=[]
    for cat in ["all",*sorted({r["category"] for r in rows})]:
        sub=[r for r in rows if cat=="all" or r["category"]==cat]
        def total(k):return sum(r[k] for r in sub)
        est=total("instructions")
        cost384=total("i384")
        cost512=total("i512")
        best=min(cost384,cost512)
        stats.append(dict(method=name,category=cat,positions=total("width"),pairs=sum(r["width"]==2 for r in sub),
                          choose512=sum(r["chosen"]==512 for r in sub),i384=cost384,i512=cost512,predicted=est,oracle=total("oracle"),
                          vs384=saving(est,cost384),vs512=saving(est,cost512),room=round((best-est)/len(sub),2),
                          matched=sum(r["instructions"]==r["oracle"] for r in sub),bytes384=total("bytes384"),
                          bytes512=total("bytes512"),bytes_picked=total("data")))
        print(cat,stats[-1]["choose512"],est,stats[-1]["vs384"],stats[-1]["vs512"],stats[-1]["room"])
    save("route20-"+scope+"-projected",stats)
if __name__=="__main__":
    t=time.perf_counter()
    for scope in sys.argv[1:]:
        if scope=="train":choose()
        else:evaluate(scope)
    print("seconds",round(time.perf_counter()-t,3),"peak_kib",peak())
