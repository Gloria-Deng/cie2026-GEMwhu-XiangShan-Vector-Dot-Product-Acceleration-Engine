"""Summarize exact candidate recovery and separate measured processor time from data volume."""
from pathlib import Path
import csv
from changed_bench import summarize,projection_read
from grammar_bench import summary
def load(p):
    with p.open(encoding="utf8") as f:return list(csv.DictReader(f))
def save(p,data):
    with p.open("w",newline="",encoding="utf8") as f:
        w=csv.DictWriter(f,fieldnames=data[0]);w.writeheader();w.writerows(data)
here=Path(__file__).resolve().parent
def collect(directory=here,prefix="changed",output="changed-models"):
    all_rows=[]
    for key in ("smol","pythia","gpt2"):
        name=directory/f"{prefix}-{key}"
        usage=load(name.with_name(name.name+"-cost.csv"))[0]
        rows=load(name.with_suffix(".csv"))
        groups=list(summarize(usage["arch"],rows))
        save(name.with_name(name.name+"-groups.csv"),groups)
        steps=len(rows)
        def sumf(k):return sum(float(r[k]) for r in rows)
        def cols(k):return sum(int(r[k]) for r in groups)
        if steps!=int(usage["steps"]) or cols("ranked")!=int(usage["tokens_checked"]):raise ValueError(name)
        all_rows.append(dict(**usage,missing_words=cols("missing_words"),ranks_changed=cols("different_rank"),
                beyond=cols("more_bytes"),
                edited_mean=round(sumf("affected")/steps,2),exact_mean=round(sumf("exact")/steps,2),
                read_pct=round(sum(float(r["pct"])*int(r["positions"]) for r in groups)/steps,4),
                cpu_ms=round((sumf("prep_us")+sumf("search_us"))/steps/1000,4),
                ref_ms=round(sumf("dense_us")/steps/1000,4)))
    save(here/(output+".csv"),all_rows)
    print({k:round(sum(float(r[k]) for r in all_rows),3) for k in ("steps","raw_checked","tokens_checked","changes","incomplete","missing_words","seconds")})
def grammar(prefix="grammar",keys=("smol","pythia","gpt2")):
    results=[]
    for key in keys:
        f=here/(prefix+"-"+key+".csv")
        if not f.exists():continue
        records=load(f)
        for r in records:
            if r["route"]=="index":r["bytes"]=projection_read(r["arch"],r)
        if set(r["task"] for r in records)=={"answer","number","line","record"}:
            save(f,records)
            save(f.with_name(f.stem+"-summary.csv"),list(summary(records)))
        for task in dict.fromkeys(r["task"] for r in records):
            filtered=[r for r in records if r["task"]==task]
            automatic=[r for r in filtered if r["option"]=="auto"]
            choices={r["option"] for r in filtered}
            if choices!={"auto","index","mask"}:raise ValueError((key,task,choices))
            def compact(rows):return [tuple(row[k] for k in ("request","mode","step","k","token","adjusted_top","returned","valid")) for row in rows]
            digest=compact(automatic)
            counts={}
            for route in ("mask","index","auto"):
                group=[r for r in filtered if r["option"]==route]
                if compact(group)!=digest:raise ValueError(key,route,task)
                counts[route]=round(sum(float(r["prep_us"])+float(r["search_us"]) for r in group)/len(group)/1000,4)
            def total(k):return sum(float(r[k]) for r in automatic)
            count=len(automatic)
            results.append(dict(model=key,grammar=task,steps=count,ranked=int(total("returned")),
                        shortage=sum(int(r["returned"])<int(r["k"]) for r in automatic),
                        skipped=sum(int(r["missed"])>0 for r in automatic),
                        enumerate=sum(r["route"]=="mask" for r in automatic),
                        mean_valid=round(total("valid")/count,2),exact=round(total("exact")/count,2),
                        read_pct=round(100*total("bytes")/total("dense"),5),
                        over=sum(int(r["bytes"])>int(r["dense"]) for r in automatic),
                        mask_ms=counts["mask"],index_ms=counts["index"],auto_ms=counts["auto"],
                        dense_ms=round(total("dense_us")/count/1000,4)))
    if results:save(here/(prefix+"-overview.csv"),results)
    print("grammars",len(results),{k:sum(r[k] for r in results) for k in ("steps","ranked","shortage","enumerate","skipped")})
if __name__=="__main__":
    collect()
    grammar()
