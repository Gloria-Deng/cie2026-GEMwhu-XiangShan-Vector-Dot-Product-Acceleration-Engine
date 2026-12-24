"""List the executed operations by trip count for the same six-layer input."""
from collections import Counter
from pathlib import Path
import re,struct,subprocess,sys,tempfile
from deploy22_profile import profile,compile_observer,folder,save,meta

def detail(temp,mode,case,objdump):
    symbols=profile(temp,mode,case)
    home,s,plan=meta(mode)
    freq=struct.unpack("<32768Q",(temp/"hist").read_bytes())
    rows=[]
    for r in symbols:
        if r["name"] not in ("forward_layers","attend","project22"):continue
        start=int(r["address"],16)
        end=min(int(line.split()[0],16) for line in (home/"symbols.txt").read_text().splitlines()
                if len(line.split())==3 and line.split()[1] in ("t","T") and int(line.split()[0],16)>start)
        asm=subprocess.check_output([objdump,"-D","-b","binary","-m","riscv:rv64","--adjust-vma=0x80000000",
            "--start-address="+hex(start),"--stop-address="+hex(end),home/plan["image"]],text=True)
        groups=Counter()
        for line in asm.splitlines():
            inst=re.match(r"\s*([0-9a-f]+):\s+[0-9a-f]+\s+(\S+)",line)
            if not inst:continue
            pc=int(inst[1],16)
            visits=freq[(pc-0x80000000)//2]
            if visits:groups[visits,inst[2]]+=1
        subtotal=0
        for (visits,name),n in sorted(groups.items(),reverse=True):
            rows.append(dict(case=case,mode=mode,function=r["name"],visits=visits,mnemonic=name,static_ops=n,instructions=n*visits))
            subtotal+=n*visits
        if subtotal!=r["instructions"]:raise ValueError((mode,r,subtotal))
    return symbols,rows

if __name__=="__main__":
    objdump,case,*modes=sys.argv[1:]
    with tempfile.TemporaryDirectory(dir=folder) as temp:
        temp=Path(temp)
        compile_observer(temp)
        all_symbols=[]; loops=[]
        for mode in modes:
            parts,ops=detail(temp,mode,case,objdump)
            all_symbols.extend(parts)
            loops.extend(ops)
        save("deploy22-body-"+case,all_symbols)
        save("deploy22-loops-"+case,loops)
