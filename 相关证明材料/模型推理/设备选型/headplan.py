"""Pick an exact Q8 head by measured rows read, without expanding the original table."""
from inventory import here,read,write
from statistics import mean
import argparse

def options():
    for r in read(here.parent/"17/identical.csv"):
        if not r["model"].endswith("-Q8"): continue
        raw=int(r["raw_bytes"])
        packed=int(r["payload_with_maps"])
        full=int(r["rows"])
        n=int(r["padded"])
        bands=(n-7168+255)//256+1
        table=2*bands+4*17*(bands-1)
        if r["model"]=="Stories15M-Q8":
            samples=[int(a["rows"]) for a in read(here.parent/"17/radius-inputs.csv") if a["sample"]!="embedding"]
        else:
            samples=[int(a["rows"]) for a in read(here.parent/"17/axis-transfer.csv") if float(a["direction"])==-.0625]
        if r["model"]=="Stories15M-Q8":
            axis=read(here.parent/"17/ellipsoid-radius-inputs.csv")[:len(samples)]
            if [int(a["original"]) for a in axis]!=samples:raise ValueError("paired queries")
            rank=int(axis[0]["directions"])
            bands_axis=1+(n-6912+63)//64
            size_axis=2*bands_axis+4*17*(bands_axis-1)+306*rank+8*(rank+1)
        for output in ("greedy","scores"):
            for kind,size,rows in [("dense",raw,full),("unique",packed,n),("bounded",packed+table,mean(samples))]:
                if kind=="bounded" and output=="scores": continue
                yield dict(model=r["model"],output=output,kind=kind,bytes=size,
                           rows=round(rows,2),samples=len(samples),tokens=full,unique=int(r["unique"]),
                           extra_table=table if kind=="bounded" else 0)
            if output=="greedy" and r["model"]=="Stories15M-Q8":
                yield dict(model=r["model"],output=output,kind="ellipsoid",bytes=packed+size_axis,
                           rows=round(mean(int(a["rows"])+rank for a in axis),2),samples=len(axis),
                           tokens=full,unique=int(r["unique"]),extra_table=size_axis)
def choose(rows,model,output,capacity):
    candidates=[r for r in rows if r["model"]==model and r["output"]==output and r["bytes"]<=capacity]
    raw=next((r["bytes"] for r in candidates if r["kind"]=="dense"),capacity)
    candidates=[r for r in candidates if r["bytes"]<=raw]
    return min(candidates,key=lambda r:(r["rows"],r["bytes"]),default=None)
if __name__=="__main__":
    parser=argparse.ArgumentParser()
    parser.add_argument("--model")
    parser.add_argument("--target",choices=["storage","rv64"],default="storage")
    parser.add_argument("--requests",type=int,choices=range(1,5),default=1)
    parser.add_argument("--profile",choices=["story","mixed"],default="story")
    parser.add_argument("--sample",choices=["typical","worst","p95","miss","code","best","peak"])
    parser.add_argument("--metric",choices=["instructions","traffic","ram","cycles"],default="instructions")
    parser.add_argument("--output",choices=["greedy","scores"],default="greedy")
    parser.add_argument("--capacity",type=int,default=22000000)
    args=parser.parse_args()
    if args.target=="rv64":
        import head_rv
        if args.output!="greedy" or args.model not in (None,head_rv.model):
            parser.error("RV64 程序选择仅包括已实测的 SmolLM2-135M-Q8 贪心选词")
        if args.sample:
            import sample19
            if args.requests!=1:parser.error("单位置样本只适用于单请求")
            candidate,reason=sample19.select(sample19.candidates(),args.capacity,args.profile,args.sample,args.metric)
            if candidate:
                print("输入位置",candidate["position"],"程序",candidate["method"],"测量",candidate["measured_by"] or "NEMU")
        else:
            candidate,reason=head_rv.choose(head_rv.candidates(),args.capacity,args.profile,args.requests,args.metric)
        if not candidate:
            print(reason)
        else:
            print(candidate["folder"]+"/"+candidate["image"],"RAM",candidate["ram"],"B",args.metric,candidate[args.metric],
                  "样例数",1 if args.metric=="cycles" else candidate["samples"],reason)
        raise SystemExit
    args.model=args.model or "Stories15M-Q8"
    data=list(options())
    write("headplan.csv",data)
    pick=choose(data,args.model,args.output,args.capacity)
    print(pick if pick else "可用词表空间不足或尚无该模型的结果")
