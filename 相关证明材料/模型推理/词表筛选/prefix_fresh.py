"""Evaluate exported layouts on new 64-token prefixes without refitting."""
from prefix_export import read,root,audit,np,time,psutil,save,here
import csv
def evaluate():
    x=read("metric-fresh")
    data=[]
    for name,mark in [("prefix160","fresh"),("prefix160-balanced","balanced-fresh"),("prefix160-spectral","spectral-fresh")]:
        st=time.monotonic()
        program=dict(np.load(root/(name+".npz")))
        item=audit(program,mark,x)
        with (here/(name+"-fresh.csv")).open(encoding="utf8") as f:
            output=[(r["position"],r["token"],r["bits"],r["tail"]) for r in csv.DictReader(f)]
        if not data:reference=output
        if output!=reference:raise ValueError(name)
        data.append(dict(layout=name,**item,seconds=round(time.monotonic()-st,3),
                     peak_kib=psutil.Process().memory_info().peak_wset//1024))
        print(name,data[-1]["mean"],data[-1]["rows"],data[-1]["seconds"],data[-1]["peak_kib"],flush=True)
    save("prefix160-fresh-summary.csv",data)
if __name__=="__main__":evaluate()
