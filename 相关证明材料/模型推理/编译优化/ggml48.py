"""Apply upstream GGML's generic and CPU-selected products to exactly the same two buffers."""
import csv,ctypes as c,struct,sys
from pathlib import Path
from sample48 import model,example
here=Path(__file__).resolve().parent
base=(Path(__file__).resolve().parents[2]/"本机依赖")
def avx_order(source):
    rows,blocks,count,weight,x,_=source
    fma=c.CDLL("libm.so.6").fmaf
    fma.restype=c.c_float
    fma.argtypes=[c.c_float]*3
    data=bytearray()
    for i in range(count):
        for j in range(rows):
            parts=[0.]*8
            for b in range(blocks):
                dw,*w=struct.unpack_from("<e16B",weight,18*(j*blocks+b))
                dx,*v=struct.unpack_from("<e32b",x,34*(i*blocks+b))
                for k in range(8):
                    d=sum((((w[t%16]>>(4*(k//4)))&15)-8)*v[t] for t in range(4*k,4*k+4))
                    parts[k]=fma(d,dw*dx,parts[k])
            for n in (4,2,1):
                parts=[c.c_float(parts[t]+parts[t+n]).value for t in range(n)]
            data+=struct.pack("<f",parts[0])
    return bytes(data)
def run(lib,case,source):
    cpu=c.CDLL(str(lib))
    cpu.ggml_cpu_init()
    rows,blocks,count,weight,x,expected=source
    matrix=c.create_string_buffer(weight)
    vec=c.create_string_buffer(x)
    out=(c.c_float*(count*rows))()
    results=[]
    lanes=avx_order(source)
    for flavor in ("generic","native","rvv48","dot48","tile32"):
        if flavor in ("generic","native"):
            dot=getattr(cpu,"ggml_vec_dot_q4_0_q8_0"+("_generic" if flavor=="generic" else ""))
            dot.restype=None
            dot.argtypes=[c.c_int,c.c_void_p,c.c_size_t,c.c_void_p,c.c_size_t,c.c_void_p,c.c_size_t,c.c_int]
            for i in range(count):
                for j in range(rows):
                    dot(32*blocks,c.byref(out,4*(i*rows+j)),0,c.byref(matrix,j*18*blocks),0,c.byref(vec,i*34*blocks),0,1)
            raw=bytes(out)
        else:
            raw=(base/"gemwhu-final23/column8"/case/(flavor+".out")).read_bytes()
        same=0
        maximum=0.
        max_ulp=0
        def ordered(word):return 0x80000000-(word&0x7fffffff) if word>>31 else 0x80000000+word
        for (a,),(b,),(x1,),(x2,) in zip(struct.iter_unpack("<I",expected),struct.iter_unpack("<I",raw),
                                          struct.iter_unpack("<f",expected),struct.iter_unpack("<f",raw),strict=True):
            same+=a==b
            maximum=max(maximum,abs(x1-x2))
            max_ulp=max(max_ulp,abs(ordered(a)-ordered(b)))
        best=lambda b:[max(range(rows),key=lambda j:struct.unpack_from("<f",b,4*(i*rows+j))[0]) for i in range(count)]
        r=dict(case=case,method=flavor,outputs=count*rows,same=same,max_abs=maximum,max_ulp=max_ulp,
               same_avx=sum(a==b for a,b in zip(struct.iter_unpack('<I',lanes),struct.iter_unpack('<I',raw),strict=True)),
               top_changed=sum(a!=b for a,b in zip(best(raw),best(expected))),top=" ".join(map(str,best(raw))))
        results.append(r)
        print(r,flush=True)
    return results
if __name__=="__main__":
    lib=Path(sys.argv[1]) if sys.argv[1:] else base/"gemwhu-final23/original/libggml-cpu.so.1.0.0"
    data=run(lib,"demo",example())+run(lib,"layer14",model(base/"gemwhu-final20/smol/block32"))
    with (here/"ggml48.csv").open("w",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=data[0]);writer.writeheader();writer.writerows(data)
