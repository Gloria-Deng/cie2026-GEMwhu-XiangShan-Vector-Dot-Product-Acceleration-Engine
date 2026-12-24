"""Pair free generation by input, count delimiters, and report total and per-story costs."""
from statistics import median
from cost_model import read,write,here,summarize
def collect():
    summarize()
    costs={(r["folder"],r["method"]):r for r in read(here/"model_costs.csv")}
    tokens={(r["folder"],r["method"]):r["tokens"] for r in read(here/"model_runs.csv")}
    first={(r["folder"],r["method"]):r for r in read(here/"first_token.csv")}
    cases=["opening14","dialogue78","ending106","near_limit121"]
    rows=[]
    totals=[]
    for mode in ("greedy","fixed","adaptive","cost","grouped","shared"):
        group=[]
        for stem in cases:
            folder=stem+"-"+("cost" if mode=="greedy" else mode)
            if mode in ("grouped","shared"):
                folder=stem if stem in ("opening14","ending106") else stem+"-grouped"
            key=(folder,"f32_dot" if mode in ("greedy","grouped") else "f32_dot_spec")
            ref=(stem+"-cost","f32_dot")
            if key not in costs: print("pending",key); break
            if tokens[key]!=tokens[ref]: raise ValueError(key)
            x=costs[key]
            n=int(x["generated"])
            total=int(x["nemu_instructions"])
            delta=total/int(costs[ref]["nemu_instructions"])-1
            phase=first.get(key,{})
            group.append(dict(mode=mode,case=stem,outputs=n,generated_text_tokens=n-int(stem=="ending106"),
                drafted=int(x["drafted"]),accepted=int(x["accepted"]),ram=int(x["ram_bytes"]),
                instructions=total,per_output=total/n,vs_greedy_pct=round(100*delta,4),
                through_first=phase.get("through_first",""),after_first=phase.get("after_first","")))
        if len(group)!=len(cases): continue
        rows.extend(group)
        def add(k): return sum(r[k] for r in group)
        n=add("outputs")
        complete=all(r["through_first"] for r in group)
        totals.append(dict(mode=mode,outputs=n,stories=len(cases),instructions=add("instructions"),
            weighted_per_output=round(add("instructions")/n),median_per_output=round(median(r["per_output"] for r in group)),
            worst_change_pct=max(r["vs_greedy_pct"] for r in group),peak_ram=max(r["ram"] for r in group),
            drafted=add("drafted"),accepted=add("accepted"),
            through_first=sum(int(r["through_first"]) for r in group) if complete else "",
            after_first=sum(int(r["after_first"]) for r in group) if complete else ""))
    write(here/"independent.csv",rows)
    write(here/"independent_summary.csv",totals)
if __name__=="__main__": collect()
