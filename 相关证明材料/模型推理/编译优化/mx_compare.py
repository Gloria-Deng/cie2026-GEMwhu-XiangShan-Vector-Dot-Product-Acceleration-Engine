"""Compare every row against a float32 accumulation of independently decoded GGUF blocks."""
from pathlib import Path
import csv,subprocess,numpy as np
src=Path(__file__).resolve().parent
base=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
data=base.parent/"gemwhu-final22"
out=base/"mx-tail"
x=np.fromfile(data/"rv-x.bin","i1").reshape(9,32)
d=np.fromfile(data/"rv-dx.bin","<f4")
inputs=np.column_stack((d.astype("<f2").view("u1").reshape(9,2),x.view("u1")))
book=np.array([0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12],"i1")
rows=[]
for model in ("raw","tuned"):
    if model=="raw":
        exp=np.fromfile(data/"rv-exp.bin","u1").reshape(864,9)
        codes=np.fromfile(data/"rv-nibbles.bin","u1").reshape(864,9,16)
        packed=np.concatenate((exp[...,None],codes),axis=-1)
    else:
        packed=np.fromfile(data/"rv-tuned.bin","u1").reshape(864,9,17)
        exp,codes=packed[:,:,0],packed[:,:,1:]
    val=book[np.concatenate([codes&15,codes>>4],axis=-1)].astype("i4")
    dot=np.sum(val*x,axis=-1,dtype="i4").astype("f4")
    weight=np.ldexp(np.ones_like(exp,"f4"),exp.astype("i4")-128)
    gold=np.add.accumulate(dot*(weight*d),axis=1)[:,[0,7,8]].T
    ref=data/("rv-y.bin" if model=="raw" else "rv-tuned-y.bin")
    if gold[-1].tobytes()!=ref.read_bytes():raise ValueError(model)
    image=out/(model+".bin")
    image.write_bytes(inputs.tobytes()+packed.tobytes())
    for vlen in (128,256,512):
        for lib in ("rv-original","rv-mx-fixed"):
            file=out/f"{model}-{vlen}-{lib}.bin"
            cmd=[base/"rv/usr/bin/qemu-riscv64-static","-cpu",f"rv64,v=true,vlen={vlen},vext_spec=v1.0",
              "-L",base/"rv/usr/riscv64-linux-gnu","-E","LD_LIBRARY_PATH="+str(base/lib/"bin"),out/"rv-mx",image,file]
            subprocess.run(cmd,check=True)
            y=np.fromfile(file,"<f4").reshape(3,864)
            for i,width in enumerate((32,256,288)):
                diffs=y[i].view("u4")!=gold[i].view("u4")
                row=dict(model=model,vlen=vlen,library=lib,columns=width,rows=len(y[i]),
                  changed=int(diffs.sum()),max_error=float(abs(gold[i]-y[i]).max()),top=int(y[i].argmax()),reference_top=int(gold[i].argmax()),
                  equals_8_blocks=int((y[i].view("u4")==gold[1].view("u4")).sum()) if i==2 else "")
                print(row,flush=True)
                if (lib=="rv-mx-fixed" or width==256) and row["changed"]:raise ValueError(row)
                rows.append(row)
with (src/"mx-tail.csv").open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=list(rows[0]))
    w.writeheader()
    w.writerows(rows)
