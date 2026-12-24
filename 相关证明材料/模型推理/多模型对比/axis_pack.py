"""Translate a GGML auxiliary table to the packed four-row operand used by NEMU."""
from byte_groups import *
import center_pack as baseline
def pack_rows(q,bits):
    y=baseline.tile(q)
    if bits==8:return y
    if bits in (5,6):
        raw=y.view("u1").reshape(len(y),-1,4,32)
        a,b,c,d=[raw[:,:,j] for j in range(4)]
        if bits==6:
            return np.concatenate([(a<<2)|(d&3),(b<<2)|((d>>2)&3),(c<<2)|((d>>4)&3)],axis=2)
        two=((d[:,:,:16]>>1)&15)|((d[:,:,16:]>>1)<<4)
        return np.concatenate([(a<<3)|(c&7),(b<<3)|((c>>3)&3)|((d&1)<<2),two],axis=2)
    v=(y.astype("i2")+8).astype("u1").reshape(len(y),-1,2,4,4,4)
    return (v[:,:,:,2:]|(v[:,:,:,:2]<<4))

def pack_model(bits,ordered=False,directory=None,width=1):
    started=time.perf_counter()
    origin=directory or source(bits,width)
    dest=origin/("rv-joint" if ordered else "rv")
    dest.mkdir(exist_ok=True)
    baseline.dest=dest
    if ordered:
        perm=np.fromfile(origin/"joint8.order","<u2")
        perm.tofile(dest/"logical17")
        data,_,_=model("pythia")
        baseline.dump(data[perm],"q8")
    else:
        for name in ["q8q","q8d"]:
            if not (dest/name).exists():os.link(baseline.src/"rv"/name,dest/name)
    table=read_table(bits,width,origin)
    params,tr,lead=next(table)
    params.tofile(dest/"parameters")
    values=lead[perm] if ordered else lead
    values.reshape(-1,4,width).transpose(0,2,1).tofile(dest/"leading27")
    baseline.dump(tr,"basis")
    for name,(m,q) in zip(("head","part","end"),table):
        if ordered:
            m=m.transpose(0,2,1).reshape(N,2)[perm].reshape(-1,4,2).transpose(0,2,1)
            q=q[perm]
        if bits in (5,6):m[:,0]*=2.**(bits-8)
        m.tofile(dest/(name+"m"))
        with (dest/(name+"q")).open("wb") as f:
            for i in range(0,N,1024):pack_rows(q[i:i+1024],bits).tofile(f)
    print(bits,round(time.perf_counter()-started,3),peak())
if __name__=="__main__":
    for b in sys.argv[1:]:pack_model(int(b[0]),b.endswith("j"))
