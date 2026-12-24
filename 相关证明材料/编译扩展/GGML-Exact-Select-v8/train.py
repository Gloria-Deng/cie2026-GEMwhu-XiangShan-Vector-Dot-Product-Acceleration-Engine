"""Prepare dual Q8 bounds in row blocks and place their codes directly in the final file."""
from pathlib import Path
import argparse,os,sys,time,struct,zlib
os.environ.setdefault("OPENBLAS_NUM_THREADS","1")
import numpy as np
import gguf
def decode(x):
    return (x[0][:,:,None]*x[1]).reshape(len(x[0]),-1).astype("f8")

def norms(w):
    return np.einsum("ij,ij->i",w,w)

def half_up(a):
    return np.nextafter(a.astype("f2"),np.float16(np.inf)).astype("f8")

def pack(c):
    t=c.T.reshape(-1,len(c)//32,32)
    d=half_up(np.max(np.abs(t),axis=2)/127)
    q=np.clip(np.rint(t/d[:,:,None]),-127,127).astype("f4")
    matrix=(d[:,:,None]*q).reshape(c.shape).T
    return matrix,(d.astype("f4"),q)

def blocks(w,raw):
    d,q=w;dx,z=raw
    y=np.zeros((len(z),len(d)),"f4")
    for k in range(d.shape[1]):
        dot=np.ascontiguousarray(z[:,k])@np.ascontiguousarray(q[:,k]).T
        y+=dot*(dx[:,k,None]*d[None,:,k])
    return y

def rotate(c,size,seed=17,cuts=(256,384,512)):
    out=c.copy()
    rng=np.random.default_rng(seed)
    for start,end in zip((0,*cuts[:-1]),cuts):
        width=min(size,end-start)
        h=np.ones((1,1))
        while len(h)<width:h=np.block([[h,h],[h,-h]])
        h/=np.sqrt(width)
        for i in range(start,end,width):
            sign=rng.choice([-1.,1.],size=width)
            out[:,i:i+width]=(c[:,i:i+width]*sign)@h
    return out

def decode_blocks(a,blocks_per_row=18):
    blocks=a.reshape(-1,blocks_per_row,34)
    d=blocks[:,:,:2].copy().view("<f2")[:,:,0].astype("<f4")
    return d,blocks[:,:,2:].view("i1").astype("<f4")

def signed_scale(values,bits,initial,code,method="signedclip"):
    limit=1<<(bits-1)
    def norms(x):return np.einsum("ij,ij->i",x,x)
    best=norms(values-code*initial[:,None])
    scale=initial.copy()
    rms=np.sqrt(norms(values)/values.shape[1])
    largest=values[np.arange(len(values)),np.argmax(abs(values),axis=1)]
    sign=np.where(largest>0,-1.,1.)
    def consider(s,negative):
        nonlocal best
        lower=-limit if negative else 1-limit
        for _ in range(3):
            c=np.clip(np.rint(values/s[:,None]),lower,limit-1)
            u=np.divide((values*c).sum(1),norms(c),out=s.copy(),where=norms(c)>0)
            s=np.copysign(np.maximum(abs(u).astype("f2").astype("f8"),2.**-24),s)
        c=np.clip(np.rint(values/s[:,None]),lower,limit-1)
        err=norms(values-c*s[:,None])
        keep=err<best
        best[keep]=err[keep]
        code[keep]=c[keep]
        scale[keep]=s[keep]
    if method=="sign":
        consider(initial*sign,True)
    elif method=="clip":
        for a in (2.45,2.85,3.25):
            consider(np.maximum(a*rms/(limit-1),2.**-24),False)
    elif method=="signedclip":
        consider(initial*sign,True)
        for a in (2.45,2.85,3.25):
            s=np.maximum(a*rms/(limit-0.5),2.**-24)*sign
            consider(s,True)
            consider(-s,True)
    else:raise ValueError(method)
    return scale,code

class MatrixReader(gguf.GGUFReader):
    """Only the tensor directory and scalar metadata are used to prepare the classification index."""
    def _get_field_parts(self,orig_offs,raw_type):
        array=gguf.GGUFValueType.ARRAY
        if raw_type!=array:return super()._get_field_parts(orig_offs,raw_type)
        typ=self._get(orig_offs,np.uint32)
        length=self._get(orig_offs+4,np.uint64)
        count=int(length[0])
        inner=gguf.GGUFValueType(typ[0])
        pos=orig_offs+12
        if inner==gguf.GGUFValueType.STRING:
            read=struct.Struct("<Q" if length.dtype.str[0]=="<" else ">Q").unpack_from
            for _ in range(count):pos+=8+read(self.data,pos)[0]
        elif inner in self.gguf_scalar_to_np:
            pos+=np.dtype(self.gguf_scalar_to_np[inner]).itemsize*count
        else:return super()._get_field_parts(orig_offs,raw_type)
        return pos-orig_offs,[typ,length],[],[array,inner]

layouts={(576,49152):(256,384,512),(512,50304):(256,384,448),(768,50257):(256,512,640)}

def parts(data):
    for i in range(0,len(data),1024):
        sl=slice(i,min(len(data),i+1024))
        yield sl,decode_blocks(data[sl],data.shape[1]//34)
def common_row(w):
    dim=w.shape[1]//34*32
    total=np.zeros(dim)
    for _,v in parts(w):
        total+=decode(v).sum(axis=0)
    row=(total/len(w)).reshape(1,-1,32)
    d=half_up(np.max(np.abs(row),axis=2)/127)
    q=np.clip(np.rint(row/d[:,:,None]),-127,127)
    return d.astype("f4"),q.astype("f4")

def coordinates(w,t,ridge,origin=None,article=None,fraction=0.):
    dim=w.shape[1]//34*32
    a=np.zeros((dim,dim))
    b=np.zeros_like(a)
    for sl,v in parts(w):
        x=decode(v)
        if origin is not None:x-=origin
        a+=x.T@x
    for sl,v in parts(t):
        x=decode(v)
        x/=np.sqrt(norms(x))[:,None]
        b+=x.T@x
    a/=len(w);b/=len(t)
    a/=np.trace(a);b/=np.trace(b)
    if article is not None:
        other=np.zeros_like(b)
        for _,v in parts(article):
            x=decode(v)
            x/=np.sqrt(norms(x))[:,None]
            other+=x.T@x
        b=(1.-fraction)*b+fraction*(other/np.trace(other))
    shrink=ridge*np.eye(dim)/dim
    d,u=np.linalg.eigh(a+shrink)
    h=(u*np.sqrt(d))@u.T
    values,v=np.linalg.eigh(h@(b+shrink)@h)
    return ((h@v)*np.power(values,-.25))[:,::-1]
def query_norms(tr,t,widths,lead=0):
    summary=np.zeros((3,4 if lead else 3))
    for sl,raw in parts(t):
        z=blocks(tr,raw).astype("f8")
        end=z.shape[1]-lead
        z/=np.linalg.norm(z,axis=1,keepdims=True)
        d=half_up(np.max(np.abs(z[:,:widths[-1]]),axis=1)/127)
        q=np.rint(z[:,:widths[-1]]/d[:,None])
        for j,k in enumerate(widths):
            summary[j,:3]+=[norms(z[:,:k]).sum(),norms(z[:,k:end]).sum(),norms(z[:,:k]-q[:,:k]*d[:,None]).sum()]
            if lead:summary[j,3]+=norms(z[:,end:]).sum()
    return summary/len(t)
def projection_codes(values,bits):
    qmax=(1<<(bits-1))-1
    scale=half_up(np.max(np.abs(values),axis=1)/qmax)
    for _ in range(4):
        code=np.clip(np.rint(values/scale[:,None]),-qmax,qmax)
        norm=norms(code)
        optimal=np.divide((values*code).sum(axis=1),norm,out=scale.copy(),where=norm>0)
        scale=np.maximum(optimal.astype("f2").astype("f8"),2.**-24)
    return scale,np.clip(np.rint(values/scale[:,None]),-qmax,qmax).astype("i1")

def pack_unsigned(stripe,bits):
    raw=(stripe.astype("i2")+(1<<(bits-1))).astype("u1")
    if bits==8:return raw
    if bits==4:
        pair=raw.reshape(len(raw),-1,2,32)
        return pair[:,:,0]|(pair[:,:,1]<<4)
    if bits==5:
        tiles=raw.reshape(len(raw),-1,4,32)
        a,b,c,d=(tiles[:,:,i,:] for i in range(4))
        u=a|((c&7)<<5)
        v=b|((c>>3)<<5)|((d&16)<<3)
        rest=(d[:,:,:16]&15)|((d[:,:,16:]&15)<<4)
        return np.concatenate((u,v,rest),axis=2)
    if bits!=6 or raw.shape[1]%128:raise ValueError("six-bit segments use multiples of 128 columns")
    tile=raw.reshape(len(raw),-1,4,32)
    high=tile[:,:,3:4,:]
    shifts=np.array([0,2,4],dtype="u1")[None,None,:,None]
    return tile[:,:,:3,:]|(((high>>shifts)&3)<<6)

def refine_intervals(w,center,current,cuts,bits,signed,steps):
    origin=decode(center)[0]
    spans=[slice(a,b) for a,b in zip((0,*cuts[:-1]),cuts)]
    for _ in range(steps):
        matrix=pack(current)[0]
        inv=np.linalg.inv(matrix)
        system=[np.zeros((2,s.stop-s.start,s.stop-s.start)) for s in spans]
        for _,raw in parts(w):
            r=((decode(raw)-origin)@inv.T).astype("f4").astype("f8")[:,:cuts[-1]]
            sc,q=projection_codes(r,bits)
            if signed:sc,q=signed_scale(r,bits,sc,q)
            target=sc[:,None]*q
            for s,(gram,cross) in zip(spans,system):
                f=r[:,s]
                gram+=f.T@f
                cross+=f.T@target[:,s]
        current=current.copy()
        for s,(gram,cross) in zip(spans,system):
            ridge=(.01*np.trace(gram)/len(gram))*np.eye(len(gram))
            t=np.linalg.solve(gram+ridge,cross+ridge)
            current[:,s]=np.linalg.solve(t,matrix[:,s].T).T
    return current

def append_suffix(index,w,training,lead,keep_leading=True,weight=True):
    separate=lead and keep_leading
    size=len(w)//4*4
    with index.open("rb") as f:
        mark,_,dim=struct.unpack("<8sII",f.read(16))
        wanted=f"GWa{lead}u4" if lead else "GWcode4"
        if mark.rstrip(b"\0")!=wanted.encode():raise ValueError("expected packed four-bit index")
        f.seek(80)
        width=dim//32*34
        tr=decode_blocks(np.fromfile(f,"u1",width*dim),dim//32)
        inverse=np.linalg.inv(decode(tr))
        cuts=struct.unpack("<3I",f.read(12))
        origin=decode(decode_blocks(np.fromfile(f,"u1",width),dim//32))[0]
        if lead:
            f.seek(24,1)
            leading=np.fromfile(f,"<f2",size*lead).reshape(size,lead)
        codes=[]
        for a,b in zip((0,*cuts[:-1]),cuts):
            data=np.fromfile(f,"<f2",size*2).reshape(size//4,2,4)
            packed=np.fromfile(f,"u1",size*((b-a)//2)).reshape(size,-1,32)
            codes.append((np.stack([packed&15,packed>>4],axis=2).reshape(size,b-a).astype("i1")-8))
        offset=f.tell()
    scale=data[:,0].reshape(-1).astype("f8")
    length=dim-cuts[-1]
    extra=np.empty((size,length//2),"u1")
    residual,energy=np.empty((2,size),"f8")
    if separate and weight:axis_residual=np.empty(size,"f8")
    for sl,raw in parts(w[:size]):
        projected=(decode(raw)-origin)@inverse
        suffix=np.clip(np.rint(projected[:,cuts[-1]:]/scale[sl,None]),-8,7).astype("i1")
        if separate:suffix[:,-lead:]=0
        extra[sl]=pack_unsigned(suffix,4).reshape(len(suffix),-1)
        approx=np.hstack([a[sl] for a in codes]+[suffix])*scale[sl,None]
        energy[sl]=norms(approx)
        if separate:approx[:,-lead:]=leading[sl]
        delta=projected-approx
        if separate and weight:
            axis_residual[sl]=norms(delta[:,-lead:])
            delta[:,-lead:]=0.
        residual[sl]=norms(delta)
    error=total=axis_total=0.
    for _,raw in parts(training):
        z=blocks(tr,raw).astype("f8")
        d=(np.max(abs(z[:,:cuts[-1]]),axis=1).astype("f4")/np.float32(127)).astype("f8")
        d[d==0]=1.
        code=np.clip(np.rint(z/d[:,None]),-127,127)
        delta=z-code*d[:,None]
        if separate:delta[:,-lead:]=0.
        error+=norms(delta).sum()
        if separate and weight:
            axis_total+=norms(z[:,-lead:]).sum()
            total+=norms(z[:,:-lead]).sum()
        else:total+=norms(z).sum()
    beta=max(1.e-12,np.sqrt(error*residual.mean()/(total*energy.mean())))
    if separate and weight:
        alpha=np.sqrt(axis_total*residual.mean()/(total*axis_residual.mean())) if axis_residual.mean()>0. else 1.
        residual+=alpha*axis_residual
    radius=half_up(np.sqrt(residual+beta*energy)).astype("<f2")
    with index.open("r+b") as out:
        out.seek(offset)
        if separate and weight:out.write(struct.pack("<8sdd",b"GWnorm4",beta,alpha))
        else:out.write(struct.pack("<8sd",b"GWaxis4" if separate else b"GWfull4",beta))
        radius.tofile(out)
        extra.tofile(out)
        out.truncate()
    return beta

def fit_rows(vocab,mat,tr,query,out,widths,center=None,storage=0,lead=0,signed=False):
    dim=len(mat)
    w=vocab[:len(vocab)//4*4]
    inv=np.linalg.inv(mat)
    size=len(w)
    stats=np.empty((3,3,size))
    s=np.empty(size,dtype="<f4")
    correction=None if storage else np.empty((3,size),dtype="<i4")
    meta=[]
    origin=decode(center) if center is not None else None
    offset=80+dim*(dim//32)*34
    if origin is not None:offset+=12+dim//32*34
    end=dim-lead
    if lead:
        leading=np.empty((size,lead),"<f2")
        special_error=np.empty(size)
        offset+=24+size*lead*2
    for lo,hi in zip((0,*widths[:-1]),widths):
        meta.append(offset)
        offset+=size*(4+(hi-lo)*storage//8 if storage else 12+hi-lo)
    high=dist=maxw=0.
    for sl,raw in parts(w):
        x=decode(raw)
        maxw=max(maxw,np.sqrt(norms(x).max()))
        if origin is not None:x-=origin
        r=(x@inv.T).astype("f4").astype("f8")
        rr=norms(r)
        high=max(high,np.sqrt(rr.max()))
        dist=max(dist,np.sqrt(norms(x-r@mat.T)).max())
        if lead:
            leading[sl]=r[:,end:]
            special_error[sl]=norms(r[:,end:]-leading[sl])
        if storage in (4,5,6):
            sc,code=projection_codes(r[:,:widths[-1]],storage)
            if signed:sc,code=signed_scale(r[:,:widths[-1]],storage,sc,code)
        else:
            sc=half_up(np.max(np.abs(r[:,:widths[-1]]),axis=1)/127)
            code=np.rint(r[:,:widths[-1]]/sc[:,None]).astype("i1")
        s[sl]=sc
        for j,(lo,hi) in enumerate(zip((0,*widths[:-1]),widths)):
            stripe=np.ascontiguousarray(code[:,lo:hi])
            if storage:
                out.seek(meta[j]+size*4+sl.start*((hi-lo)*storage//8))
                pack_unsigned(stripe,storage).tofile(out)
            else:
                correction[j,sl]=-128*stripe.sum(axis=1,dtype="i4")
                out.seek(meta[j]+size*12+sl.start*(hi-lo))
                stripe.tofile(out)
            prefix=r[:,:hi]
            wq=code[:,:hi]*sc[:,None]
            stats[j,:,sl]=norms(prefix-wq),norms(wq),norms(r[:,hi:end]) if lead else rr-norms(prefix)
    params=[2.e-6*(maxw+np.linalg.norm(mat)*high)+dist+1.e-9,3.e-6*high]
    if origin is not None:
        params[0]=4.e-6*(maxw+np.linalg.norm(origin)+np.linalg.norm(mat)*high)+dist+1.e-9
    extra_params=[]
    if lead:params[1]=(3.e-6+2.e-7*lead)*high
    for j in range(3):
        ew,pw,tail=stats[j]
        qfull,qtail,qerror=query[j,:3]
        a=np.sqrt(qfull/ew.mean()*tail.mean()/qtail)
        b=np.sqrt(qerror/pw.mean()*tail.mean()/qtail)
        params.extend([a,b])
        radius=tail+a*ew+b*pw
        if lead:
            factor=np.sqrt(query[j,3]/special_error.mean()*tail.mean()/qtail)
            extra_params.append(factor)
            radius+=factor*special_error
        r=half_up(np.sqrt(radius))
        data=np.empty((size//4,2,4),"<f2") if storage else np.empty((size//4,3,4),"<f4")
        data[:,0]=s.reshape(-1,4)
        data[:,1]=r.reshape(-1,4)
        if not storage:data.view("<i4")[:,2]=correction[j].reshape(-1,4)
        out.seek(meta[j])
        data.tofile(out)
    out.seek(0)
    magic=(b"GEMwhu4" if center is not None else b"GEMwhu3") if not storage else f"GWcode{storage}".encode()
    if lead:magic=f"GWa{lead}u{storage}".encode()
    out.write(struct.pack("<8sII",magic,zlib.crc32(vocab),dim))
    np.asarray(params,"<f8").tofile(out)
    basis=np.empty((dim,dim//32,34),"u1")
    basis[:,:,:2].view("<f2")[:,:,0]=tr[0]
    basis[:,:,2:].view("i1")[:]=tr[1]
    basis.tofile(out)
    if center is not None:
        out.write(struct.pack("<3I",*widths))
        basis[:1,:,:2].view("<f2")[:,:,0]=center[0]
        basis[:1,:,2:].view("i1")[:]=center[1]
        basis[:1].tofile(out)
    if lead:
        np.asarray(extra_params,'<f8').tofile(out)
        leading.tofile(out)
def export(model,database,regularization,rotated=True,centered=False,cuts=None,storage=0,lead=0,signed=False,
           documents=None,article_weight=.125,tail=False,refine=0,base_index=None):
    if storage and not centered:raise ValueError('packed projections use a centered basis')
    reader=MatrixReader(model)
    names={t.name:t for t in reader.tensors}
    tensor=names.get("output.weight",names["token_embd.weight"])
    dim,rows=map(int,tensor.shape)
    if tensor.tensor_type!=gguf.GGMLQuantizationType.Q8_0 or (dim,rows) not in layouts:
        raise ValueError("expected a supported Q8_0 output matrix")
    widths=cuts if centered and cuts else layouts[dim,rows]
    row_bytes=dim//32*34
    w=tensor.data.reshape(rows,row_bytes)
    t=np.memmap(database,mode="r",dtype="u1").reshape(-1,row_bytes)
    if base_index is not None:
        import shutil
        path=Path(str(model)+".dual")
        shutil.copyfile(base_index,path)
        append_suffix(path,w,t,lead)
        print(path,path.stat().st_size)
        return
    if regularization is None:regularization=.2 if len(t)<dim else .01
    center=common_row(w) if centered else None
    article=None if documents is None else np.memmap(documents,mode="r",dtype="u1").reshape(-1,row_bytes)
    c=coordinates(w,t,regularization,decode(center) if centered else None,article,article_weight)
    if lead:
        if storage not in (4,5,6,8) or widths[-1]+lead>=dim:raise ValueError("leading coordinates need a packed table and an unrotated tail")
        c=np.roll(c,-lead,axis=1)
    if rotated:c=rotate(c,256,cuts=widths)
    if refine:
        c=refine_intervals(w,center,c,widths,storage,signed,refine)
    mat,tr=pack(c)
    q=query_norms(tr,t,widths,lead)
    if article is not None:
        q=(1.-article_weight)*q+article_weight*query_norms(tr,article,widths,lead)
    path=Path(str(model)+".dual")
    with path.open("wb") as f:fit_rows(w,mat,tr,q,f,widths,center,storage,lead,signed)
    if tail:append_suffix(path,w,t,lead)
    print(path,path.stat().st_size)
if __name__=="__main__":
    parser=argparse.ArgumentParser()
    parser.add_argument("model",type=Path)
    parser.add_argument("calibration",type=Path)
    parser.add_argument("--regularization",type=float)
    parser.add_argument("--no-rotate",action="store_true")
    args=parser.parse_args()
    start=time.perf_counter()
    ridge=args.regularization
    export(args.model,args.calibration,ridge,not args.no_rotate)
    print(f"elapsed={time.perf_counter()-start:.3f}")
