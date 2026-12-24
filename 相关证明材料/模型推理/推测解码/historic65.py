"""Re-run the archived Story65 and the rebuilt executables without recompiling their RISC-V code."""
import os,sys,subprocess as sp,csv,re,struct,time,resource,tempfile
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from observe_pc import observe
base=(Path(__file__).resolve().parents[2]/"本机依赖")
store=base/"gemwhu-selection-202612/adaptive-length"
current=base/"gemwhu-final20"
data=here.parents[1]/"赛题工程"
def read(file):
    with file.open() as f:return list(csv.DictReader(f))
def save(path,rows):
    with path.open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=rows[0]);w.writeheader();w.writerows(rows)

def trace_executable(image,answer,metadata,tag,total):
    elf=image.with_suffix(".elf")
    sections=sp.check_output(["riscv64-unknown-elf-nm","-S","-n",elf],text=True)
    symbols=[]
    for line in sections.splitlines():
        v=line.split()
        if len(v)==4 and v[2] in ("t","T"):
            symbols.append((int(v[0],16),int(v[1],16),v[3]))
    dot="ggml_vec_dot_q8_0_q8_0"
    entry=next(pc for pc,n,name in symbols if name==dot)
    src=observe((data/"nemu/cosim/run_image.c").read_text())
    src=src.replace("  for(unsigned long long i=0;i<limit;i++) {","""
  static uint64_t freq[32768],widths[1025],calls[32768];
  for(unsigned long long i=0;i<limit;i++) {
    freq[(pc-0x80000000)>>1]++;
    if (pc==DOT_PC) {
      const uint8_t *x=cpu_state ? cpu_state : blob;
      uint64_t n,ret;
      memcpy(&n,x+OFF_GPR+80,8);
      memcpy(&ret,x+OFF_GPR+8,8);
      ++widths[n];
      ++calls[(ret-0x80000000)>>1];
    }
""").replace('      printf("IMAGE PASS','''      FILE *freq_out=fopen("pc_counts","wb");
      fwrite(freq,1,sizeof(freq),freq_out);
      fwrite(widths,1,sizeof(widths),freq_out);
      fwrite(calls,1,sizeof(calls),freq_out);
      fclose(freq_out);
      printf("IMAGE PASS''')
    if events:
        targets={"forward_layers":"net","classify":"head","draft_next_token":"draft","q8_outer4_classifier":"heads"}
        watches="".join(f'case {pc}ULL: label="{targets[name.split(".")[0]]}"; break;\n'
                         for pc,n,name in symbols if name.split(".")[0] in targets)
        src=src.replace("  static uint64_t freq",r'''  FILE *ev=fopen("phases.csv","w");
  fprintf(ev,"phase,first,end,retired,ret,a0,a1,a2,a3,a4,a5,a6,a7\n");
  const char *label=NULL;
  uint64_t start=0,retpc=0,args[8]={0};
  static uint64_t freq''')
        src=src.replace("    freq[(pc",r'''    if (!label) {
      switch(pc) {
        WATCHES
        default: break;
      }
      if(label) {
        const uint8_t *x=cpu_state ? cpu_state : blob;
        memcpy(&retpc,x+OFF_GPR+8,8);
        memcpy(args,x+OFF_GPR+80,64);
        start=i;
      }
    }
    freq[(pc'''.replace("WATCHES",watches))
        src=src.replace("    if (stack_top) {",r'''    if (label && pc==retpc) {
      fprintf(ev,"%s,%lu,%llu,%llu,0x%lx",label,start,i+1,i+1-start,retpc);
      for(int j=0;j<8;++j)fprintf(ev,",%lu",args[j]);
      fprintf(ev,"\n");
      label=NULL;
    }
    if (stack_top) {''')
        src=src.replace('      FILE *freq_out=', '      fclose(ev); FILE *freq_out=')
    size=answer.stat().st_size
    with tempfile.TemporaryDirectory() as tmp:
        td=Path(tmp)
        env=dict(os.environ,VDOT_IMAGE_STACK_TOP=metadata["stack_top"])
        sp.run(["gcc","-O3",f"-DDOT_PC={entry}ULL","-I",data/"results/vdot_full_core_20261102",
                "-x","c","-","-ldl","-o",td/"run"],input=src,text=True,check=True)
        start=time.monotonic()
        report=sp.check_output([td/"run",current/"nemu.so",image,metadata["ok_pc"],metadata["bad_pc"],"0",
            str(total+2000),metadata["dump_address"],str(size),td/"answer"],env=env,cwd=td,text=True)
        elapsed=round(time.monotonic()-start,3)
        if (td/"answer").read_bytes()!=answer.read_bytes():raise ValueError((tag,"different output"))
        if events:
            steps=read(td/"phases.csv")
            if int(re.search(r"instructions=(\d+)",report)[1])!=total:raise ValueError(report)
            save(here/(tag+"-events.csv"),steps)
            print(tag,len(steps),elapsed,resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss,flush=True)
            return
        counts=struct.unpack("<66561Q",(td/"pc_counts").read_bytes())
    freq,widths,calls=counts[:32768],counts[32768:33793],counts[33793:]
    if int(re.search(r"instructions=(\d+)",report)[1])!=total or sum(freq)!=total:raise ValueError((report,total))
    groups=[]
    for start,length,name in symbols:
        off=(start-0x80000000)//2
        per=freq[off:off+length//2]
        groups.append(dict(name=name,start=hex(start),length=length,entry=per[0],instructions=sum(per),
                           returns_from_dot=sum(calls[off:off+length//2])))
    groups.append(dict(name="other",start="",length="",entry="",instructions=total-sum(r["instructions"] for r in groups),
                       returns_from_dot=sum(calls)-sum(r["returns_from_dot"] for r in groups)))
    save(here/(tag+"-functions.csv"),groups)
    asm=sp.check_output(["riscv64-unknown-elf-objdump","-d","--disassemble="+dot,elf],text=True)
    sequence=[]
    for line in asm.splitlines():
        m=re.match(r"\s*([0-9a-f]+):\s+([0-9a-f]+)\s+(\S+)\s*(.*)",line)
        if m:
            at,code,op,args=m.groups()
            sequence.append(dict(pc="0x"+at,op=op,args=args.split("#")[0].strip(),encoding=code,
                                 executed=freq[(int(at,16)-0x80000000)//2]))
    save(here/(tag+"-dot.csv"),sequence)
    count=next(r for r in groups if r["name"]==dot)
    if sum(widths)!=count["entry"] or sum(z["executed"] for z in sequence)!=count["instructions"]:
        raise ValueError((tag,count,sum(widths)))
    facts=dict(case=tag,rv64=total,project=count["instructions"],other=total-count["instructions"],
               rows288=widths[288],rows768=widths[768],other_rows=sum(widths)-widths[288]-widths[768],
               compared=size,seconds=elapsed,peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    print(facts,flush=True)
    save(here/(tag+".csv"),[facts])
def compare(mode):
    old=store/"story65"
    new=current/"original65clean"
    filename=mode+".bin"
    if (old/filename).read_bytes()!=(store/"production-story65"/filename).read_bytes():raise ValueError(mode)
    if (old/"weights.bin").read_bytes()!=(new/"weights.bin").read_bytes():raise ValueError("weights")
    if (store/"story65-result"/filename).read_bytes()!=(current/"original65clean-verified"/filename).read_bytes():
        raise ValueError("outputs")
    for suffix,location,verified in [("archive",old,store/"story65-result"),("new",new,current/"original65clean-verified")]:
        tag="story65-"+("guess" if mode.endswith("spec") else "serial")+"-"+suffix
        opts=next(x for x in read(location/"programs.csv") if x["name"]==mode)
        total=int(next(x for x in read(verified/"speculative.csv") if x["method"]==mode)["nemu_instructions"])
        print(tag,opts["ok_pc"],total,flush=True)
        trace_executable(location/filename,verified/filename,opts,tag,total)
if __name__=="__main__":
    events="--events" in sys.argv
    for mode in sys.argv[1:]:
        if mode!="--events":compare(mode)
