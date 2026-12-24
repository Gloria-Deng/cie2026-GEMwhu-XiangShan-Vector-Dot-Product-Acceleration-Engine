"""Export one physically shared table and replay exactly the decisions made by the RV64 scan."""
from prefix_route import np, read, root, time, psutil, save, table, variants, norm, query_codes, partial
from prefix_export import audit
from prefix_spectral_compare import check
import sys


def route_table(L):
    return {name:(feature, np.float32(threshold) if feature else int(shift))
            for name,feature,threshold,shift in L["route17"].tolist()}


def export(extra):
    L = dict(np.load(root/"prefix160-sections.npz"))
    q, meta, widths, maximum = variants(L, extra, packed=True)
    L["route17"] = np.array([list(r.values()) for r in table(f"prefix-route-rule-{extra}")])
    L["route_extra17"] = np.array([extra],"<i4")
    decisions = sorted({val for key,val in route_table(L).values() if not key})
    L["route_shifts17"] = np.array(decisions,"<i4")
    data = []
    coefficients = []
    start = 0
    for width, count in L["sections17"].astype(int):
        end = start + 4*count
        stored = min(width + extra, 224)
        data.append(q[start:end,:stored].reshape(-1,4,stored//32,8,4).transpose(0,2,3,1,4).ravel())
        if not start: coefficients.append(meta[width][:,:end].T)
        start = end
    first = int(L["sections17"][0,1])*4
    for shift in decisions:
        start = first
        for width,count in L["sections17"].astype(int)[1:]:
            n = max(64,min(width+shift,224))
            end = start+4*count
            coefficients.append(meta[n][:,start:end].T)
            start = end
    L["coarse17"] = np.concatenate(data)
    L["factor17"] = np.vstack(coefficients).reshape(-1,4,4).transpose(0,2,1).copy()
    if L["coarse17"].nbytes != int(4*maximum.sum()) or len(widths)!=1792:raise ValueError("table size")
    return L


def unpack(L):
    rules, chunks = route_table(L), []
    extra = int(L["route_extra17"][0])
    cursor = 0
    for width, count in L["sections17"].astype(int):
        n = min(width+extra,224)
        end = cursor+4*count*n
        q = L["coarse17"][cursor:end].reshape(-1,n//32,8,4,4).transpose(0,3,1,2,4).reshape(-1,n)
        chunks.append((width,q.astype("f4")))
        cursor=end
    coeff = L["factor17"].transpose(0,2,1).reshape(-1,L["factor17"].shape[1]).T
    merge = L.get("merge17")
    n0, q0 = chunks[0]
    at = len(q0)
    bank = {}
    for shift in L["route_shifts17"].astype(int):
        bank[shift]=[]
        for width,q in chunks[1:]:
            n=max(64,min(width+shift,224))
            bank[shift].append((n,(q[:,:n],coeff[:,at:at+len(q)])))
            at+=len(q)
    if at!=coeff.shape[1] or cursor!=len(L["coarse17"]):raise ValueError("table layout")
    record = []
    def scores(a,b):
        center = a@L["shift17"]+norm(a)*L["pad17"][0]
        packed = query_codes(b[:,:224])
        initial = partial(b,packed,n0,(q0,coeff[:,:len(q0)]),center,merge)
        peak = initial[0].max(1)
        shifts = np.zeros(len(a),dtype="i4")
        def classify(node, where):
            op, val = rules[node]
            if not op:
                shifts[where]=val
                return
            k=int(op[1:])
            tail=norm(b[:,k:]).astype("f4")
            front=norm(b[:,:k]).astype("f4")
            take = peak <= val*tail if op[0]=="p" else tail <= val*front
            classify(node+"L",where & take)
            classify(node+"R",where & ~take)
        classify("root",np.ones(len(a),dtype=bool))
        result = [np.empty((len(a),7168),dtype="f4") for _ in initial]
        for shift in np.unique(shifts):
            sel=shifts==shift
            subset=tuple(col[sel] for col in packed)
            pieces=[tuple(x[sel] for x in initial)]
            pieces.extend(partial(b[sel],subset,n,p,center[sel],merge) for n,p in bank[shift])
            for dest,parts in zip(result,zip(*pieces)):
                dest[sel]=np.hstack(parts)
        record.extend(map(int,shifts))
        return tuple(result)
    return scores,record


def main(label, extra, parts):
    start = time.monotonic()
    tag = "prefix160-"+label
    file = root/(tag+".npz")
    if "export" in parts:
        data=export(extra)
        if label=="merge2":
            from prefix_merge import compact
            data=compact(data)
        np.savez(file,**data)
    L = dict(np.load(file))
    calc,record = unpack(L)
    print(tag, "shifts",L["route_shifts17"].tolist(),"short bytes",L["coarse17"].nbytes,
          "coefficient bytes",L["factor17"].nbytes,flush=True)
    rows=[]
    for part,source in (("sample","ellipsoid-inputs"),("validation","metric-validation"),
                        ("held","metric-test"),("fresh","metric-fresh"),("stratified","metric-stratified")):
        if part not in parts:continue
        record.clear()
        st=time.monotonic()
        r=audit(L,label+"-"+part,read(source),sections=calc)
        baseline=table(("prefix160-route-" if "merge17" in L else "prefix160-sections-")+part)
        new=table(tag+"-"+part)
        check({"old":baseline, "new":new})
        r.update({f"shift_{int(k)}":record.count(k) for k in L["route_shifts17"]})
        r.update(seconds=round(time.monotonic()-st,3),peak_kib=psutil.Process().memory_info().peak_wset//1024)
        rows.append(r)
        save(tag+"-"+part+"-route.csv",[dict(position=i,shift=k,previous=baseline[i]["rows"],rows=new[i]["rows"])
                                          for i,k in enumerate(record)])
        print(r,flush=True)
    if rows:save(tag+"-summary.csv",rows)
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)


if __name__=="__main__": main(sys.argv[1],int(sys.argv[2]),sys.argv[3:])
