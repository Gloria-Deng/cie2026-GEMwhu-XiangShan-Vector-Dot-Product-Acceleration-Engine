"""Build the six-program deployment table from full requests with fixed attention code."""
import csv,os
from pathlib import Path
home=Path(__file__).resolve().parent
root=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
def read(key):
    with (home/(key+".csv")).open(encoding="utf-8") as f:return list(csv.DictReader(f))
def write(target,rows):
    with target.open("w",newline="",encoding="utf-8") as f:
        writer=csv.DictWriter(f,fieldnames=rows[0]);writer.writeheader();writer.writerows(rows)
def summary():
    profiles={"original":"outer4","expanded":"outer4","lookup":"outer4","single":"mxpacked",
              "share":"mxpacked","split":"mxpair"}
    quality={r["model"]:r for r in read("llama-quality") if r["threads"]=="1" and r["width"]=="1"}
    sizes={"q8":(root/"gemwhu-selection-202612/shared-q8.gguf").stat().st_size,
           "mixed":int(next(r["gguf"] for r in read("mixed-sizes") if r["kind"]=="attn2-tuned"))}
    catalog=[]; totals=[]
    for key in ("bos","pilot","once","bird","girl","pair","odd","long"):
        orig=read("deploy22-q8-"+key)[0]
        rows=read("deploy22-attn-"+key)
        merged={r["mode"].removeprefix("attn-"):r for r in [orig,*rows]}
        eq=merged["expanded"]
        for label,isa in profiles.items():
            r=merged[label]
            model="q8" if label=="original" else "mixed"
            if label!="original":
                if any(r[col]!=eq[col] for col in ("tokens","scores","kv_bytes")) or r["same_kv"]!="1":
                    raise ValueError((key,label))
            quality_ref=quality["q8_0" if model=="q8" else "attn2-tuned"]
            catalog.append(dict(case=key,model=model,mode=r["mode"],minimum_isa=isa,
                    prompt=r["prompt"],generated=r["generated"],ram=r["ram"],image=r["image"],
                    source_gguf=sizes[model],llama_ppl=round(float(quality_ref["ppl"]),7),
                    llama_change=round(float(quality_ref["q8_difference"]),7),
                    instructions=r["instructions"],kv_bytes=r["kv_bytes"],
                    tokens=r["tokens"],scores=r["scores"]))
        totals.append(dict(case=key,prompt=eq["prompt"],generated=eq["generated"],kv_bytes=eq["kv_bytes"],
                  **{name:merged[name]["instructions"] for name in profiles},
                  split_saved_pct=merged["split"]["saved_pct"],split_saved_ram=merged["split"]["saved_ram"],
                  first_changed_by_mxfp4=orig["first_changed_by_mxfp4"]))
    write(home.parent/"19/deploy22-catalog.csv",catalog)
    write(home/"deploy22-full.csv",totals)
    for k in profiles:
        total=sum(int(r[k]) for r in totals)
        ref=sum(int(r["expanded"]) for r in totals)
        print(k,total,round(100*(1-total/ref),6))
    for k in ("prompt","generated","kv_bytes"):print(k,sum(int(r[k]) for r in totals))
if __name__=="__main__":summary()
