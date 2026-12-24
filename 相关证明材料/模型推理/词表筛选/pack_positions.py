"""Prepare a list of independent images for the free WHU CPU partition."""
from pathlib import Path
import csv,tarfile,sys,zstandard
here=Path(__file__).resolve().parent
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final17")
def read(name):
    return list(csv.DictReader((here/(name+".csv")).open()))
def package(group):
    if group=="story":
        origin=root/"whu13-story"
        rows=read("story-images")
    elif group.startswith("tail8-"):
        origin=root/"lane-order/weave4-last"
        rows=read("late-weave4-last-"+group.split("-")[1])
    elif group.startswith("select-"):
        _,scheme,sample=group.split("-")
        origin=root/"lane-order"/(scheme if scheme.startswith("weave") else "rotated")
        if scheme=="rotate":
            inputs=read("rotate-rv-samples")
        else:inputs=read("issue-"+scheme+"-select")
        samples=["typical","heavy"] if sample=="both" else [sample]
        if scheme=="rotate":samples=["worst" if item=="heavy" else item for item in samples]
        rows=[r for r in inputs if r["example"].split("-")[-1] in samples]
        if len(rows)!=len(samples):raise ValueError(group)
    elif group=="rotate":
        origin=root/"lane-order/rotated"
        rows=[r for r in read("rotate-rv-samples") if r["example"] in ("rotate-typical","rotate-worst")]
    elif group=="rotatepeak":
        origin=root/"lane-order/rotated"
        rows=[r for r in read("rotate-rv-samples") if r["example"]=="rotate-peak"]
    elif group=="lane":
        origin=root/"lane-order/joint8"
        rows=[r for r in read("lane-rv-samples") if r["example"] in ("lane-typical","lane-worst")]
    elif group in ("general","generaltyp"):
        origin=root/"general"
        name="general-worst" if group=="general" else "general-typical"
        rows=[r for r in read("general-rv-samples")+read("general-dense-samples") if r["example"]==name]
        if len(rows)!=2:raise ValueError(name)
    elif group.startswith(("pipe16","pipe32")):
        origin=root.parent/"gemwhu-final20/smol/block32/parts"
        cases={"":["2","4"],"two":["2"],"four":["4"]}[group[6:]]
        rows=[r for r in read("../20/smol/"+group[:6]+"-layer") if r["lanes"] in cases]
        if len(rows)!=len(cases):raise ValueError(group)
    elif group.startswith(("flow","scales","long")):
        origin=root.parent/"gemwhu-final20/smol/block32/parts"
        rows=read("../20/smol/"+group+"-layer")
    elif group.startswith(("width16","width32","split32")):
        origin=root.parent/"gemwhu-final20/smol/block32/parts"
        key={"width16":"sixteenm","width32":"tile32m","split32":"split32m"}[group[:7]]
        cases={"":["1","4"],"single":["1"],"two":["2"],"four":["4"]}[group[7:]]
        rows=[r for r in read("../20/smol/"+key+"-layer") if r["lanes"] in cases]
        if len(rows)!=len(cases):raise ValueError(group)
    elif group.startswith("layers"):
        origin=root.parent/"gemwhu-final20/smol/block32/parts"
        start,end=map(int,group[6:].split("-"))
        rows=[r for r in read("../20/smol/parts") if start<=int(r["start"])<end]
        if not rows or sum(int(r["end_exclusive"])-int(r["start"]) for r in rows)!=end-start:raise ValueError(group)
    elif group.startswith("p70"):
        origin=root.parent/"gemwhu-final27/transfer/pythia-center-128-256-384/rv"
        cases=["typical","worst"] if group=="p70both" else [group[3:]]
        rows=[dict(r,name=r["program"]) for case in cases for r in read("../27/pythia-rv-"+case)]
        if len(rows)!=2*len(cases):raise ValueError(cases)
    elif group=="dual":
        origin=root.parent/"gemwhu-final20/dual20"
        rows=[r for r in read("../20/dual-rv") if r["name"].startswith("story2-")]
    elif group=="late":
        origin=root/"late"
        rows=[r for r in read("late-samples") if r["example"] in ("worst","p95")]
    else:
        origin=root/"balanced"
        rows=[r for r in read("balanced-samples") if r["example"] in ("worst","p95")]
        rows.sort(key=lambda r:(r["example"]!="worst",r["layout"]!="two"))
    folder=root/("queue-"+group)
    folder.mkdir(exist_ok=True)
    result=[]
    def image(label):
        where=root/"balanced" if label.startswith("bal-dense-general-") else origin
        return where/(label+".bin")
    for i,r in enumerate(rows):
        label=r["name"]
        path=image(label)
        result.append(dict(index=i,name=label,bytes=path.stat().st_size,instructions=r["instructions"],ok_pc=r["ok_pc"]))
    (folder/"names").write_text("".join(r["name"]+"\n" for r in result),newline="\n")
    with (here/f"whu-{group}.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(result[0]));w.writeheader();w.writerows(result)
    dst=folder/"selection.tar.zst"
    options=zstandard.ZstdCompressionParameters.from_level(4,window_log=26)
    with dst.open("wb") as f,zstandard.ZstdCompressor(compression_params=options).stream_writer(f) as data:
        with tarfile.open(fileobj=data,mode="w|") as archive:
            for path in [folder/"names",here/"position.sbatch",*sorted(image(r["name"]) for r in result)]:
                archive.add(path,arcname=path.name,recursive=False)
    print(group,len(result),sum(r["bytes"] for r in result),dst.stat().st_size)
if __name__=="__main__":package(sys.argv[1])
