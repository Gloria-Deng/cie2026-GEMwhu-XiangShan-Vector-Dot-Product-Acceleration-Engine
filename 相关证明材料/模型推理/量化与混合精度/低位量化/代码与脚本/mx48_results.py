"""Combine same-library timing, gate area and operation counts after map and STA."""
import csv, re
from mx48_host import here,base


def metrics(variants=("pairedgap","mxshift","mxlookup","mxpacked")):
    rows=[]
    for mode in variants:
        path=base/"gemwhu-final24"/mode
        synth=(path/"synthesis.txt").read_text(errors="replace")
        timing=(path/"paths-mapped.txt").read_text()
        area=float(re.search(r"Chip area for module .*?:\s*([\d.]+)",synth)[1])
        slack=list(map(float,re.findall(r"([-\d.]+)\s+slack \((?:MET|VIOLATED)\)",timing)))
        times=re.findall(r"period_min = ([\d.]+) fmax = ([\d.]+)",timing)
        mixed=int((path/"mixed-result.txt").read_text().split(",")[0])
        data=int((path/"qkv-result.txt").read_text().split()[0]) if mode!="pairedgap" else 0
        seconds,peak=(path/"mapped.cost").read_text().split()
        rows.append(dict(variant=mode,area_um2=area,older_ops=mixed,mx_ops=data,internal_ns=times[0][0],
                         ports_ns=times[1][0],internal_MHz=times[0][1],with_ports_MHz=times[1][1],
                         setup_ns=min(slack[:3]),hold_ns=slack[3],map_s=seconds,peak_kib=peak))
    for r in rows:
        for key in ("area_um2","ports_ns"):
            r[key+"_change_pct"]=round(100*(float(r[key])/float(rows[0][key])-1),5)
    return rows


if __name__=="__main__":
    import sys
    pair="mxpair" in sys.argv[1:]
    rows=metrics(("pairedgap","mxpacked","mxpair")) if pair else metrics()
    with (here/("mxpair-mapped.csv" if pair else "mx48-mapped.csv")).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)
