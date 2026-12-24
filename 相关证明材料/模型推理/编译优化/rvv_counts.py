"""Count dynamic RVV instructions between the same two rdcycle reads as the core test."""
from pathlib import Path
import subprocess as sp,csv,tempfile,sys
here=Path(__file__).resolve().parent
src=here.parents[1]/"赛题工程"
size=sys.argv[1] if len(sys.argv)>1 else "256"
work=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")/("timed"+size)
raw=(src/"nemu/cosim/run_image.c").read_text().split("  for(unsigned long long i=0;")[0]+r"""
  unsigned on=0,total=0,set=0,vector=0,loads=0,stores=0,hints=0;
  for(unsigned long long i=0;i<limit;i++){
    uint32_t op;
    mem(pc,&op,4,0);
    if((op & 0xfffff07f)==0xc0002073){
      if(on){printf("COUNT %u %u %u %u %u %u\n",total,set,vector,loads,stores,hints);return 0;}
      on=1;
    }else if(on){
      unsigned f=(op>>12)&7;
      total++;
      if((op&127)==0x57){if(f==7)set++;else vector++;}
      if((op&127)==7 && (f==0 || f>=5))loads++;
      if((op&127)==39 && (f==0 || f>=5))stores++;
      if((op&0x01f07fff)==0x00106013)hints++;
    }
    step(1);reg(blob,0);memcpy(&pc,blob+OFF_PC,8);
  }
  return 9;
}
"""
results=[]
with tempfile.TemporaryDirectory() as d:
    exe=Path(d)/"count"
    sp.run(["gcc","-O3","-I",src/"results/vdot_full_core_20261102","-x","c","-","-ldl","-o",exe],input=raw,text=True,check=True)
    for row in csv.DictReader((here/f"timed{size}.csv").open()):
        name=row["target"]
        if name not in ("single_row","four_rows","four_hint","pair","group","group_plain","noslp"):continue
        out=sp.check_output([exe,work.parents[1]/"gemwhu-final20/nemu.so",work/(name+".bin"),"0","0","0","500000"],text=True)
        values=map(int,out.split("COUNT ")[1].split())
        results.append(dict(name=name,cycles=row["projection_cycles"],**dict(zip("instructions vset other_vector vector_load vector_store prefetch".split(),values,strict=True))))
        print(results[-1])
with (here/("rvv-counts.csv" if size=="256" else f"rvv-counts{size}.csv")).open("w",newline="") as f:
    w=csv.DictWriter(f,fieldnames=results[0])
    w.writeheader()
    w.writerows(results)
