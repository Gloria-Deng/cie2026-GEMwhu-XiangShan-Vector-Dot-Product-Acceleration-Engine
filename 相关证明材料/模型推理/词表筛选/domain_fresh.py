"""Re-evaluate the selected Q8 index on the untouched prompts, in RV64 block order."""
import numpy as np
from domain_fit import root,here,read,readcsv,save,unpack,masks,usage,samples,widths
from balanced import tile
from pathlib import Path
from statistics import mean

def layout_files(table,folder):
    tr,code,s,info,guards=table
    d,q=tr
    folder.mkdir(exist_ok=True)
    for part in ("q","d"):
        target=folder/("q8."+part)
        if not target.exists():
            target.hardlink_to(root/"balanced"/target.name)
    tile(q).tofile(folder/"basis.q")
    d.reshape(-1,4,18).transpose(0,2,1).astype("<f4").tofile(folder/"basis.d")
    for tag,lo,hi in (("head",0,256),("part",256,384),("end",384,512)):
        tile(code[:,lo:hi]).tofile(folder/(tag+".q"))
        np.stack((s.reshape(-1,4),info[hi][0].reshape(-1,4)),axis=1).astype("<f4").tofile(folder/(tag+".meta"))
    np.array([*guards,*[v for k in widths for v in info[k][1:]]],"<f8").tofile(folder/"parameters")
def compare():
    table=unpack("reg01")
    source=samples/"general"
    with (source/"smol-q8.gguf.dual").open("rb") as f:
        f.seek(16)
        if not np.array_equal(np.fromfile(f,"<f8",8),[*table[4],*[v for k in widths for v in table[3][k][1:]]]):
            raise ValueError("different projection parameters")
        d,q=table[0]
        c=np.fromfile(f,"u1",576*612).reshape(-1,18,34)
        if not (np.array_equal(c[:,:,2:].view("i1"),q) and np.array_equal(c[:,:,:2].view("<f2")[:,:,0],d)):
            raise ValueError("different projection")
        for lo,hi in ((0,256),(256,384),(384,512)):
            m=np.fromfile(f,"<f4",49152*3).reshape(-1,3,4)
            codes=np.fromfile(f,"i1",49152*(hi-lo)).reshape(49152,-1)
            if not (np.array_equal(m[:,0].flatten(),table[2]) and np.array_equal(m[:,1].flatten(),table[3][hi][0]) and np.array_equal(codes,table[1][:,lo:hi])):
                raise ValueError(hi)
    layout_files(table,root/"general")
    truth=readcsv(source/"queries.csv")
    results=[readcsv(here.parent/"23"/name/"dual-decisions.csv") for name in ("fresh-general","fresh-story")]
    for a,b,c in zip(truth,*results,strict=True):
        if any(a[k]!=b[k] or a[k]!=c[k] for k in ("request","step","token","score")):
            raise ValueError(a["request"],a["step"])
    _,out=masks(read("smol-q8"),table,read(str(source/"queries")),truth)
    rows=[]
    for j,r in enumerate(out):
        rows.append(dict(position=j,category=results[0][j]["category"],name=r["name"],step=r["step"],
            id=r["id"],bits=r["bits"],host=r["host"],seed=r["approx"],groups=r["seeds"],first=r["second"],
            second=r["third"],exact=r["exact"],weight_bytes=r["weight_bytes"],tail512=r["tail512"],
            estimate=1624576+16*(r["second"]+r["third"])+r["exact"]*95+r["seeds"]*110))
    save("general-inputs",rows,here)
    res=[]
    for cat in ("all","story","facts","code","chinese","math"):
        seq=[r for r in rows if cat=="all" or cat==r["category"]]
        res.append(dict(category=cat,positions=len(seq),host_diff=sum(r["id"]!=r["host"] for r in seq),
             read_pct=round(mean(r["weight_bytes"] for r in seq)/31850496*100,4),
             over=sum(r["weight_bytes"]>31850496 for r in seq),avg_exact=round(mean(r["exact"] for r in seq),2),
             max_exact=max(r["exact"] for r in seq),worst=max(seq,key=lambda r:r["weight_bytes"])["position"],**usage()))
    save("general-summary",res,here)
    print(res[0],flush=True)
if __name__=="__main__":compare()
