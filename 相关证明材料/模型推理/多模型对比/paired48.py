"""Use identical four axes, ridge, calibration queries and grouping objective for U4 and U8."""
import os,sys,time,types,shutil,resource
from screen48_order import train,reorder,source,layout,work,origin,refname,here,read,save,execute
from axis_pack import pack_model
from transfer_axes import compact_module
other=work/("weighted-"+source(8,4).name)
def build():
    t=time.monotonic()
    other.mkdir(exist_ok=True)
    gguf=other/"pythia.gguf"
    if not gguf.exists():os.link(layout/gguf.name,gguf)
    trainer=types.ModuleType("paired_basis")
    exec(compile(compact_module(),"train.py","exec"),trainer.__dict__)
    setup=read(here/"pythia-axis-u4-weighted-fit.csv")[0]
    trainer.export(gguf,layout/"mixture.bin",float(setup["ridge"]),centered=True,cuts=(128,256,384),
       storage=8,lead=4,documents=work.parent/"wiki/pythia-calibrate.bin",article_weight=float(setup["article_share"]))
    pack_model(8,directory=other,width=4)
    for k in ("q8q","q8d","basisq","basisd","leading27"):
        with (other/"rv"/k).open("rb") as a,(origin/k).open("rb") as b:
            for block in iter(lambda:a.read(65536),b""):
                if b.read(len(block))!=block:raise ValueError(k)
            if b.read(1):raise ValueError(k)
    data=dict(calibration=setup["train_queries"],article_share=setup["article_share"],ridge=setup["ridge"],
        axes=4,bytes=(other/"pythia.gguf.dual").stat().st_size,
        seconds=round(time.monotonic()-t,3),peak_kib=resource.getrusage(resource.RUSAGE_SELF).ru_maxrss)
    save(here/"paired48-fit.csv",[data])
    print(data,flush=True)
def compare(order):
    if order=="same":shutil.copyfile(layout/"eight-joint8.order",other/"eight-same.order")
    directory=other/"rv" if order=="natural" else reorder(order,other,other/"rv")
    raw=(origin/(refname+".x")).read_bytes()
    ref=read(here/"pythia-article-inputs.csv")
    result=execute("article-paired-"+order,list(range(len(ref))),"u8a4"+("j" if order!="natural" else ""),directory,raw,ref)
    table=read(here/(result["program"]+".csv"))
    result.update(order=order,articles=len(set(r["category"] for r in table)))
    for k in ("second","third","exact","id_bytes"):result[k]=sum(int(r.get(k,0)) for r in table)
    path=here/"paired48.csv"
    old=read(path) if path.exists() else []
    save(path,[r for r in old if r["order"]!=order]+[result])
    print(result,flush=True)
if __name__=="__main__":
    for mode in sys.argv[1:] or ["build","train","joint8","same","natural"]:
        if mode=="build":build()
        elif mode=="train":train(8,other,"paired48-order-fit.csv")
        else:compare(mode)
