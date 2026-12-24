"""Choose a short table width using quantized validation scores and retired RV64 instruction costs."""
from prefix_spectral import (np,read,decode,root,quant_basis,recode,stop,bases,assess,time,psutil,save)
from prefix_held_compare import read as read_table
import sys

def fit_price():
    diffs=[]
    for tag in ("prefix160","prefix160-joint","prefix160-balanced"):
        rows=read_table(tag+"-chain4-packet-groups")
        matrix=np.array([[int(r[k]) for k in ("rows","instructions")] for r in rows],dtype="f8")
        if tag=="prefix160":base=matrix
        else:diffs.extend(matrix-base)
    delta,ins=np.array(diffs).T
    per_row=(delta@ins)/(delta@delta)
    bos=read_table("prefix160-chain4-packet-rv")[0]
    per_position=int(bos["instructions"])-int(bos["rows"])*per_row
    return per_position,per_row

def variants():
    parent=dict(np.load(root/"prefix160-balanced.npz"))
    standard=dict(np.load(root/"prefix160-spectral.npz"))
    w=decode(read("original")[parent["row_to_token17"][:stop]])
    permutation=np.array([int(r["previous"]) for r in read_table("prefix160-spectral-order")])
    for n in (160,128,96,64,192,224):
        B=next(v for name,v in bases(parent,w,n) if name=="mixed")
        L=recode(parent,quant_basis(B),w,n)
        for k in ("token_to_row17","row_to_token17","anchor17"):L[k]=standard[k]
        q=L["coarse17"].transpose(0,3,1,2,4).reshape(stop,n)
        meta=L["factor17"].transpose(0,2,1).reshape(stop,4)
        L["coarse17"]=q[permutation].reshape(-1,4,n//32,8,4).transpose(0,2,3,1,4).copy()
        L["factor17"]=meta[permutation].reshape(-1,4,4).transpose(0,2,1).copy()
        if n==160 and any(not np.array_equal(v,standard[k]) for k,v in L.items()):
            raise ValueError("the common configuration differs")
        yield n,L

def test(step):
    queries=read("metric-validation")[::step]
    per_pos,per_row=fit_price()
    print("fixed instructions and marginal Q8 row",per_pos,per_row,flush=True)
    results=[]
    for n,L in variants():
        count,stats=assess(L,queries,np.arange(stop))
        if n==160:reference=count
        scan=((n-160)//32)*12*(stop//4)
        diff=scan+(count-reference)*per_row
        old=per_pos+reference*per_row
        savings=-100*diff.sum()/old.sum()
        item=dict(width=n,samples=len(count),prefix_rows=count.sum(),mean=round(count.mean(),3),
            p95=round(np.percentile(count,95),3),intervals=stats[:,1].sum(),hits=stats[:,3].sum(),
            coarse_bytes=L["coarse17"].nbytes,exact_instructions_per_row=round(per_row,5),
            fixed_instruction_change=scan,estimated_change=round(diff.mean(),2),estimated_saved_pct=round(savings,4),
            estimated_faster=(diff<0).sum(),estimated_slower=(diff>0).sum(),worst_extra=round(diff.max(),1))
        print(n,item["mean"],item["estimated_change"],item["estimated_saved_pct"],item["estimated_slower"],flush=True)
        results.append(item)
    save("prefix-spectral-width-"+("trial" if step>1 else "validation")+".csv",results)

if __name__=="__main__":
    start=time.monotonic()
    test(1 if "--all" in sys.argv else 8)
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
