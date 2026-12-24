"""Summarize the Q4 pair variants; account for every driver not present in the extracted network."""
import re,csv,shutil
from collections import Counter
from paths import here,base,get
from quiet_report import read,save

def net(name):
    p=base/name
    report=(p/"net-check.txt").read_text()
    code=(p/"routed.v").read_text()
    cells={cell:dict(re.findall(r"\.(\w+)\((.*?)\)",data)) for cell,data in
           re.findall(r"^ \w+ (\w+) \((.*?)\);",code,re.M|re.S)}
    connections=Counter(sig for pins in cells.values() for sig in pins.values())
    drivers=re.findall(r"^ (\w+)/(\w+)$",report,re.M)
    expected=int(re.search(r"Found (\d+) unannotated drivers",report)[1])
    partial=int(re.search(r"Found (\d+) partially unannotated",report)[1])
    if expected!=len(drivers):raise ValueError((name,expected,len(drivers)))
    unused=Counter()
    for cell,pin in drivers:
        sig=cells[cell].get(pin,"")
        if sig and (connections[sig]!=1 or code.count(sig)!=2):raise ValueError((name,cell,pin,sig,connections[sig]))
        if pin=="QN":unused["qn"]+=1
        elif cell.startswith("clkload"):unused["load"]+=1
        else:raise ValueError((cell,pin,sig))
    return dict(not_extracted=expected,disconnected_qn=unused["qn"],unused_clock_load=unused["load"],partial=partial)

def summary():
    mapped=[]
    for name in ("widesplit","paired","pairedquiet","pairedradix","pairedshared","pairedones","pairedcold","pairedsign","pairedmix","pairedgap","pairedmask","pairedsep"):
        folder=base/name
        report=(folder/"synthesis.txt").read_text()
        area=float(re.findall(r"Chip area for module .*: ([.\d]+)",report)[-1])
        if not mapped:ref=area
        freq=re.findall(r"fmax = ([\d.]+)",(folder/"paths-mapped.txt").read_text())
        ff=int(re.findall(r"^\s+DFF_X1\s+(\d+)",report,re.M)[-1])
        mix=read(here/(name+"-mixed.csv"))[0]
        sec,rss=(folder/"mapped.cost").read_text().split()
        mapped.append(dict(variant=name,area=area,change=round(100*(area/ref-1),4),ff=ff,
          reg_mhz=freq[0],ports_mhz=freq[1],checked=mix["checked"],dual=mix.get("dual",""),seconds=sec,peak_kib=rss))
        if name.startswith("paired"):
            shutil.copyfile(folder/"paths-mapped.txt",here/("timing/mapped/"+name+".txt"))
    save("pair-mapped.csv",mapped)
    routed=[]
    periods=[]
    for name in ("old","widesplit","pairedones","pairedgap"):
        row=get(name)
        row.update(net(name))
        routed.append(row)
        text=(base/name/"sweep.txt").read_text()
        for period,setup,hold in re.findall(r"PERIOD (\S+)\s+worst slack max (\S+)\s+worst slack min (\S+)",text):
            periods.append(dict(version=name,period_ns=period,setup_ns=setup,hold_ns=hold))
    for name in ("pairedones","pairedgap"):
        for file in ("paths","timing","sweep","net-check","batch"):
            if (base/name/(file+".txt")).exists():
                shutil.copyfile(base/name/(file+".txt"),here/"timing"/(name+"-"+file+".txt"))
    save("pair-periods.csv",periods)
    save("pair-routed.csv",routed)
    print("sweeps",len(periods))
if __name__=="__main__":summary()
