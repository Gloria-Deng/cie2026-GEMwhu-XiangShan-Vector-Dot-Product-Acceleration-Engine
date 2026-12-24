"""Choose a four-row permutation from three nested survival masks for the centered 4-bit table."""
from pathlib import Path
import sys, csv, time, resource, struct
from linear48_pack import here,src,base,old,N,D,B,out,np
from group_order import joint_order
from group_order import assess
sys.path.insert(0,str(here.parent/"27"))
from transfer_axes import model,blocks,decode_blocks,norms,decode,parts
directory=out.parent/"order48"
docs=base/"gemwhu-final27/wiki"
start=time.monotonic()
def usage():
    return dict(seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
def save(file,records):
    with (here/(file+".csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=records[0])
        w.writeheader()
        w.writerows(records)
def read(file):
    with (here/(file+".csv")).open() as f:return list(csv.DictReader(f))
def table():
    with (src/"smol.gguf.dual").open("rb") as f:
        magic,_,d=struct.unpack("<8sII",f.read(16))
        if magic!=b"GWcode4\0" or d!=D:raise ValueError((magic,d))
        param=np.fromfile(f,"<f8",8)
        basis=np.fromfile(f,"u1",D*B*34)
        if struct.unpack("<3I",f.read(12))!=(256,384,512):raise ValueError("dimensions")
        center=np.fromfile(f,"u1",B*34)
        transform=decode_blocks(np.concatenate((basis,*[center]*4)))
        levels=[]
        for size in (256,128,128):
            meta=np.fromfile(f,"<f2",2*N).reshape(-1,2,4).transpose(1,0,2).reshape(2,N).astype("f4")
            codes=np.fromfile(f,"u1",N*size//2).reshape(N,-1,32)
            q=np.stack([codes&15,codes>>4],axis=2).reshape(N,size).astype("i1")-8
            levels.append((meta,q))
    return param,transform,levels
def evaluate(w,layout,data):
    p,tr,levels=layout
    for begin in range(0,len(data),16):
        x=decode_blocks(data[begin:begin+16])
        ref=np.empty((len(x[0]),N),"f4")
        for sl,tile in parts(w):ref[:,sl]=blocks(tile,x)
        z=blocks(tr,x).astype("f8")
        sq=norms(z[:,:D])
        guard=(p[0]*np.sqrt(norms(decode(x)))+p[1]*np.sqrt(sq)+1.e-5+z[:,D]).astype("f4")
        scale=np.max(np.abs(z[:,:512]),axis=1).astype("f4")/np.float32(127)
        q=np.rint(z[:,:512]/scale[:,None]).astype("f4")
        total=np.zeros_like(ref)
        lo=0
        bounds=[]
        for stage,(meta,codes) in enumerate(levels):
            hi=lo+codes.shape[1]
            used=norms(z[:,:hi])
            error=norms(z[:,:hi]-q[:,:hi].astype("f8")*scale[:,None])
            radius=(np.sqrt(sq-used+used/p[2+2*stage]+error/p[3+2*stage])*1.000002).astype("f4")
            for i in range(0,N,1024):
                sl=slice(i,i+1024)
                total[:,sl]+=q[:,lo:hi]@codes[sl].astype("f4").T
            y=total*(scale[:,None]*meta[0])
            if stage==0:seed=y
            upper=(y+radius[:,None]*meta[1])+guard[:,None]
            if np.any(upper<ref):raise ValueError((begin,stage))
            bounds.append(upper)
            lo=hi
        yield begin,ref,seed,bounds
def select(m,k):return m[np.linspace(0,len(m)-1,k,dtype=int)]
def wiki(tag):return np.memmap(docs/("smol-"+tag+".bin"),mode="r",dtype="u1").reshape(-1,B*34)
def train():
    directory.mkdir(exist_ok=True)
    w,series,_=model("smol")
    data=np.vstack((select(series,224),select(wiki("calibrate"),32)))
    n=len(data)
    layout=table()
    flags=np.empty((3,n//8,N),"u1")
    wins=np.zeros(N,"i4")
    priority=np.zeros(N,"i4")
    for begin,ref,seed,bs in evaluate(w,layout,data):
        cut=ref.max(1,keepdims=True)
        np.add.at(wins,ref.argmax(1),1)
        np.add.at(priority,np.argpartition(-ref,16,axis=1)[:,:16].ravel(),1)
        for j,upper in enumerate(bs):
            flags[j,begin//8:begin//8+2]=np.packbits(upper>=cut,axis=0)
    tags=[int.from_bytes(row,"little") for row in flags.reshape(-1,N).T.copy()]
    radius=layout[2][0][0][1]
    layouts,history=joint_order(tags,n,radius,usage,exact_cost=9)
    save("linear48-group-fit",history)
    for name in ("joint3","joint8","frequency","radius"):
        layouts[name].astype("<u2").tofile(directory/(name+".order"))
    for name,perm in (("ranked",layouts["joint8"]),("prior",np.fromfile(old/"logical.bin","<u2"))):
        g=perm.reshape(-1,4)
        score=(wins[g]*16+priority[g]).sum(1)
        g[np.argsort(-score,kind="stable")].tofile(directory/(name+".order"))
def coefficients():
    rows=read("linear48-weave4-sample-positions")+read("linear48-weave4-few-positions")
    design=np.array([[1,*[int(r[k]) for k in ("seeds","second","third","exact")]] for r in rows])
    measured=np.array([int(r["instructions"]) for r in rows])
    beta=np.linalg.lstsq(design,measured,rcond=None)[0]
    print("coefficients",beta,"max reference residual",abs(design@beta-measured).max(),flush=True)
    return beta
def compare(split):
    w,_,_=model("smol")
    layout=table()
    orders={"previous":np.fromfile(old/"logical.bin","<u2")}
    for tag in () if split=="replay" else ("frequency","radius","joint3","joint8","ranked","prior"):
        orders[tag]=np.fromfile(directory/(tag+".order"),"<u2")
    if split=="replay":
        data=np.memmap(out.parent/"rotated/late-rotate-all.x",mode="r",dtype="u1").reshape(-1,B*34)[15::32]
        rows=read("linear48-weave4-sample-positions")
        orders={"previous":orders["previous"]}
    else:data=select(wiki(split),128)
    beta=coefficients()
    costs={}
    for begin,ref,seed,bs in evaluate(w,layout,data):
        for name,perm in orders.items():
            counts=assess(perm,ref,seed,bs)
            estimate=beta[0]+counts@beta[1:]
            size=580*648+49152*136+(counts[:,1]+counts[:,2])*72+counts[:,3]*648
            for i,(v,ins,b) in enumerate(zip(counts,estimate,size)):
                r=dict(position=begin+i,seeds=v[0],second=v[1],third=v[2],exact=v[3],predicted=round(ins),data=b)
                if split=="replay":
                    for k in ("seeds","second","third","exact","data"):
                        if int(rows[begin+i][k])!=r[k]:raise ValueError((begin+i,k,rows[begin+i][k],r[k]))
                costs.setdefault(name,[]).append(r)
    outrows=[]
    for name,series in costs.items():
        totals={k:sum(r[k] for r in series) for k in ("second","third","exact","predicted","data")}
        outrows.append(dict(order=name,count=len(data),**totals,fast=sum(x["predicted"]<y["predicted"] for x,y in zip(series,costs["previous"])),
            worst=max(x["predicted"] for x in series),**usage()))
    save("linear48-group-"+split,outrows)
    print(split,outrows[0],min(outrows,key=lambda r:r["predicted"]),flush=True)
if __name__=="__main__":
    for phase in sys.argv[1:] or ["replay","train","confirm"]:
        if phase=="train":train()
        else:compare(phase)
