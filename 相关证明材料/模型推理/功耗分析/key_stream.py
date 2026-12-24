"""Record real K projections in the existing request without modifying the RV64 image."""
import os,tempfile,sys,subprocess as sp,struct,time
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
os.environ["GEMWHU_OBSERVE"]="1"
import live_model as model
from smol_policy import read,samples
from live import save
from balanced_rv import source,apps
directory=model.live.home.parents[1]/"gemwhu-final25/requests"
directory.mkdir(parents=True,exist_ok=True)
unit=model.live.home.parents[1]/"gemwhu-final24/paired-eight/direct-pairedgap"
cpu=unit/"NEMU/build/riscv64-nemu-interpreter-so"
matrix=model.live.folder/"keys32/dot48-b1-rtl-packed"
item=struct.Struct("<I16s48x")

def record(doc,mode,length=24,version="v15"):
    label=f"live-pair48-indexed-96-{version}cache"
    name=f"{version}-{doc}-{mode}"
    prompt,expected=samples()[doc]
    opt=read(model.live.dest/label/"program.csv")[0]
    opt["pairing"]=mode
    os.environ.update(KEY_MATRIX=str(matrix),KEY_PORTS=str(directory/(name+".bin")),
                      KEY_COUNTS=str(directory/(name+".counts")))
    with tempfile.TemporaryDirectory() as tmp:
        exe=Path(tmp)/"loader"
        sp.run(["gcc","-O3","-rdynamic","-I",apps.parent/"results/vdot_full_core_20261102",
                "-x","c","-",here/"key_stream.c","-ldl","-o",exe],input=source,text=True,check=True)
        model.live.runner=exe
        got=model.run(opt,prompt,length,emulator=cpu)
    if list(map(int,got["token_ids"].split()))!=expected[:length]:raise ValueError(name)
    saved=here.parent/"18/live"/(label+("-cqa" if doc>=64 else "-story")+str(doc)+"-"+mode+".csv")
    if saved.exists():
        ref=read(saved)[0]
        for key in ("instructions","widths","token_ids","cache_checked","proposed","accepted","first","continuation"):
            if str(got[key])!=ref[key]:raise ValueError((key,got[key],ref[key]))
    calls,selected=map(int,(directory/(name+".counts")).read_text().split())
    pair=got["pairs"]
    singles=got["widths"].split().count("1")
    prompt_words=len(prompt)//2*3456
    expected_count=prompt_words+3456*(pair+singles)
    print(name,calls,selected,expected_count,got["widths"],flush=True)
    if selected!=expected_count:raise ValueError(selected)
    tags=list(map(int,got["widths"].split()))
    groups=[("prefill",4,4)]*(len(prompt)//4)
    groups+=[("single",1,1) if k==1 else ("accepted",2,2) if i+1<len(tags) and tags[i+1]==0 else ("rejected",2,1)
             for i,k in enumerate(tags) if k>0]
    truth=matrix.read_bytes()
    weights=sorted(truth[i:i+16] for i in range(0,len(truth),16))
    rows=[]
    pos=0
    with (directory/(name+".bin")).open("rb") as f:
        for status,width,kept in groups:
            n=3456*(2 if width==4 else 1)
            start=f.tell()//68
            stream=list(item.iter_unpack(f.read(n*68)))
            if sorted(w for op,w in stream)!=sorted(weights*(n//3456)):raise ValueError((pos,status))
            codes=set(op for op,w in stream)
            if codes!=({0x110,0x111,0x112} if width==1 else {0x113,0x114}):raise ValueError((pos,status,codes))
            rows.append(dict(pos=pos,phase=status,width=width,kept=kept,begin=start,operations=n))
            pos+=kept
        if f.read(1) or pos!=len(prompt)+length-1:raise ValueError(pos)
    save(here/("key-"+name+"-groups.csv"),rows)
    report=dict(name=name,doc=doc,prompt=len(prompt),output=length,rv64=got["instructions"],first=got["first"],
                custom=calls,k_ops=selected,serial=singles,pair=pair,accepted=got["accepted"],kv=got["cache_checked"],
                seconds=got["seconds"],peak_kib=got["peak_kib"])
    save(here/("key-"+name+".csv"),[report])
    print(report,flush=True)
if __name__=="__main__":record(int(sys.argv[1]),sys.argv[2])
