"""Execute a three-stage request (prefill, accepted proposals, rejected proposal) with paired Chisel writeback."""
import sys,os,time,csv,tempfile
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"18"))
import live_model as model
from smol_policy import read,samples
from live import save

def check(doc=121,variant="pairedgap",version="v15",length=24):
    label=f"live-pair48-indexed-96-{version}cache"
    out=here/("direct-"+variant+"-"+version+"-doc"+str(doc))
    folder=model.live.dest/label
    root=folder.parents[3]/"gemwhu-final24/paired-eight"/("direct-"+variant)
    cpu=root/"NEMU/build/riscv64-nemu-interpreter-so"
    case=("cqa" if doc>=64 else "story")+str(doc)
    checkfile=here.parent/"18/live"/(label+"-"+case+"-auto.csv")
    reference=read(checkfile)[0]
    prompt,expected=samples()[doc]
    opt=read(folder/"program.csv")[0]
    start=time.monotonic()
    with tempfile.TemporaryDirectory() as tmp:
        trace=Path(tmp)/"words.csv"
        os.environ.update(GEMWHU_WORDS=str(trace),GEMWHU_STREAM="1")
        got=model.run(opt,prompt,length,emulator=cpu)
        entries=read(trace)
    for k in ("label","generated","token_ids","first","continuation","instructions","proposed","accepted",
              "pairs","quads","widths","cache_checked"):
        if str(got[k])!=reference[k]:raise ValueError((k,got[k],reference[k]))
    if list(map(int,got["token_ids"].split()))!=expected[:length]:raise ValueError(doc)
    counts={r["op"]:int(r["instructions"]) for r in entries}
    for r in entries:
        n=counts[r["op"]]
        if int(r["words"])!=4*n or int(r["continuous"])!=n:raise ValueError(r)
    row=dict(label=label,variant=variant,doc=doc,prompt=len(prompt),generated=got["generated"],
             offered=got["proposed"],accepted=got["accepted"],rejected=int(got["proposed"])-int(got["accepted"]),
             rv64=got["instructions"],custom=sum(counts.values()),pair_init=counts["0x113"],pair_acc=counts["0x114"],
             checked_words=4*sum(counts.values()),compared_kv=got["cache_checked"],
             seconds=round(time.monotonic()-start,3),peak_kib=got["peak_kib"])
    save(Path(str(out)+"-ops.csv"),entries)
    save(out.with_suffix(".csv"),[row])
    print(row)

if __name__=="__main__":
    import argparse
    cli=argparse.ArgumentParser()
    cli.add_argument("--version",default="v15")
    cli.add_argument("--doc",type=int,default=121)
    cli.add_argument("--length",type=int,default=24)
    args=cli.parse_args()
    check(args.doc,version=args.version,length=args.length)
