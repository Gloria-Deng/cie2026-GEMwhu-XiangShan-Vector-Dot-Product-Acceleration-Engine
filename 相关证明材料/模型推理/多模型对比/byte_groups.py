"""Use the fitted table unchanged. Price four-row execution before writing a target kernel."""
from transfer_axes import *
import struct
N,D=50304,512
RB=D//32*34
layout="128-256-384"

def source(bits,lead):
    return work/f"pythia-u{bits}-{layout}-a{lead}"

def unpack(v,bits):
    if bits==8:return (v.astype("i2")-128).astype("i1")
    if bits==6:
        a,b,c=np.split(v,3,axis=1)
        d=(a>>6)|((b>>6)<<2)|((c>>6)<<4)
        return (np.hstack((a&63,b&63,c&63,d)).astype("i2")-32).astype("i1")
    if bits==5:
        a,b,tail=np.split(v,[32,64],axis=1)
        c=(a>>5)|(((b>>5)&3)<<3)
        d=np.hstack((tail&15,tail>>4))|((b>>3)&16)
        return (np.hstack((a&31,b&31,c,d)).astype("i2")-16).astype("i1")
    q=v.reshape(len(v),2,32)
    x=np.stack((q&15,q>>4),axis=2).reshape(len(v),128)
    return (x.astype("i1")-8).astype("i1")

def read_table(bits,h,directory=None):
    with ((directory or source(bits,h))/"pythia.gguf.dual").open("rb") as f:
        magic,_,dim=struct.unpack("<8sII",f.read(16))
        if magic.rstrip(b"\0")!=f"GWa{h}u{bits}".encode() or dim!=D:raise ValueError(magic)
        params=np.fromfile(f,"<f8",8)
        tr=np.fromfile(f,"u1",D*RB).reshape(D,RB)
        if struct.unpack("<3I",f.read(12))!=(128,256,384):raise ValueError("stage length")
        ctr=np.fromfile(f,"u1",RB)
        params=np.r_[params,np.fromfile(f,"<f8",3)]
        lead=np.fromfile(f,"<f2",N*h).reshape(N,h).astype("<f4")
        yield params,np.vstack((tr,*[ctr]*4)),lead
        for j in range(3):
            meta=np.fromfile(f,"<f2",N*2).reshape(-1,2,4).astype("<f4")
            code=np.fromfile(f,"u1",N*16*bits).reshape(N,-1)
            yield meta,unpack(code,bits)
        if f.read(1):raise ValueError("unparsed table")

def projections(table,x):
    params,transform,lead=next(table)
    z=blocks(decode_blocks(transform,16),x).astype("f8")
    h=lead.shape[1]
    sq=norms(z[:,:D])
    special=norms(z[:,D-h:D])
    guard=(params[0]*np.sqrt(norms(decode(x)))+params[1]*np.sqrt(sq)+1e-5+z[:,D]).astype("f4")
    scale=(np.max(np.abs(z[:,:384]),axis=1).astype("f4")/127)
    code=np.rint(z[:,:384]/scale[:,None]).astype("f4")
    total=np.zeros((len(z),N),"f4")
    axis=np.zeros_like(total)
    for k in range(h):axis+=z[:,D-h+k,None].astype("f4")*lead[None,:,k]
    for stage,(meta,q) in enumerate(table):
        end=(stage+1)*128
        used=norms(z[:,:end])
        error=norms(z[:,:end]-code[:,:end].astype("f8")*scale[:,None])
        left=sq-used-special
        radius=np.float32(np.sqrt(left+used/params[2+2*stage]+error/params[3+2*stage]+special/params[8+stage])*1.000002)
        for begin in range(0,N,1024):
            sl=slice(begin,min(begin+1024,N))
            total[:,sl]+=code[:,end-128:end]@q[sl].astype("f4").T
        estimate=total*(scale[:,None]*meta[:,0,:].reshape(1,N))+axis
        upper=estimate+radius[:,None]*meta[:,1,:].reshape(1,N)+guard[:,None]
        yield estimate,upper

def evaluate(bits=4,h=1,order=None,tag=None):
    tick=time.perf_counter()
    w,t,_=model("pythia")
    idx=np.linspace(0,len(t)-1,96,dtype=int)
    answer=[]
    slack=np.inf
    for i in range(0,len(idx),32):
        query=decode_blocks(t[idx[i:i+32]],16)
        count=len(query[0])
        truth=np.empty((count,N),"f4")
        for sl,raw in parts(w):truth[:,sl]=blocks(raw,query)
        if order is not None:truth=truth[:,order]
        hits=truth.reshape(count,-1,4).max(axis=2)
        threshold=np.empty_like(hits)
        threshold[:,0]=-np.inf
        np.maximum.accumulate(hits[:,:-1],axis=1,out=threshold[:,1:])
        lanes=[]
        for j,(estimate,bound) in enumerate(projections(read_table(bits,h),query)):
            if order is not None:
                bound=bound[:,order]
                if not j:estimate=estimate[:,order]
            slack=min(slack,float((bound-truth).min()))
            if j==0:
                chosen=estimate.reshape(count,-1,4).argmax(axis=1)
                seeded=np.zeros_like(hits,dtype=bool)
                rows=np.arange(count)[:,None]
                seeded[rows,chosen]=True
                np.maximum(threshold,hits[rows,chosen].max(axis=1)[:,None],out=threshold)
                live=~seeded
            live&=bound.reshape(count,-1,4).max(axis=2)>=threshold
            lanes.append(live.sum(axis=1)*4)
        second,third,last=lanes
        exact=last+seeded.sum(axis=1)*4
        bytes_used=(N+second+third)*(16*bits+8)+(N+second)*4*h+(516+exact)*576
        dots=(N+second+third)*8+(516+exact)*32
        for p,j in enumerate(idx[i:i+32]):
            answer.append(dict(index=j,second=second[p],third=third[p],exact=exact[p],bytes=bytes_used[p],dots=dots[p]))
    if slack<0:raise ValueError(slack)
    def mean(k):return np.mean([r[k] for r in answer])
    row=dict(model="pythia",positions=len(answer),bits=bits,lead=h,second=round(mean("second"),2),
             third=round(mean("third"),2),exact=round(mean("exact"),2),read_pct=round(mean("bytes")/(N*576)*100,5),
             worst_pct=round(max(r["bytes"] for r in answer)/(N*576)*100,5),
             dot_pct=round(mean("dots")/(N*32)*100,5),over=sum(r["bytes"]>N*576 for r in answer),
             slack=round(slack,6),seconds=round(time.perf_counter()-tick,2),peak_kib=peak())
    if tag:
        print(tag,row["second"],row["third"],row["exact"],row["read_pct"],row["dot_pct"],flush=True)
        return dict(order=tag,**row)
    print(row,flush=True)
    save(f"pythia-rv-u{bits}-a{h}-trial.csv",[row])
if __name__=="__main__":
    if os.name=="nt":
        import psutil
        psutil.Process().nice(psutil.BELOW_NORMAL_PRIORITY_CLASS)
    evaluate(*map(int,sys.argv[1:]))
