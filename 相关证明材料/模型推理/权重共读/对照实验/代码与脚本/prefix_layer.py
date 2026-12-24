"""One complete decoder layer, real history and four real inputs. Check outputs inside the program."""
from partition import folder,work,here,home,link,cut,dot,unpack,words,step_size,kv_size,layer_kv,blocks_per_layer
from shared import shared
import os,time,csv
def model(layer,direct,batch,shifted=False,half_pairs=False,math=False,eight=False,sixteen=False,merge=False,wide32=None):
    start=time.monotonic()
    name=f"prefill-{layer}-"+("sixteen" if sixteen else "eight" if eight else "math" if math else "fp16pair" if half_pairs else "shifted" if shifted else "direct" if direct else "original")+str(batch)
    if wide32:name=f"prefill-{layer}-{wide32}x{batch}"
    if merge:name=name[:-1]+"m"+name[-1]
    full=(work/"full.bin").read_bytes()
    def state(l):return b"".join(cut(work/"state.bin",(p*31+l)*words,words) for p in range(2,6))
    def kv(p):
        index=6*step_size+p*kv_size+layer*layer_kv
        return full[index:index+layer_kv]
    data=dict(part_input=state(layer),part_output=state(layer+1),part_past=kv(0)+kv(1),
              part_kv=b"".join(kv(i) for i in range(2,6)),norms=folder/"norm.bin",
              angles=home/"phase.bin",scales4=folder/"scale.bin")
    for sym,fn,z in [("matrix4","code",16),("index4","index",2)]:
        data[sym]=cut(folder/(fn+".bin"),layer*blocks_per_layer*z,blocks_per_layer*z)
    if shifted:
        from shifted import flip,rescale
        data["matrix4"]=data["matrix4"].translate(flip)
        data["scales4"]=rescale(data["scales4"])
    if half_pairs:
        from shifted import offsets_to_half
        data["index4"]=offsets_to_half(data["index4"],folder/"scale.bin")
        data["scales4"]=bytes(4)
        if wide32 and direct:
            from tile32 import unscaled
            data["index4"]=unscaled(data["index4"])
    if eight:
        if wide32 and wide32!="split32" and not wide32.endswith("16"):from tile32 import weave
        elif sixteen:from sixteen import kernel as wide,weave
        else:from eight import kernel as wide,weave
        data["matrix4"]=weave(data["matrix4"],64)
        data["index4"]=weave(data["index4"],8)
    backend=None
    if wide32 in ("dot48","pair48"):
        from dot48 import adjacent,lib
        if wide32=="pair48":from pair48 import lib
        data["matrix4"]=bytes(adjacent(data["matrix4"]))
        backend=lib
    def kernel(width):
        if wide32=="pair48":
            from pair48 import kernel
            return kernel(width,batch)
        if wide32=="dot48":
            from dot48 import kernel
            return kernel(width,batch)
        if wide32 and wide32.startswith("pipe"):
            from overlap_many import kernel
            return kernel(width,batch,8,int(wide32[-2:]))
        if wide32 and wide32.startswith(("flow","long","scales")):
            from overlap import kernel
            return kernel(width,batch,8,int(wide32[-2:]),wide32[:-2])
        if wide32:
            from tile32 import kernel
            return kernel(width,batch,split=wide32=="split32",direct=direct,reuse=wide32!="narrow32")
        if eight:return wide(width,batch,merge=merge)
        if batch>1:return shared(width,batch,direct,8,shifted,half_pairs)
        return dot(width) if direct else unpack(width,shifted=shifted,half_pairs=half_pairs)
    asm=kernel(18)+kernel(48)
    options=[f"-DBATCH={batch}","-fno-tree-loop-distribute-patterns"]
    if eight:options.append("-DTILE8")
    if wide32=="pair48":options.append("-DPAIR48")
    if math:
        asm+=(here.parents[1]/"21/exp21.S").read_text()+(here/"math30.S").read_text()
        options.append("-DVECTOR_MATH")
    r=link(name,layer,layer+1,2,full[2*step_size:],asm,data,direct,start,options,backend)
    r.update(input="1980 253 655 28",position="2 3 4 5",state_floats=4*576,kv_floats=4*384,lanes=batch,direct=int(direct))
    return r
if __name__=="__main__":
    os.chdir(work)
    with (here/"prefix-layer.csv").open("w",newline="") as f:
        for direct in (False,True):
            for width in (4,1,2):
                r=model(14,direct,width)
                w=csv.DictWriter(f,fieldnames=list(r))
                if not f.tell():w.writeheader()
                w.writerow(r);f.flush();print(r["name"],r["instructions"],flush=True)
