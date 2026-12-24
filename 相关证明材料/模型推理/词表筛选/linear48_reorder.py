"""Rearrange every row-wise Q8 and four-bit file without altering the old layout."""
from linear48_pack import here,old,out,N,np,os,time,resource
from linear48_order import directory,save
import weave17,sys
def repack(name):
    start=time.monotonic()
    dest=out.parent/("linear48-"+name)
    dest.mkdir(exist_ok=True)
    for p in ("basis.d","basis.q","parameters"):
        if not (dest/p).exists():os.link(out/p,dest/p)
    order=np.fromfile(directory/(name+".order"),"<u2")
    previous=np.fromfile(out/"physical.bin","<u2")
    perm=previous[order].astype(np.intp)
    if not np.array_equal(np.sort(perm),np.arange(N)):raise ValueError(name)
    order.tofile(dest/"logical.bin")
    np.argsort(order).astype("<u2").tofile(dest/"physical.bin")
    size=0
    for file in ("q8.q","q8.d","head.q","head.meta","part.q","part.meta","end.q","end.meta"):
        src=np.memmap(out/file,mode="r",dtype="<u4").reshape(-1,4)
        groups=len(src)//(N//4)
        def index(p):
            idx=p[:,None]//4*groups+np.arange(groups)
            return idx,p[:,None]%4
        with (dest/file).open("wb") as f:
            for j in range(0,N,1024):
                x=src[index(perm[j:j+1024])]
                x.reshape(-1,4,groups).transpose(0,2,1).tofile(f)
        packed=np.memmap(dest/file,mode="r",dtype="<u4").reshape(-1,4)
        inv=np.argsort(perm)
        for j in range(0,N,1024):
            back=packed[index(inv[j:j+1024])].reshape(-1,4,groups).transpose(0,2,1)
            if not np.array_equal(src[j//4*groups:(j+1024)//4*groups],back.reshape(-1,4)):raise ValueError(file)
        size+=src.nbytes
    audit=weave17.pack("linear48-weave4-"+name,source=dest)
    audit.update(reordered_bytes=size,rows=N,total_seconds=round(time.monotonic()-start,3),total_peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    print(audit,flush=True)
    save("linear48-weave4-"+name+"-pack",[audit])
if __name__=="__main__":repack(sys.argv[1] if len(sys.argv)>1 else "joint8")
