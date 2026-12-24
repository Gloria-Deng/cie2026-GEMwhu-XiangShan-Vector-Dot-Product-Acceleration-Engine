"""Q8_0 coordinates and block-local rotations for the Qwen output matrix."""
import struct
import numpy as np
import gguf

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
