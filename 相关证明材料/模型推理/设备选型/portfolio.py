"""Pick one GGML classifier layout within a data budget, with a prompt-level held-out comparison."""
from multi_choice import *
from multi_select import centered,cuts,storage,leading
variants={"smol":[],"pythia":["pythia-mean","pythia-wide-mean"],"gpt2":["gpt2-mean"]}

def projection_dir(name,arch):
    packed=storage(arch)
    if centered(arch):return work/(name+(f"-u{packed}-" if packed else "-center-")+"-".join(map(str,cuts(arch)))+(f"-a{leading(arch)}" if leading(arch) else ""))
    return work/(name+"-per-row-full")

def calibrate(name,packed=False,five=False,four=False):
    label=labels(name)
    order=list(dict.fromkeys(label))
    dev=set(order[::2])
    selected=[i for i,s in enumerate(label) if s in dev]
    index={j:i for i,j in enumerate(selected)}
    fitnames=[label[i] for i in selected]
    methods=[]
    available=[name]+variants[name]
    if packed:
        if name=="smol":available.append("smol-mean")
        available.extend((name+"-u6",name+"-u8"))
    if five:
        available.append(name+"-u5")
        available.extend({"smol":["smol-short-u5","smol-wide-u6"],"gpt2":["gpt2-axis-u5"],"pythia":["pythia-axis-u6"]}[name])
    if four:
        available.append(name+"-u4")
        if name=="pythia":available.append("pythia-axis-u4")
    for arch in available:
        shape=shapes[arch]
        bits=storage(arch)
        full,basis,_=costs(shape,bits)
        extra=shape[0]//32*34 if centered(arch) else 0
        folder=projection_dir(name,arch)
        levels=[3] if centered(arch) else range(4)
        for level in levels:
            path=folder/("ranking.csv" if centered(arch) else f"by{level}.csv")
            if not path.is_file():continue
            rows=read(path)
            if len(rows)!=3*len(label):continue
            choice=[dict(r,position=index[int(r["position"])]) for r in rows if int(r["position"]) in index]
            held=[r for r in rows if int(r["position"]) not in index]
            plans=candidates(arch,level,choice,fitnames)
            for option in plans:
                k=option["k"]
                seq=[r for r in held if int(r["k"])==k]
                used=[]
                for r in seq:
                    if option["method"]=="plain":
                        value=100.
                    elif option["target"]=="cpu":
                        value=100*float(r["index_us"])/(float(r["full_us"])+float(r["order_us"]))
                    elif option["method"]=="switch" and float(r["tail_ratio"])>option["limit"]:
                        value=100*(basis+full)/full
                    else:value=100*(read_cost(shape,r,bits,leading(arch))+extra)/full
                    used.append(value)
                avg=st.mean if option["target"]=="read" else st.median
                methods.append(dict(model=name,**option,test_prompts=len(order)-len(dev),test_points=len(seq),
                                    test_pct=round(avg(used),5),test_over=sum(v>100 for v in used),
                                    test_worst=round(max(used),5)))
    if not methods:raise ValueError(name)
    return methods

def compare(methods):
    for budget in sorted({int(p["extra_bytes"]) for p in methods}):
        for target in ("read","cpu"):
            for k in (1,5,20):
                selected=select(methods,k,budget,target)
                subset=[p for p in methods if p["extra_bytes"]<=budget and p["target"]==target and p["k"]==k]
                best=min(subset,key=lambda p:p["test_pct"])
                yield dict(budget=budget,**selected,best_arch=best["arch"],best_level=best["level"],
                           best_method=best["method"],best_pct=best["test_pct"],
                           gap_pp=round(selected["test_pct"]-best["test_pct"],5))
if __name__=="__main__":
    results=[];budgets=[]
    four="--four" in sys.argv
    five=four or "--five" in sys.argv
    packed=five or "--packed" in sys.argv
    label="portfolio-four" if four else "portfolio-five" if five else "portfolio-packed" if packed else "portfolio"
    for name in variants:
        entries=calibrate(name,packed,five,four)
        results.extend(entries)
        options=list(compare(entries))
        budgets.extend(options)
        for item in options[-6:]:
            print(name,item["target"],item["k"],item["arch"],item["method"],item["level"],item["test_pct"],item["gap_pp"])
    save(here/(label+"-options.csv"),results)
    save(here/(label+".csv"),budgets)
