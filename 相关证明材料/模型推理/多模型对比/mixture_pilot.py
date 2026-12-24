"""Test whether the activation distribution used to build the index should match the deployment domain."""
from scale_pilot import model,peak,common,decode,moments,thresholds,projection,decode_blocks,trial,scale_search,save,np,time,sys,work

def mixture(main,articles,fraction):
    if not fraction:return main
    if fraction==1:return articles
    length=max(len(main),len(articles))
    def sample(values,n):return values[np.linspace(0,len(values)-1,n,dtype=int)]
    n=round(length*fraction)
    return np.concatenate((sample(main,length-n),sample(articles,n)))

def pilot(name,n=4096):
    tic=time.monotonic()
    weight,initial,_=model(name)
    extra=np.fromfile(work.parent/"wiki"/(name+"-calibrate.bin"),dtype="u1").reshape(-1,initial.shape[1])
    if len(extra)!=1024:raise ValueError(len(extra))
    mu,a=moments(weight,False)
    dim=len(a)
    center=common(mu)
    offset=decode(center)[0]
    p=a-np.outer(mu,mu)+np.outer(mu-offset,mu-offset)
    validation=np.linspace(0,len(initial)-1,64,dtype=int)
    base=np.delete(initial,validation,axis=0)
    fresh=extra[:512]
    checks={}
    for domain,values in (("source",initial[validation]),("article",extra[512::8])):
        raw=decode_blocks(values,dim//32)
        checks[domain]=(raw,thresholds(weight,raw))
    groups=np.random.default_rng(192417).choice(len(weight)//4,n//4,replace=False)
    sample=weight[(groups[:,None]*4+np.arange(4)).ravel()]
    widths=(256,384,512) if name=="smol" else (256,384,640)
    result=[]
    for f,ridge in [(0,.01),(.125,.01),(.5,.01),(.875,.01),(1,.01),(0,.15),(.5,.15),(0,.001),(.5,.001)]:
        t=mixture(base,fresh,f)
        _,m=moments(t,True)
        c=projection(p,m,ridge)
        records=[]
        for domain,(raw,scores) in checks.items():
            for r in trial(name,sample,t,widths,raw,scores,c,center,domain,lambda v,b:scale_search(v,b,"signedclip"),4,4):
                add=100*(dim+1)
                pct=((r["mean_pct"]-add/len(sample))*(len(weight)//4*4)+add+100*(len(weight)%4))/len(weight)
                row=dict(model=name,domain=domain,article_share=f,ridge=ridge,calibration=len(t),queries=len(raw[0]),
                         sample=n,k=r["k"],estimated_pct=round(pct,5),exact=r["exact"],minimum_slack=r["slack"],
                         elapsed=round(time.monotonic()-tic,3),peak_kib=peak())
                records.append(row)
        result.extend(records)
        print(name,f,ridge,[r["estimated_pct"] for r in records],round(time.monotonic()-tic,2),flush=True)
        save(name+"-mixture-pilot.csv",result)
if __name__=="__main__":pilot(sys.argv[1],int(sys.argv[2]) if len(sys.argv)>2 else 4096)
