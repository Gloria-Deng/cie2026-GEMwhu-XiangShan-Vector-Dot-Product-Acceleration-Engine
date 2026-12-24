"""Post-route comparison of the compatible pair unit and two MX variants at the same 10 ns constraint."""
from pathlib import Path
import csv,re,shutil,sys
from mx48_host import here
sys.path.insert(0,str(here.parent/"24"))
from pair_report import net,base,get


def compare(pair=False):
    rows=[]
    dest=here/"timing"
    dest.mkdir(exist_ok=True)
    for mode in (("pairedgap","mxpacked","mxpair") if pair else ("pairedgap","mxshift","mxpacked")):
        path=base/mode
        row=get(mode)
        row.update(net(mode))
        if row["drc"] or row["partial"] or (path/"drc.rpt").stat().st_size:raise ValueError(mode)
        for name in ("paths","timing","sweep","net-check"):
            shutil.copyfile(path/(name+".txt"),dest/(mode+"-"+name+".txt"))
        detail=(path/"route.txt").read_text(errors="replace").splitlines()
        keep=[s for s in detail if re.search(r"Design area|Number of violations =|Total wire length =|nets finished|extracted$",s)]
        (dest/(mode+"-routing.txt")).write_text("\n".join(keep)+"\n",newline="\n")
        if not rows:reference=row
        for k in ("cells_area","ports_mhz","wires_um"):
            row[k+"_pct"]=round(100*(float(row[k])/float(reference[k])-1),5)
        rows.append(row)
    with (here/("mxpair-routed.csv" if pair else "mx48-routed.csv")).open("w",newline="") as f:
        out=csv.DictWriter(f,fieldnames=rows[0])
        out.writeheader()
        out.writerows(rows)


if __name__=="__main__":compare("mxpair" in sys.argv[1:])
