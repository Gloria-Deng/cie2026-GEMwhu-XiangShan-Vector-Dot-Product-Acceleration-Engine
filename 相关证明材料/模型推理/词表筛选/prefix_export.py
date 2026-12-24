"""Make the 160-coordinate Q8 table, audit all bounds on held-out rows, and retain original embedding IDs."""
from metric_prefix import np,norm,read,decode,projection,representation,arrays,codes,query_codes,root,suffix,time,psutil,save
from pathlib import Path
import sys
here=Path(__file__).resolve().parent
stop=7168
width=160
def export():
    L=dict(np.load(root/"ellipsoid.npz"))
    original=read("original")
    old=original[L["row_to_token17"]]
    basis,v,offset,err=representation(L,old,True)
    q,s,terms,_=arrays(v[:stop],err[:stop],width)
    order=np.argsort(-terms[0],kind="stable")
    order=np.sort(order.reshape(-1,4),axis=1).ravel()
    perm=np.r_[order,np.arange(stop,len(v))]
    rev=np.argsort(perm)
    L.update(row_to_token17=L["row_to_token17"][perm],
             token_to_row17=rev[L["token_to_row17"]].astype("<u2"),
             anchor17=rev[L["anchor17"]].astype("<i4"))
    if not np.array_equal(original,original[L["row_to_token17"]][L["token_to_row17"]]):raise ValueError("alias")
    extra=2.**-15
    terms[1]+=extra*terms[2]
    terms=np.nextafter(((1.+extra)*terms).astype("f4"),np.float32(np.inf))
    pad=err[:stop].max()+extra*(norm(offset[None])[0]+1.)
    meta=np.vstack([s,terms]).T[order].reshape(-1,4,4).transpose(0,2,1).copy()
    L.update(direction17=basis,shift17=offset,pad17=np.array([pad],"<f8"),
             coarse17=q[order].reshape(-1,4,width//32,8,4).transpose(0,2,3,1,4).copy(),
             factor17=meta,limit17=np.array([stop],"<u4"))
    np.savez(root/"prefix160.npz",**L)
    print("prefix bytes",sum(L[k].nbytes for k in ("direction17","shift17","pad17","coarse17","factor17")),"pad",pad,flush=True)
    return L

def audit(L,tag,x,sections=None):
    rep=L["row_to_token17"]
    raw=read("original")[rep]
    axis=decode(raw)[int(L["anchor17"][0])]
    ends=L["ends17"]
    e0=ends.tolist().index(stop)
    if sections is None:
        meta=L["factor17"].transpose(0,2,1).reshape(stop,4).T
        q=L["coarse17"].transpose(0,3,1,2,4).reshape(-1,width).astype("f4")
    curves=[]
    for lo in range(0,len(x),32):
        xs=x[lo:lo+32]
        a=decode(xs)
        y=projection(raw,xs)
        best=y.max(1)
        winner=np.where(y==best[:,None],rep,32000).min(1)
        b=projection(L["direction17"],xs).astype("f8")
        if sections is None:
            h,g,z=query_codes(b[:,:width])
            center=a@L["shift17"]+norm(a)*L["pad17"][0]
            m=np.stack([norm(b[:,width:]),norm(b[:,:width]),norm(b[:,:width]-z)],axis=1).astype("f4")
            dot=h.astype("f4")@q.T
            approx=dot*(g[:,None]*meta[0])
            high=approx
            for k in range(3):
                high=(high.astype("f8")+m[:,k,None].astype("f8")*meta[k+1]).astype("f4")
            high+=center[:,None].astype("f4")
        else:
            approx,high=sections(a,b)
        margins=(high-y[:,:stop]).min(1)
        if margins.min()<0:raise ValueError("projection bound",lo,margins.min())
        first=approx.argmax(1)//4
        scores=y[:,:stop].reshape(len(xs),-1,4).max(2)
        seed=scores[np.arange(len(xs)),first]
        running=np.maximum.accumulate(np.column_stack([seed,scores[:,:-1]]),axis=1)
        keep=high.reshape(len(xs),-1,4).max(2)>=running
        top=np.where(keep,scores,-np.inf).max(1)
        if not np.array_equal(top,scores.max(1)):raise ValueError("missed prefix",lo)
        post=suffix(L,xs,axis)
        after=np.maximum.reduceat(y,ends[e0:-1].astype("i4"),axis=1)
        if np.any(np.maximum.accumulate(after[:,::-1],1)[:,::-1]>post[:,e0:]):raise ValueError("suffix bound",lo)
        running=np.maximum.accumulate(np.column_stack([top,after]),axis=1)
        end=(running>np.column_stack([post[:,e0:],np.full(len(xs),-np.inf)])).argmax(1)
        if not np.array_equal(running[np.arange(len(xs)),end],best):raise ValueError("suffix",lo)
        orig=ends[(post>=best[:,None]).sum(1)]
        for i in range(len(xs)):
            extra=int(ends[e0+end[i]])-stop
            count=int(4*keep[i].sum())
            retained=np.r_[np.repeat(keep[i],4),np.ones(extra,bool)]
            token=rep[:len(retained)][retained&(y[i,:len(retained)]==best[i])].min()
            if token!=winner[i]:raise ValueError("tie",lo+i)
            curves.append(dict(sample=tag,position=lo+i,token=int(token),bits=int(best[i].view("u4")),
                  full=int(orig[i]),initial=int(seed[i]==best[i]),prefix=count,tail=extra,rows=count+extra+4,
                  margin=float(margins[i])))
    save("prefix160-"+tag+".csv",curves)
    total=lambda key:sum(r[key] for r in curves)
    one=np.array([r["rows"] for r in curves])
    return dict(sample=tag,positions=len(x),full_rows=total("full"),seed=total("initial"),prefix=total("prefix"),
                tail=total("tail"),rows=total("rows"),mean=round(one.mean(),3),p95=int(np.percentile(one,95)),
                maximum=int(one.max()),margin=round(min(r["margin"] for r in curves),8))
if __name__=="__main__":
    st=time.monotonic()
    d=export()
    results=[]
    for key,data in (("sample","ellipsoid-inputs"),("held","metric-test")):
        line=audit(d,key,read(data))
        results.append(line)
        print(line,flush=True)
        save("prefix160-summary.csv",results)
    print("seconds",round(time.monotonic()-st,3),"KiB",psutil.Process().memory_info().peak_wset//1024)
