"""Generate a separate GGML index; do not replace any non-centered weights or tables."""
from transfer_axes import *
import types
def prepare(name,layout,storage=0,lead=0):
    tick=time.perf_counter()
    code=compact_module()
    ns=types.ModuleType("train_centered")
    exec(compile(code,"train_centered.py","exec"),ns.__dict__)
    cuts=tuple(map(int,layout.split("-")))
    label=name+("-center-" if not storage else f"-u{storage}-")+layout+(f"-a{lead}" if lead else "")
    parent=work/label
    parent.mkdir(exist_ok=True)
    path=parent/(name+".gguf")
    original=demo/"lean/broad.gguf" if name=="smol" else work/(name+".gguf")
    if not path.exists():os.link(original,path)
    source=demo/"smol/calibration.bin" if name=="smol" else work/(name+"-calibration.bin")
    ns.export(path,source,None,centered=True,cuts=cuts,storage=storage,lead=lead)
    w,t,_=model(name)
    rb=w.shape[1]
    index=Path(str(path)+".dual")
    row=dict(model=name,layout=layout,hidden=rb//34*32,vocab=len(w),calibration=len(t),bytes=index.stat().st_size,
             work_bytes=len(w)//4*32,extra_bytes=index.stat().st_size-16+len(w)//4*32,
             seconds=round(time.perf_counter()-tick,3),peak_kib=peak())
    save(label+"-index.csv",[row])
    print(row)
if __name__=="__main__":
    for label in sys.argv[2:]:
        layout,_,bits=label.partition("/")
        bits,_,lead=bits.partition("/")
        prepare(sys.argv[1],layout,int(bits or 0),int(lead or 0))
