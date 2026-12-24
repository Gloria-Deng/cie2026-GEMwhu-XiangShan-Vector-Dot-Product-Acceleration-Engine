"""Compare complete generation without any prompt score exports."""
from cost_model import here,read,write,summarize
summarize()
costs={(r["folder"],r["method"]):r for r in read(here/"model_costs.csv")}
tokens={(r["folder"],r["method"]):r["tokens"] for r in read(here/"model_runs.csv")}
rows=[]
for stem in ["bos5","opening14","dialogue78","ending106","near_limit121"]:
    modes={"original":("live-"+stem+"-cost","f32_dot"),
           "cost":("live-"+stem+"-cost","f32_dot_spec"),
           "dense":("fast-"+stem+"-dense","f32_dot"),
           "grouped":("word-"+stem+"-grouped","f32_dot"),
           "shared":("word-"+stem+"-grouped","f32_dot_spec")}
    ref=tokens[modes["original"]]
    for mode,key in modes.items():
        if tokens[key]!=ref: raise ValueError(key)
        row=costs[key]
        n=int(row["nemu_instructions"])
        d=int(costs[modes["dense"]]["nemu_instructions"])
        rows.append(dict(story=stem,mode=mode,outputs=int(row["generated"]),ram=int(row["ram_bytes"]),
                         instructions=n,vs_dense_pct=round(100*(n/d-1),4)))
write(here/"tokens_only.csv",rows)
totals=[]
for mode in modes:
    subset=[r for r in rows if r["story"]!="bos5" and r["mode"]==mode]
    total=sum(r["instructions"] for r in subset)
    totals.append(dict(mode=mode,instructions=total,per_output=round(total/sum(r["outputs"] for r in subset)),
                       peak_ram=max(r["ram"] for r in subset)))
write(here/"tokens_only_summary.csv",totals)
print(totals,100*(totals[3]["instructions"]/totals[2]["instructions"]-1))
