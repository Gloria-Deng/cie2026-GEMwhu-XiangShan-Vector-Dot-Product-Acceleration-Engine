"""Evaluate projected integer width on calibration positions with exact cutoffs.
Row scores for acceptance always use the original Q8 table.
"""
from center_pilot import *

def fit(values,bits):
    qmax=(1<<(bits-1))-1
    scale=half_up(np.max(abs(values),axis=1)/qmax)
    for _ in range(4):
        code=np.clip(np.rint(values/scale[:,None]),-qmax,qmax)
        norm=norms(code)
        optimal=np.divide((values*code).sum(axis=1),norm,out=scale.copy(),where=norm>0)
        scale=np.maximum(optimal.astype("f2").astype("f8"),2.**-24)
    return scale,np.clip(np.rint(values/scale[:,None]),-qmax,qmax).astype("i1")

def experiment(name,layout,nq):
    w,t,_=model(name)
    mu,a=moments(w,False)
    _,b=moments(t,True)
    widths=tuple(map(int,layout.split("-")))
    queries=decode_blocks(t[np.linspace(0,len(t)-1,nq,dtype=int)],len(a)//32)
    scores=thresholds(w,queries)
    ctr=common(mu)
    u=decode(ctr)[0]
    c=projection(a-np.outer(mu,mu)+np.outer(mu-u,mu-u),b)
    for bits,encoder,meta in [(8,None,12),(8,None,6)]+[(i,fit,6) for i in (8,7,6,5,4)]:
        mode="fitted" if encoder else "absmax"
        for item in trial(name,w,t,widths,queries,scores,c,ctr,layout,encoder,bits,meta):
            extra=64+(len(a)+1)*w.shape[1]+12+(len(w)//4*4)*(widths[-1]*bits//8+meta*3+8)
            del item["added_bytes"]
            result=dict(**item,bits=bits,meta=meta,scale=mode,extra=extra)
            if result["k"]==1:print(name,layout,bits,meta,mode,item["mean_pct"],extra,flush=True)
            yield result
def run(name,layout,nq=96):
    save(name+"-code-"+layout+".csv",list(experiment(name,layout,int(nq))))
if __name__=="__main__":run(*sys.argv[1:])
