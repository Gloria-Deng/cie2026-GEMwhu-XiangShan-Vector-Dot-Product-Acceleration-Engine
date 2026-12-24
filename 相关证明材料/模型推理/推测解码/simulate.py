"""Forecast incremental NEMU work, using only observed state when choosing a width."""
import csv
from pathlib import Path
from itertools import groupby
here=Path(__file__).resolve().parent

def simulate(rows,policy):
    pos=0
    debt=0
    trace=[]
    while pos<len(rows):
        r=rows[pos]
        history=int(r["pos"])
        remaining=int(r["remaining"])
        single=15800+30*history
        width=1
        attempts=0
        limit=min(4,remaining-1)
        reason="margin"
        if policy=="greedy" or debt>0:
            limit=1
            reason="skip"
        while width<limit:
            margin=float(r[f"margin{width-1}"])
            attempts+=1
            threshold=0 if policy=="fixed" else .5
            if policy in ("cost","strict","short","only_margin"):
                threshold={"cost":1.5,"strict":2.5,"short":1.0,"only_margin":1.5}[policy] if history>=32 else .5
            if margin<threshold:
                break
            width+=1
            if policy in ("cost","strict","short","only_margin") and history>=32 and margin<3:
                reason="stop_after_one"
                break
        kept=1
        while kept<width and int(r[f"hit{kept-1}"]): kept+=1
        cost=single if width==1 else int(width*(6300+30*history)+5050+1490*width+288*kept)
        cost+=1690*attempts
        if policy in ("cost","strict","short"):
            if reason=="skip":
                debt=max(0,debt-single)
            else:
                debt=max(0,cost-kept*single) if cost*4>5*kept*single else 0
        trace.append(dict(case=r["case"],policy=policy,start=history,width=width,kept=kept,
                          attempts=attempts,est_thousands=cost,debt=debt,reason=reason))
        pos+=kept
    return trace

def write(name,records):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(records[0]))
        w.writeheader()
        w.writerows(records)

if __name__=="__main__":
    rows=list(csv.DictReader((here/"proposals.csv").open()))
    summary=[]
    detail=[]
    for case,items in groupby(rows,lambda r:r["case"]):
        items=list(items)
        for name in ("greedy","fixed","adaptive","short","cost","strict","only_margin"):
            trace=simulate(items,name)
            detail.extend(trace)
            cost=sum(r["est_thousands"] for r in trace)
            if name=="greedy": single=cost
            summary.append(dict(case=case,policy=name,thousands=cost,change_pct=round(100*(cost/single-1),2),
                         attempts=sum(r["attempts"] for r in trace),discard=sum(r["width"]-r["kept"] for r in trace),
                         **{"width"+str(n):sum(r["width"]==n for r in trace) for n in range(1,5)}))
    write("policy_estimates.csv",summary)
    write("policy_choices.csv",detail)
