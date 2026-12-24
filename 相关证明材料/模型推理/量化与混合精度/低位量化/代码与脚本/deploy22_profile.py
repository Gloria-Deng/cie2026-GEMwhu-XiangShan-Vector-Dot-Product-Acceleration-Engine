"""Count retired instructions of a saved RV64 binary by symbol, outside the simulated machine."""
import csv,os,re,struct,subprocess as sp,sys,tempfile
from deploy22 import here,data,folder,meta,image,cases,save
sys.path.insert(0,str(here.parent/"17"))
from observe_pc import observe

def compile_observer(path):
    material=here.parents[1]/"赛题工程"
    code=observe((material/"nemu/cosim/run_image.c").read_text())
    code=code.replace("  for(unsigned long long i=0;i<limit;i++) {","""
  static uint64_t visit[32768];
  for(unsigned long long i=0;i<limit;i++) {
    visit[(pc-0x80000000)>>1]++;
""").replace('      printf("IMAGE PASS',"""      FILE *hist=fopen("hist","wb");
      fwrite(visit,sizeof(visit),1,hist);
      fclose(hist);
      printf("IMAGE PASS""")
    sp.run(["gcc","-O3","-I",material/"results/vdot_full_core_20261102","-x","c","-","-ldl","-o",path/"run"],
           input=code,text=True,check=True)
def profile(temp,mode,case):
    home,s,r=meta(mode)
    table=[]
    for line in (home/"symbols.txt").read_text().splitlines():
        v=line.split()
        if len(v)==3 and v[1] in ("t","T"):table.append((int(v[0],16),v[2]))
    blob,_,_=image(mode,*cases()[case])
    (temp/"model").write_bytes(blob)
    report=sp.check_output([temp/"run",data/"pair22/NEMU/build/riscv64-nemu-interpreter-so",temp/"model",
        r["ok_pc"],r["bad_pc"],"0","3000000000",r["dump_address"],"148",temp/"output"],cwd=temp,text=True)
    count=int(re.search("instructions=([0-9]+)",report)[1])
    freq=struct.unpack("<32768Q",(temp/"hist").read_bytes())
    if sum(freq)!=count:raise ValueError(report)
    dump=struct.unpack("<37I",(temp/"output").read_bytes())
    stem="deploy22-attn-" if mode.startswith("attn-") else "deploy22-"
    result=here/(stem+case+".csv")
    if result.exists():
        with result.open() as f:ref=next(a for a in csv.DictReader(f) if a["mode"]==mode)
        if int(ref["instructions"])!=count or list(dump[5:5+dump[0]])!=list(map(int,ref["tokens"].split())):raise ValueError(ref)
    seq=[]
    for (pc,name),(end,_) in zip(table,table[1:]+[(0x80010000,None)]):
        visits=freq[(pc-0x80000000)//2:(end-0x80000000)//2]
        if sum(visits):
            seq.append(dict(case=case,mode=mode,name=name.split(".")[0],address=hex(pc),calls=visits[0],
                            instructions=sum(visits),most=max(visits)))
    if sum(r["instructions"] for r in seq)!=count:raise ValueError(table)
    print(case,mode,count,flush=True)
    return seq
if __name__=="__main__":
    with tempfile.TemporaryDirectory(dir=folder) as tmp:
        temp=__import__("pathlib").Path(tmp)
        compile_observer(temp)
        for key in sys.argv[1:]:
            rows=[]
            for mode in ("expanded","single","share","split"):
                rows.extend(profile(temp,mode,key))
            save("deploy22-profile-"+key,rows)
