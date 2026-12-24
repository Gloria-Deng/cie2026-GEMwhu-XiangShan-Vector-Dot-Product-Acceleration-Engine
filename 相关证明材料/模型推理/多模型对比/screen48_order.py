"""Learn co-occurrence only on calibration queries. Map results back to the original IDs."""
import os,sys,time,resource
from screen48 import EightAxis,dest,origin,refname,work,here,base,read,save,execute,N
from byte_groups import source,model,np,decode_blocks,parts,blocks,projections,read_table
from group_order import joint_order
layout=origin.parent
def train(bits=4,directory=layout,record='screen48-order-fit.csv'):
    t=time.monotonic()
    def usage():
        return dict(seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    w,series,_=model("pythia")
    docs=np.memmap(work.parent/"wiki/pythia-calibrate.bin",dtype="u1",mode="r").reshape(-1,544)
    def select(m,k):return m[np.linspace(0,len(m)-1,k,dtype=int)]
    x=np.vstack((select(series,224),select(docs,32)))
    n=len(x)
    flags=np.empty((3,n//8,N),dtype="u1")
    for i in range(0,n,16):
        q=decode_blocks(x[i:i+16],16)
        cut=np.full(16,-np.inf,dtype="f4")
        for _,rows in parts(w):np.maximum(cut,blocks(rows,q).max(axis=1),out=cut)
        for j,(_,upper) in enumerate(projections(read_table(bits,4,directory),q)):
            flags[j,i//8:i//8+2]=np.packbits(upper>=cut[:,None],axis=0)
    tags=[int.from_bytes(row,"little") for row in flags.reshape(-1,N).T.copy()]
    radius=np.fromfile(directory/"rv/headm","<f4").reshape(-1,2,4)[:,1].ravel()
    variants,history=joint_order(tags,n,radius,usage)
    save(here/record,history)
    for label in ("radius","frequency","joint8"):variants[label].astype("<u2").tofile(directory/("eight-"+label+".order"))
def reorder(label,layout=layout,dest=dest):
    t=time.monotonic()
    directory=layout/("rv-eight-"+label)
    directory.mkdir(exist_ok=True)
    for k in ("parameters","basisd","basisq"):
        if not (directory/k).exists():os.link(dest/k,directory/k)
    order=np.fromfile(layout/("eight-"+label+".order"),"<u2")
    if not np.array_equal(np.sort(order),np.arange(N)):raise ValueError(label)
    order.tofile(directory/"logical17")
    for key in ("headq","headm","partq","partm","endq","endm","q8q","q8d","leading27"):
        src=np.memmap(dest/key,mode="r",dtype="<u4").reshape(-1,4)
        columns=len(src)//(N//4)
        with (directory/key).open("wb") as f:
            for j in range(0,N,2048):
                idx=order[j:j+2048].astype("i4").reshape(-1,1,4)
                group=(idx//4)*columns+np.arange(columns)[None,:,None]
                src[group,idx%4].tofile(f)
        del src
    print(label,"layout",round(time.monotonic()-t,3),flush=True)
    return directory
def compare(label):
    raw=(origin/(refname+".x")).read_bytes()
    ref=read(here/"pythia-article-inputs.csv")
    if label=="u8":
        directory=source(8,1)/"rv-joint"
        args={}
        mode="u8a1j"
    else:
        directory=reorder(label)
        args=dict(axis_class=EightAxis,emulator=base/"gemwhu-final24/four-eight/NEMU/build/riscv64-nemu-interpreter-so")
        mode="u4a4j"
    n=len(ref)
    result=execute("article-"+label,list(range(n)),mode,directory,raw,ref,**args)
    scores=read(here/(result["program"]+".csv"))
    result.update(order=label,articles=len(set(r["category"] for r in scores)))
    for k in ("second","third","exact","id_bytes"):
        result[k]=sum(int(row[k]) for row in scores)
    output=here/"screen48-order.csv"
    prev=read(output) if output.exists() else []
    print(result,flush=True)
    save(output,[r for r in prev if r["order"]!=label]+[result])
if __name__=="__main__":
    for job in sys.argv[1:]:
        if job=="train":train()
        else:compare(job)
