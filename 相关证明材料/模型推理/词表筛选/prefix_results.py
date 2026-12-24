"""Extract Difftest completion, retired instructions, cycles and memory for each submitted program."""
from pathlib import Path
import os,re,csv,sys
here=Path(__file__).resolve().parent
base=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))

def load(file):
    with (here/file).open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))
def write(file,rows):
    with (here/file).open("w",newline="") as fp:
        writer=csv.DictWriter(fp,list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)
def readcore(folder,name,pc,nemu,reference,label):
    with (folder/(name+".txt")).open(errors="replace") as f:
        words=[x.strip() for x in f if any(s in x for s in ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt"))]
    full="\n".join(words)
    end=re.search(r"HIT GOOD TRAP at pc = (0x[0-9A-Fa-f]+)",full)
    if not end or int(end[1],16)!=int(pc,16) or "Difftest enabled" not in full:raise ValueError((name,full))
    mark=re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+)\s+cycleCnt\s*=\s*([\d,]+)",full)
    ins,cycles=[int(n.replace(",","")) for n in mark.groups()]
    if ins!=int(nemu)+6:raise ValueError((name,nemu,ins))
    seconds,peak=(folder/(name+".usage")).read_text().split()
    out=label+"-"+name+"-xs.txt"
    (here/out).write_text(full+"\n"+seconds+" "+peak+"\n",encoding="utf8")
    return dict(program=name,nemu=nemu,instructions=ins,cycles=cycles,reference=reference,
          saved_pct=round(100*(1-cycles/int(reference)),6),pc=end[1],difftest=1,seconds=seconds,peak_kib=peak,source=out)
def one(variant,positions):
    folder=base/"gemwhu-final17"/variant
    original={int(r["position"]):r for r in load("story-core.csv") if r["method"]=="metric"}
    rv={r["name"]:r for r in load(variant+"-rv.csv")}
    path=variant+"-core.csv"
    old={int(r["position"]):r for r in load(path)} if (here/path).is_file() else {}
    for position in positions:
        name=f"prefix-{position}"
        source=rv[name]
        outcome=readcore(folder,name,source["ok_pc"],source["instructions"],original[position]["cycles"],variant)
        item=dict(position=position,token=original[position]["token"],bits=original[position]["bits"],
            rows=source["rows"],**outcome)
        print(name,item["cycles"],item["saved_pct"])
        old[position]=item
    write(path,[old[k] for k in sorted(old)])
def model(names,variant="prefix160"):
    root=base/"gemwhu-final20"/variant
    ref={r["program"]:int(r["cycles"]) for r in load("ellipsoid-core.csv")}
    for r in load("../18/rejection-core.csv"):ref["reject-"+r["method"]]=int(r["cycles"])
    tests={r["name"]:r for r in load(variant+".csv")}
    if (here/(variant+"-rejection.csv")).exists():
        tests.update({r["name"]:r for r in load(variant+"-rejection.csv")})
    for r in (load("../18/prefix160-pairs.csv") if variant=="prefix160" else []):
        n=("reject-" if r["sample"]=="rejected" else "")+r["mode"]
        tests[n]=dict(tokens=r["tokens"],ram=r["ram"],ok_pc=r["pc"],kv_bytes=r["history_bytes"],instructions=r["instructions"])
    path=variant+"-model-core.csv"
    old={r["program"]:r for r in load(path)} if (here/path).is_file() else {}
    for name in names:
        source=tests[name]
        original=name.replace("share","paired")
        outcome=readcore(root,name,source["ok_pc"],source["instructions"],ref[original],variant+"-model")
        item=dict(tokens=source["tokens"],ram=source["ram"],kv_bytes=source["kv_bytes"],compared=original,**outcome)
        print(name,item["cycles"],item["saved_pct"])
        old[name]=item
    write(path,[old[k] for k in tests if k in old])
if __name__=="__main__":
    if sys.argv[1]=="model":model(sys.argv[2:])
    elif sys.argv[1]=="variant":model(sys.argv[3:],sys.argv[2])
    else:one(sys.argv[1],list(map(int,sys.argv[2:])))
