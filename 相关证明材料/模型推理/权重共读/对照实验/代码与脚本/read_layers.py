"""Read back both residuals of all 30 layers without editing the RV64 executable."""
import sys,os,re,resource,time,subprocess as sp,math,csv,struct
from pathlib import Path
from chain_results import read,save,root,work,here
sys.path.insert(0,str(here.parents[1]/"26"))
from session30 import Session
program="live-outer4-indexed-32-v6cache"
image=root.parent/"live"/program
dest=root/"layer-reading"
dest.mkdir(exist_ok=True)
def symbols(path):
    lines=sp.check_output(["riscv64-unknown-elf-nm",path.with_suffix(".elf")],text=True).splitlines()
    return {name:int(offset,16) for offset,kind,name in (i.split() for i in lines if len(i.split())==3)}
def prepare():
    sym=symbols(image/program)
    code=sp.check_output(["riscv64-unknown-elf-objdump","-d","--disassemble=residual30",
                          image/(program+".elf")],text=True)
    ret=int(re.search(r"^\s*([a-f0-9]+):\s+\w+\s+ret",code,re.M)[1],16)
    source=(here.parents[1]/"26/session30.c").read_text()
    watch='''if(pc==%dULL){
                uint64_t addr;
                memcpy(&addr,(cpu?cpu:tmp)+OFF_GPR+10*8,8);
                addr-=2304;
                copy(addr,page,2304,0);
                fwrite(&instructions,8,1,states);
                fwrite(&addr,8,1,states);
                fwrite(page,1,2304,states);
            }
            '''%ret
    start='FILE *states=fopen("states.bin","wb");'
    finish='copy(%dULL,page,612,0);fwrite(page,1,612,states);fclose(states);'%sym["current"]
    source=source.replace("unsigned turn=0;",start+"\n    unsigned turn=0;")
    source=source.replace("if(pc==query",watch+"if(pc==query")
    source=source.replace("copy(response",finish+"\n        copy(response")
    (dest/"reader.c").write_text(source)
    sp.run(["gcc","-O3","-I",here.parents[2]/"赛题工程/results/vdot_full_core_20261102",
            "reader.c","-ldl","-o","reader"],cwd=dest,check=True)
    words=[0,6403,1980,253,655,28]
    opt=read(image/"program.csv")[0]
    os.chdir(dest)
    with Session(opt,dest/"reader",root.parents[1]/"nemu.so",[image/(program+".bin")],dest) as session:
        results,meta=session.ask(words,1)
    print(results,meta,flush=True)
    token,bits,packed=results[0]
    row=dict(**meta,token=token,bits=bits,width=packed>>16,rows=packed&65535,
             peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    save("continuous-head.csv",[row])

def check():
    head=read(here/"continuous-head.csv")[0]
    sym=symbols(image/program)
    history=dest/"0.kv"
    raw=history.read_bytes()
    code=(dest/"states.bin").read_bytes()
    if len(code)!=360*2320+612 or len(raw)!=6*46080:raise ValueError((len(code),len(raw)))
    original=root/"fitted-story-indexed/fitted-story-indexed.out"
    old=original.read_bytes()
    n=len(old)//(640+46080)
    if raw!=old[n*640:n*640+len(raw)]:raise ValueError("K/V does not match the early decoder")
    if old[640*5+28:640*6]!=code[-612:]:raise ValueError("last quantization")
    parts=read(here/"parts.csv")
    prior={}
    for p in parts:
        name=p["name"]
        data=work/name
        table=symbols(data)
        with data.with_suffix(".bin").open("rb") as f:
            def block(key,length):
                f.seek(table[key]-0x80000000)
                return f.read(length)
            if p["start"]=="30":
                if code[-612:]!=block("last_input",612):raise ValueError("head")
                if (int(head["token"]),int(head["bits"]))!=struct.unpack("<II",block("expected20",8)):raise ValueError(head)
            else:prior[int(p["end_exclusive"])]=block("expected_state",2304)
    rows=[]
    steps=[0]*6
    order=[]
    for i in range(360):
        count,ptr=struct.unpack_from("<QQ",code,i*2320)
        pos=next(j for j in range(6) if ptr==sym["bs4" if j<4 else "bs2"]+6144*(j%4))
        steps[pos]+=1
        layer=(steps[pos]-1)//2+1
        phase="ffn" if steps[pos]%2==0 else "attention"
        state=code[i*2320+16:(i+1)*2320]
        matched=0
        if pos==5 and phase=="ffn" and layer in prior:
            if state!=prior[layer]:raise ValueError(layer)
            matched=len(state)
        values=struct.unpack("<576f",state)
        order.append(count)
        rows.append(dict(position=pos,layer=layer-1,stage=phase,after=count,matched_bytes=matched,
            rms=round(math.sqrt(sum(x*x for x in values)/576),8),maximum=max(values),minimum=min(values),
            max_abs_index=max(range(576),key=lambda j:abs(values[j]))))
    if steps!=[60]*6 or sum(r["matched_bytes"] for r in rows)!=34560:raise ValueError(steps)
    save("continuous-layers.csv",rows)
    print(steps,head,"matching bytes",34560,len(raw),612)
if __name__=="__main__":
    if "--read" in sys.argv:prepare()
    check()
