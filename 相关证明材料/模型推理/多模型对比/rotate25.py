"""Stream Q8 rows through the inverse of the stored transform. Pack each row twice in GGML Q4_0."""
from head25_try import np,ct,work,peak,norm,time,unpack,encode
from transfer_axes import MatrixReader
from contextlib import ExitStack
import struct,zlib
root=work/"qwen25"
def up(x):return np.nextafter(x.astype("<f2"),np.float16(np.inf))
def build():
    tic=time.monotonic()
    matrix={t.name:t for t in MatrixReader(root/"qwen.gguf").tensors}["output.weight"]
    d,n=map(int,matrix.shape)
    rb=d//32*34
    w=matrix.data.reshape(n,rb)
    with (root/"qwen.gguf.dual").open("rb") as f:
        name,check,width=struct.unpack("<8sII",f.read(16))
        if name!=b"GWcode5\0" or width!=d or check!=zlib.crc32(w):raise ValueError("incompatible projection")
        f.seek(80)
        raw=np.fromfile(f,"u1",rb*d).reshape(d,rb)
        f.seek(12,1)
        origin=np.fromfile(f,"u1",rb).reshape(1,rb)
    B=unpack(raw,d).astype("f8")
    inv=np.linalg.inv(B)
    center=unpack(origin,d).astype("f8")
    lib=ct.CDLL(str(root/"refine25.so"))
    fn=lib.refine25
    fn.argtypes=[ct.c_int]+[ct.c_void_p]*3
    fn.restype=None
    gamma=8.e-6
    bnorm=np.linalg.norm(B)
    cnorm=np.linalg.norm(center)
    errors=np.empty((2,2,n),"<f2")
    allowance=0.
    with ExitStack() as files:
        outputs=[files.enter_context((root/("qwen."+tag)).open("wb")) for tag in ("rotate4","rotatefit4")]
        for f in outputs:
            f.write(struct.pack("<6I",0x31484c42,d,n,4,2,check))
            origin.tofile(f)
            f.write(struct.pack("<d",0.0))
            raw.tofile(f)
        for start in range(0,n,768):
            sl=slice(start,min(n,start+768))
            x=unpack(w[sl],d).astype("f8")
            v=(x-center)@inv
            vf=np.ascontiguousarray(v,dtype="f4")
            r=vf.astype("f8")
            delta=norm(x-center-r@B)
            allowance=max(allowance,np.max(delta+gamma*(norm(x)+cnorm+norm(r)*bnorm)))
            packed,hat=encode(4,vf)
            for j,f in enumerate(outputs):
                if j:
                    h=np.empty_like(vf)
                    fn(len(vf),vf.ctypes.data,packed.ctypes.data,h.ctypes.data)
                    hat=h.astype("f8")
                packed.tofile(f)
                nh=norm(hat)
                errors[j,0,sl]=up(norm(r-hat)+gamma*nh+1.e-6)
                errors[j,1,sl]=up((1.+gamma)*nh+1.e-6)
        for j,f in enumerate(outputs):
            errors[j].tofile(f)
            print(j,f.tell(),allowance,float(errors[j,0].astype("f8").mean()),flush=True)
            f.seek(24+rb)
            f.write(struct.pack("<d",allowance+1.e-9))
    print("packed",round(time.monotonic()-tic,3),peak(),flush=True)
if __name__=="__main__":build()
