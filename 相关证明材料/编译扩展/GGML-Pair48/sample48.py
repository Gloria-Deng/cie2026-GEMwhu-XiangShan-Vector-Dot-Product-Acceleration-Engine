"""Export a host-packed matrix and the independently computed binary32 answers."""
import ctypes,random,struct,sys
from pathlib import Path

def example():
    rows,blocks,steps=19,3,2
    rng=random.Random(4814)
    w=b"".join(struct.pack("<e",rng.choice([.125,.25,-.125,-.25]))+rng.randbytes(16) for _ in range(rows*blocks))
    x=b"".join(struct.pack("<e",rng.choice([.125,.5]))+rng.randbytes(32) for _ in range(steps*blocks))
    ref=bytearray()
    for i in range(steps):
        for r in range(rows):
            result=0.
            for b in range(blocks):
                dw,*u=struct.unpack_from("<e16B",w,(r*blocks+b)*18)
                dx,*v=struct.unpack_from("<e32b",x,(i*blocks+b)*34)
                result+=dw*dx*sum(((u[j%16]>>(4*(j//16))&15)-8)*a for j,a in enumerate(v))
            ref+=struct.pack("<f",result)
    return rows,blocks,steps,w,x,bytes(ref)
def model(root):
    rows,blocks,steps=192,18,4
    with (root/"row.bin").open("rb") as f:
        f.seek((14*110592+576*18)*18)
        w=f.read(rows*blocks*18)
    key=root/"keys32"
    x=(key/"dot48-b1-ins").read_bytes()
    x=b"".join(x[i*640:i*640+612] for i in range(4))
    y=(key/"dot48-b1-expected").read_bytes()
    if len(sys.argv)>2:steps=int(sys.argv[2])
    return rows,blocks,steps,w,x[:steps*blocks*34],y[:steps*rows*4]
def prepare():
    rows,blocks,steps,w,x,answer=model(Path(sys.argv[1])) if len(sys.argv)>1 else example()
    lib=ctypes.CDLL("./host48.so")
    for fn in (lib.pack48,lib.project48):
        fn.restype=None
        fn.argtypes=[ctypes.c_size_t]*2+[ctypes.c_void_p]*(2 if fn==lib.pack48 else 3)
    packed=ctypes.create_string_buffer(80*((rows+3)//4)*blocks)
    lib.pack48(rows,blocks,w,packed)
    for i in range(steps):
        result=ctypes.create_string_buffer(4*rows)
        lib.project48(rows,blocks,packed,x[34*blocks*i:],result)
        if result.raw!=answer[i*4*rows:(i+1)*4*rows]:raise ValueError(("projection",i))
    Path("original.data").write_bytes(w)
    data='.section .rodata,"a",@progbits\n'
    for name,raw in (("packed",packed.raw),("queries",x),("expected",answer)):
        Path(name+".data").write_bytes(raw)
        data+=f'.global {name}\n.balign 64\n{name}: .incbin "{name}.data"\n'
    Path("data48.S").write_text(data)
    Path("shape48.h").write_text(f"enum {{ ROWS={rows}, BLOCKS={blocks}, STEPS={steps} }};\n")
    print(rows*steps,"FP32 outputs agree;",len(w),"bytes of Q4_0 packed as",len(packed.raw))
if __name__=="__main__":prepare()
