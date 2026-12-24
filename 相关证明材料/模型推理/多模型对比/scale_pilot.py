"""Select FP16 scales on calibration rows, with an unchanged unsigned projection reader."""
from center_pilot import *
from code_width import fit
from signed_scale import signed_scale

def scale_search(values,bits,method="sign"):
    return signed_scale(values,bits,*fit(values,bits),method)

def pilot(name,n):
    start=time.monotonic()
    data,t,_=model(name)
    mu,a=moments(data,False)
    _,b=moments(t,True)
    ctr=common(mu)
    u=decode(ctr)[0]
    c=projection(a-np.outer(mu,mu)+np.outer(mu-u,mu-u),b)
    raw=decode_blocks(t[np.linspace(0,len(t)-1,64,dtype=int)],len(a)//32)
    scores=thresholds(data,raw)
    g=np.random.default_rng(170520).choice(len(data)//4,n//4,replace=False)
    w=data[(4*g[:,None]+np.arange(4)).ravel()]
    widths=(256,384,512) if name=="smol" else (256,384,640) if name=="gpt2" else (128,256,384)
    results=[]
    for depth in (4,5):
        for method in ("old","sign","clip","signedclip"):
            amounts=[0,0,0,0]
            def search(values,bits):
                scales,q=fit(values,bits) if method=="old" else scale_search(values,bits,method)
                amounts[0]+=norms(values-scales[:,None]*q).sum()
                amounts[1]+=norms(values).sum()
                amounts[2]+=np.sum(scales<0)
                amounts[3]+=np.sum(q==-(1<<(bits-1)))
                return scales,q
            for r in trial(name,w,t,widths,raw,scores,c,ctr,method,search,depth,4):
                dim=len(mu)
                add=(dim+1)*100
                original=((r["mean_pct"]-add/len(w))*(len(data)//4*4)+add+100*(len(data)%4))/len(data)
                result=dict(model=name,bits=depth,method=method,k=r["k"],rows=len(w),positions=len(raw[0]),
                    error_pct=round(100*amounts[0]/amounts[1],6),negative=amounts[2],extra_code=amounts[3],
                    read_estimate_pct=round(original,4),minimum_slack=r["slack"],seconds=r["seconds"],peak=r["peak_kib"])
                results.append(result)
                if r["k"]==1:print(depth,method,result["error_pct"],round(original,4),flush=True)
            save(name+"-scale-pilot.csv",results)
    print(name,round(time.monotonic()-start,3),peak())
if __name__=="__main__":pilot(sys.argv[1],int(sys.argv[2]) if len(sys.argv)>2 else 4096)
