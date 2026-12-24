"""Draw the post-route design with cells, routed segments and timing paths from the same layout."""
from pathlib import Path
import os,csv,re,base64,struct,json,time,shutil
here=Path(__file__).resolve().parent
base=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))/"gemwhu-final24"
dest=here/"timing"
def rows(name):
    with (here/name).open(encoding="utf8") as f:return list(csv.DictReader(f))
def parts(path):
    text=path.read_text()
    unit=int(re.search(r"UNITS DISTANCE MICRONS (\d+)",text)[1])
    width,height=map(int,re.search(r"DIEAREA \( 0 0 \) \( (\d+) (\d+) \)",text).groups())
    lef=(base/"cell.def.lef").read_text()
    dimensions={k:(round(float(x)*unit),round(float(y)*unit)) for k,x,y in
                re.findall(r"^MACRO (\S+)\n(?:(?!END ).)*?SIZE ([\d.]+) BY ([\d.]+)",lef,re.M|re.S)}
    cells={}
    flat=bytearray()
    for key,kind,x,y in re.findall(r"^    - (\S+) (\S+) (?:\+ SOURCE \w+ )?\+ (?:PLACED|FIXED) \( (\d+) (\d+) \)",text,re.M):
        w,h=dimensions[kind]
        cl=1 if kind.startswith("DFF") else 2 if kind.startswith(("CLK","BUF")) else 0
        cells[key]=(int(x),int(y),w,h)
        flat.extend(struct.pack("<IIHHB",int(x),int(y),w,h,cl))
    if len(cells)!=int(re.search(r"^COMPONENTS (\d+)",text,re.M)[1]):raise ValueError("Components")
    for key,x,y in re.findall(r"^    - (\S+) \+ NET .+?\n      \+ PORT\n.+?\n        \+ (?:PLACED|FIXED) \( (\d+) (\d+) \)",text,re.M):
        cells[key]=(int(x)-70,int(y)-70,140,140)
    return width,height,unit,cells,flat,text
def timing(file,cells):
    line=re.compile(r"^\s*([-\d.]+)\s+([-\d.]+)\s+[\^v] (\S+) \((\w+)\)",re.M)
    text=file.read_text()
    paths={}
    for label in ("INTERNAL","ENTRANCE","EXIT","HOLD"):
        chunk=text.split("\n"+label+"\n",1)[1].split("data arrival time",1)[0]
        first,last=[re.search(x+r": (\S+)",chunk)[1] for x in ("Startpoint","Endpoint")]
        steps=[]
        for delay,at,key,kind in line.findall(chunk):
            cell,_,pin=key.partition("/")
            if not steps and (first!=cell or pin=="CK"):continue
            steps.append(dict(i=cell,pin=pin or cell,t=kind,rect=cells[cell],ps=round(1000*float(delay),3),
                              at=round(1000*float(at),3),wire=[]))
        if steps[-1]["i"]!=last:raise ValueError(last)
        paths[label.lower()]=steps
    return paths
def nets(text,paths):
    lookup={}
    for path in paths.values():
        for item,nxt in zip(path,path[1:]):
            key=(item["i"],item["pin"]) if item["pin"]!=item["i"] else ("PIN",item["pin"])
            lookup.setdefault(key,[]).append((item,nxt["i"]))
    netpart=re.search(r"^NETS \d+ ;",text,re.M)
    segment=re.compile(r"(?:ROUTED|NEW) metal(\d+)(?: TAPER)? \( (\d+) (\d+)(?: \d+)? \) \( ([\d*]+) ([\d*]+)(?: \d+)? \)")
    contacts=re.compile(r"\( (\S+) (\S+) \)")
    out=bytearray()
    total=0
    wires=0
    layers={}
    section=text[netpart.end():text.index("END NETS",netpart.end())]
    for match in re.finditer(r"^    - (\S+) ([^;]+);",section,re.M):
        name,s=match.groups()
        head=s.partition("+")[0]
        net=contacts.findall(head)
        hits=[pair for key in net for pair in lookup.get(key,[])]
        pieces=[]
        wires+=1
        for layer,x,y,x2,y2 in segment.findall(s):
            a,b,c,d=map(int,(x,y,x if x2=="*" else x2,y if y2=="*" else y2))
            delta=(c-a)+(d-b)
            if (a!=c and b!=d) or any(v%10 for v in (a,b,c,d)):raise ValueError((name,a,b,c,d))
            layer=int(layer)
            layers[layer]=layers.get(layer,0)+abs(delta)
            total+=abs(delta)
            out.extend(struct.pack("<HHHB",a//10,b//10,abs(delta)//10,layer*4+2*(delta<0)+int(b!=d)))
            if hits:pieces.append([layer,a,b,c,d])
        for item,tgt in hits:
            if tgt not in [b if a=="PIN" else a for a,b in net]:raise ValueError((tgt,name))
            item.update(wire=pieces,net=name,branches=len(net)-1)
    if int(re.search(r"^NETS (\d+)",text,re.M)[1])!=wires:raise ValueError(wires)
    if len(out)//7!=len(re.findall(r"^ +(?:\+ ROUTED|NEW) [^\n]*\) \(",section,re.M)):raise ValueError("Segments")
    for path in paths.values():
        if any("net" not in item for item in path[:-1]):raise ValueError(path[0])
    return out,total,wires,layers
def process(r,energy):
    name=r["variant"]
    folder=base/name
    w,h,unit,cells,flat,text=parts(folder/"routed.def")
    paths=timing(folder/"paths.txt",cells)
    out,total,wires,layers=nets(text,paths)
    print(name,"µm",w/unit,"cells",len(flat)//13,"nets",wires,"segments",len(out)//7,"wire",total/unit, "route",r["wires_um"])
    if abs(total/unit-int(r["wires_um"]))>1:raise ValueError(name)
    raw=folder/"paths.txt"
    shutil.copyfile(raw,dest/(name+".txt"))
    for label,path in paths.items():
        print(" ",label,len(path),sum(len(p["wire"]) for p in path))
    metrics=dict(variant=name,unit=unit,width_um=w/unit,components=len(flat)//13,nets=wires,
               segments=len(out)//7,wire_um=total/unit,area_um2=r["cells_area"])
    data=dict(report=raw.read_text(),summary=r,energy=energy.get(name),w=w,h=h,u=unit,cells=base64.b64encode(flat).decode(),
              wires=base64.b64encode(out).decode(),layers=layers,paths=paths)
    return data,metrics
def build():
    start=time.monotonic()
    dest.mkdir(exist_ok=True)
    energy={r["variant"]:r for r in rows("quiet-routed-ahead6.csv")}
    reports={r["variant"]:r for p in ("shared-paths.csv","wide-paths.csv") for r in rows(p)}
    records,metrics=zip(*(process(r,energy) for r in reports.values()))
    first={(r["name"],r["circuit"]):r for r in rows("../25/control/gated-energy.csv")}
    for d in records:
        d["first"]={k:first.get((k,d["summary"]["variant"]))
                    for k in ("ellipsoid","radius17","dense","prefix160_route_four_packet")}
    shutil.copyfile(base/"old"/"unit.sdc",dest/"unit.sdc")
    with (dest/"geometry.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=metrics[0]);w.writeheader();w.writerows(metrics)
    html=(here/"layout.html.in").read_text(encoding="utf8").replace("__LAYOUT_DATA__",json.dumps(records,separators=(",",":")))
    output=here.parent/"决赛演示/点积版图.html"
    output.write_text(html,encoding="utf8")
    print(output.name,output.stat().st_size,round(time.monotonic()-start,2))
if __name__=="__main__":build()
