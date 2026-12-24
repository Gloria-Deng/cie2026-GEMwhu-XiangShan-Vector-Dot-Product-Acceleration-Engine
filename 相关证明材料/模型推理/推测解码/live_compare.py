"""Compare the interactive decoder on the same requests including the price of rejected guesses."""
from smol_policy import read,save,here,samples,trim
from collections import defaultdict

def collect(version="v3fit"):
    rows=[]
    data=samples()
    for file in sorted((here/"live").glob("*"+version+"-*-serial.csv")):
        ref=read(file)[0]
        case=ref["case"]
        group=[ref]
        for mode in ("auto","early"):
            path=file.with_name(file.name.replace("-serial.csv","-"+mode+".csv"))
            if path.exists():group+=read(path)
        for record in group:
            for k in ("label","generated","inputs","token_ids","cache_checked","ram"):
                if ref[k]!=record[k]:raise ValueError(case,k)
            widths=list(map(int,record["widths"].split()))
            charge=defaultdict(int)
            i=0
            while i<len(widths):
                w=widths[i]
                j=i+1
                while j<len(widths) and widths[j]==0:j+=1
                charge[f"n{w}"]+=1
                if j-i<w:charge["reject"]+=1
                charge["extra"]+=w-(j-i)
                i=j
            def saving(k):return round(100*(1-int(record[k])/int(ref[k])),5)
            prompt=list(map(int,record["inputs"].split()))
            tokens=list(map(int,record["token_ids"].split()))
            if case.startswith(("story","cqa")):
                doc=int(case[5:] if case.startswith("story") else case[3:])
                p,g=data[doc]
                case=("story" if doc<64 else "cqa")+str(doc)
                if p!=prompt or g[:len(tokens)]!=tokens:raise ValueError(case)
            rows.append(dict(case=case,mode=record["pairing"],inputs=len(prompt),generated=len(tokens),
                before_repeat=trim(tokens),single=charge["n1"],pairs=charge["n2"],four=charge["n4"],
                proposed=record["proposed"],accepted=record["accepted"],rejected_batches=charge["reject"],
                wasted=charge["extra"],first=record["first"],decode=record["continuation"],
                total=record["instructions"],decode_saved_pct=saving("continuation"),saved_pct=saving("instructions"),
                checked_kv_bytes=record["cache_checked"],seconds=record["seconds"],peak_kib=record["peak_kib"]))
    if rows:save(version.replace("fit","")+"-compare.csv",rows)
    for r in rows:print(r["case"],r["mode"],r["total"],r["decode_saved_pct"],r["saved_pct"])
if __name__=="__main__":
    import sys
    collect(*sys.argv[1:])
