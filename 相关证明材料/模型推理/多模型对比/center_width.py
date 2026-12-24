"""Evaluate smaller prefixes only on examples from the fitting set."""
from center_pilot import *

def scan(name,cuts):
    w,t,_=model(name)
    mu,a=moments(w,False)
    _,b=moments(t,True)
    queries=decode_blocks(t[np.linspace(0,len(t)-1,96,dtype=int)],len(a)//32)
    scores=thresholds(w,queries)
    ctr=common(mu)
    u=decode(ctr)[0]
    c=projection(a-np.outer(mu,mu)+np.outer(mu-u,mu-u),b)
    for cut in cuts:
        label="-".join(map(str,cut))
        for r in trial(name,w,t,cut,queries,scores,c,ctr,label):
            print(label,r["k"],r["mean_pct"],r["worst_pct"],r["slack"],flush=True)
            yield r

if __name__=="__main__":
    name=sys.argv[1]
    cuts=[tuple(map(int,s.split("-"))) for s in sys.argv[2:]]
    save(name+"-center-width.csv",list(scan(name,cuts)))
