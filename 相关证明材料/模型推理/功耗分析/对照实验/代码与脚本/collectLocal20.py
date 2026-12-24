from pathlib import Path
import csv,sys,shutil
study=Path("相关证明材料/决赛研究").resolve()
sys.path.insert(0,str(study/"26"))
from replay27 import compare_machine
d=study/"24"
ws=((Path(__file__).resolve().parents[2])/"gemwhu-final24")
h=((Path(__file__).resolve().parents[2])/"gemwhu-final25/whu1220")
def read(path):
 with path.open(encoding="utf-8-sig") as fp:return list(csv.DictReader(fp))
def save(path,rows):
 with path.open("w",encoding="utf8",newline="") as fp:
  w=csv.DictWriter(fp,rows[0])
  w.writeheader();w.writerows(rows)
def resolve(kind,m):
 if kind=="tile":return h/"once"/m
 if m in ("distinct-rvv","select2-vdot8"):return h/"first"/m
 return ws/{"select":"selector1220","model":"model-1220","scan":"scan1220"}[kind]
def collect(kind):
 table=d/("fixed8-"+kind+"-core.csv")
 path=d/("fixed8-"+kind+"-usage.csv")
 ref=d/("fixed8-"+kind+("-first.csv" if kind=="tile" else "-nemu.csv"))
 available=[]
 expected=[]
 for r in read(ref):
  name=r["method"]
  if kind=="scan" and name.startswith("select-"):continue
  if kind=="tile" and r["case"]!="once":continue
  expected.append(name)
  src=resolve(kind,name)
  file=src/(name+"-core.csv")
  use=src/("capture.usage" if h in src.parents else name+"-core.usage")
  if not (file.is_file() and file.stat().st_size and use.is_file() and use.stat().st_size):continue
  row,=read(file)
  r.pop("seconds",None)
  if any(row[k]!=v for k,v in r.items()):raise ValueError(kind,name,{k:(v,row.get(k)) for k,v in r.items() if row.get(k)!=v})
  if use.read_text().startswith("Command"):raise ValueError(name,use.read_text()[-120:])
  dest="fixed8-"+("tile-" if kind=="tile" else "model-")+name+"-xs.txt"
  shutil.copyfile(src/(name+"-xs.txt"),d/dest)
  item=dict(r,**{k:row[k] for k in ("instructions","cycles","core_seconds","peak_kib")},source=dest)
  compare_machine(table,item)
  available.append(item)
 print(kind,len(available),"/",len(expected)," ".join(r["method"]+"="+r["cycles"] for r in available))
 if available:
  usage=[r for r in read(path) if not r["task"].startswith("core-")]
  for r in available:
   name=r["method"]; src=resolve(kind,name)
   use=src/("capture.usage" if h in src.parents else name+"-core.usage")
   sec,peak=use.read_text().split()
   usage.append(dict(task="core-"+name,seconds=sec,peak_kib=peak))
  save(path,usage)
 if len(available)==len(expected):
  save(table,available)
  print(table.name,round(sum(float(r["core_seconds"]) for r in available),2),max(int(r["peak_kib"]) for r in available))
for kind in ("model","select","scan","select2","tile"):collect(kind)
