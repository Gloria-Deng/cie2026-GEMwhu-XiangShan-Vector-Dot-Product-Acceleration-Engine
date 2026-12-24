"""Pack consecutive variable-width sections, then audit against the tied vocabulary."""
from prefix_sections import (np,read,root,groups,stop,prepare,plans,fit_price,partial,
                             norm,query_codes,save,psutil,time,sys)
from prefix_held_compare import read as table
from prefix_groups import apply_order
from prefix_export import audit
from prefix_spectral_compare import check

def choose(block,high,weight):
    data=table(f"prefix-width-counts-{block}-{high}")
    widths=np.arange(32,high+1,32)
    frequencies=np.array([[int(r["hits_"+str(k)]) for r in data] for k in widths])
    price=fit_price()[1]
    options=dict(plans(widths,frequencies,int(data[0]["positions"]),price))
    choice=widths[options[32,weight]]
    return choice

def pack(block,high,weight,choice=None):
    layouts=prepare(block,high)
    if choice is None:choice=choose(block,high,weight)
    order=np.argsort(-choice,kind="stable")
    rows=(4*order[:,None]+np.arange(4)).ravel()
    L=apply_order(layouts[160],rows)
    summary=[]
    pieces=[]
    metadata=[]
    for n in sorted(set(choice),reverse=True):
        subset=order[choice[order]==n]
        pieces.append(layouts[n]["coarse17"][subset].ravel())
        metadata.append(layouts[n]["factor17"][subset])
        summary.append((int(n),len(subset)))
    L["coarse17"]=np.concatenate(pieces)
    L["factor17"]=np.concatenate(metadata)
    L["sections17"]=np.array(summary,dtype="<u2")
    raw=read("original")
    if not np.array_equal(raw,raw[L["row_to_token17"]][L["token_to_row17"]]):raise ValueError("tied weights")
    if len(L["coarse17"])!=4*choice.sum() or sum(g for n,g in summary)!=groups:raise ValueError("sections")
    return L

def reader(L):
    start=offset=0
    pieces=[]
    for n,g in L["sections17"].astype(int):
        end=offset+4*g*n
        q=L["coarse17"][offset:end].reshape(-1,n//32,8,4,4).transpose(0,3,1,2,4).reshape(-1,n).astype("f4")
        m=L["factor17"][start:start+g].transpose(0,2,1).reshape(-1,4).T
        pieces.append((n,(q,m)))
        start+=g
        offset=end
    def scores(a,b):
        center=a@L["shift17"]+norm(a)*L["pad17"][0]
        packed=query_codes(b[:,:pieces[0][0]])
        results=[partial(b,packed,n,params,center) for n,params in pieces]
        return [np.hstack(cols) for cols in zip(*results,strict=True)]
    return scores

def main(label,high,weight,parts):
    start=time.monotonic()
    tag="prefix160-"+label
    path=root/(tag+".npz")
    if "export" in parts:
        L=pack(96,high,weight)
        np.savez(path,**L)
    L=dict(np.load(path))
    print(label,L["sections17"].tolist(),"short table bytes",L["coarse17"].nbytes,flush=True)
    calc=reader(L)
    records=[]
    for part,source in [("sample","ellipsoid-inputs"),("validation","metric-validation"),
                         ("held","metric-test"),("fresh","metric-fresh")]:
        if part not in parts:continue
        st=time.monotonic()
        result=audit(L,label+"-"+part,read(source),sections=calc)
        if part!="validation":
            check({"old":table("prefix160-spectral-"+part),"variable":table(tag+"-"+part)})
        result.update(seconds=round(time.monotonic()-st,3),peak_kib=psutil.Process().memory_info().peak_wset//1024)
        print(result,flush=True)
        records.append(result)
    if records:save(tag+"-summary.csv",records)
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)

if __name__=="__main__":
    args=sys.argv[1:]
    main(args[0],int(args[1]),float(args[2]),args[3:])
