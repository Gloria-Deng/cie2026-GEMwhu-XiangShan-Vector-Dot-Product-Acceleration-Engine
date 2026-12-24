"""Learn four-row permutation using only the calibration hidden states."""
from byte_groups import *
sys.path.insert(0,str(here.parent/"17"))
from group_order import joint_order

def learn(bits,h,count):
    start=time.perf_counter()
    w,t,_=model("pythia")
    split=np.delete(np.arange(len(t)),np.linspace(0,len(t)-1,96,dtype=int))
    index=split[np.linspace(0,len(split)-1,count,dtype=int)]
    flags=np.empty((3,count//8,N),"u1")
    for i in range(0,count,32):
        x=decode_blocks(t[index[i:i+32]],16)
        best=np.full(32,-np.inf,dtype="f4")
        for sl,raw in parts(w):np.maximum(best,blocks(raw,x).max(axis=1),out=best)
        for j,(_,v) in enumerate(projections(read_table(bits,h),x)):
            flags[j,i//8:i//8+4]=np.packbits(v>=best[:,None],axis=0)
    tags=[int.from_bytes(row,"little") for row in flags.reshape(-1,N).T.copy()]
    table=read_table(bits,h)
    next(table)
    radius=next(table)[0][:,1,:].ravel()
    layouts,history=joint_order(tags,count,radius,lambda:dict(seconds=round(time.perf_counter()-start,3),peak_kib=peak()))
    root=f"pythia-u{bits}-a{h}-order"
    save(root+"-fit.csv",history)
    out=[]
    for name in ("original","radius","frequency","joint3","joint8","joint-id"):
        order=layouts[name]
        order.astype("<u2").tofile(source(bits,h)/(name+".order"))
        out.append(evaluate(bits,h,order,name))
        save(root+".csv",out)
if __name__=="__main__":
    if os.name=="nt":
        import psutil
        psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    learn(*map(int,sys.argv[1:]))
