"""Report the internal and boundary paths separately after extraction of parasitics."""
import os,re,csv,sys
from pathlib import Path
here=Path(__file__).resolve().parent
base=Path(os.getenv("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final24"
def get(mode):
    f=base/mode
    timing=(f/"paths.txt").read_text()
    circuit=(f/"routed.v").read_text()
    route=(f/"route.txt").read_text()
    speed=re.findall(r"fmax = ([\d.]+)",timing)
    def name(s):
        if not s.startswith("_"):return s
        m=re.search(r"DFF_X\d+\s+"+s+r"\s*\(.*?\.Q\((.*?)\)",circuit,re.S)
        return m[1].replace("\\dot.","").replace(" ","") if m else s
    values=dict(variant=mode,cells_area=int(re.findall(r"Design area (\d+) um",route)[-1]),
                wires_um=int(re.findall(r"Total wire length = (\d+) um",route)[-1]),
                drc=int(re.findall(r"Number of violations = (\d+)",route)[-1]),
                reg_mhz=speed[0],ports_mhz=speed[1])
    for mark in ("INTERNAL","ENTRANCE","EXIT","HOLD"):
        chunk=timing.split("\n"+mark+"\n",1)[1].split("slack (",1)[0].rstrip()
        start=name(re.search(r"Startpoint: (\S+)",chunk)[1])
        end=name(re.search(r"Endpoint: (\S+)",chunk)[1])
        slack=float(chunk.split()[-1])
        values[mark.lower()]=round(10-slack,6) if mark!="HOLD" else slack
        values[mark.lower()+"_path"]=start+" -> "+end
    for tag in ("route","paths"):
        cost=f/(tag+".cost")
        values[tag+"_seconds"],values[tag+"_kib"]=cost.read_text().split() if cost.exists() else ("","")
    print(mode,values["cells_area"],values["internal"],values["internal_path"],values["ports_mhz"],values["hold"])
    return values
if __name__=="__main__":
    rows=[get(mode) for mode in sys.argv[1:] or ["old","foldtable"]]
    dest="wide-paths.csv" if "widesplit" in sys.argv[1:] else "shared-paths.csv"
    with (here/dest).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)
