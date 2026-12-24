"""Separate the prefix producing word one from the 26 subsequent free-running positions."""
from results import folder,read,save,pair
import statistics
labels=["offset-story-indexed","fp16pair-story-indexed","math-story-indexed","combined-story-indexed",
        "rotated-story-indexed","eight-story-indexed","weave4-story-indexed","sixteen-story-indexed",
        "tile32-story-indexed","direct32-story-indexed","dot48-story-indexed","dot48-four-story-indexed","dot48-tail64-story-indexed","split32-story-indexed",
        "vector-story-indexed","direct-math-story-indexed"]
def compare(key):
    records=read(folder/(key+".csv"))
    cost=read(folder/(key+"-run.csv"))[0]
    values=[int(x["instructions"]) for x in records]
    if len(values)!=32 or sum(values)!=int(cost["instructions"]):raise ValueError(key)
    if any(a["token"]!=b["input"] for a,b in zip(records[5:],records[6:])):raise ValueError(key)
    return dict(program=key,inputs=6,outputs=27,prefix=sum(values[:6]),suffix=sum(values[6:]),
        per_next=round(sum(values[6:])/26,3),median=statistics.median(values[6:]),worst=max(values[6:]),
        full_rows_after_prompt=round(statistics.mean(int(r["rows"]) for r in records[6:]),3),
        instructions=sum(values),ram=cost["ram"],seconds=cost["seconds"],peak_kib=cost["peak_kib"])
def main():
    baseline=compare(labels[0])
    result=[]
    for key in labels:
        if not (folder/(key+"-run.csv")).exists():continue
        pair(labels[0],key)
        r=compare(key)
        for k in ("prefix","suffix","instructions"):
            r[k+"_saved_pct"]=round(100*(1-r[k]/baseline[k]),5)
        result.append(r)
    save("phases.csv",result)
if __name__=="__main__":main()
