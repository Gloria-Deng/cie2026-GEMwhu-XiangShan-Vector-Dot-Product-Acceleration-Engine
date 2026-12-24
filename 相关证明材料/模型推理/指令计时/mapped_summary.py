"""Summarize each synthesized DotControl using identical constraints and the nominal library."""
import csv,re,shutil
from paths import base,here
from quiet_report import read,save
def collect():
    dest=here/"timing/mapped"
    dest.mkdir(exist_ok=True)
    results=[]
    for area in read(here/"quiet-area.csv"):
        name=area["variant"]
        folder=base/name
        report=folder/"paths-mapped.txt"
        if not report.is_file():continue
        shutil.copyfile(report,dest/(name+".txt"))
        body=report.read_text()
        net=(folder/"mapped.v").read_text()
        clocks=re.findall(r"fmax = ([\d.]+)",body)
        def describe(item):
            m=re.search(r"DFF_X\d+\s+"+re.escape(item)+r"\s*\(.*?\.Q\((.*?)\)",net,re.S) if item.startswith("_") else None
            return m[1].replace("\\dot.","").replace(" ","") if m else item
        row=dict(variant=name,area_um2=area["area_um2"],registers=area["ff"],reg_mhz=clocks[0],ports_mhz=clocks[1])
        for tag in ["INTERNAL","ENTRANCE","EXIT","HOLD"]:
            part=body.split("\n"+tag+"\n",1)[1].split("slack (",1)[0].rstrip()
            src,tgt=[describe(re.search(s+r": (\S+)",part)[1]) for s in ("Startpoint","Endpoint")]
            slack=float(part.split()[-1])
            row[tag.lower()]=round(10-slack,6) if tag!="HOLD" else slack
            row[tag.lower()+"_path"]=src+" -> "+tgt
        row["seconds"],row["peak_kib"]=(folder/"paths-mapped.cost").read_text().split()
        results.append(row)
    save("timing/mapped.csv",results)
if __name__=="__main__":collect()
