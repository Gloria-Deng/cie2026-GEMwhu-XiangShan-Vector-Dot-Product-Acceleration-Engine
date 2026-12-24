"""Read the whole 2047-token request from empty memory and generate two new tokens in NEMU."""
from pathlib import Path
import argparse,csv,os,subprocess as sp,tempfile,struct,time
os.environ["GEMWHU_OBSERVE"]="1"
from long_live import choose_prefix,measure,live,here
from balanced_rv import source,apps,prefix

def complete(version="v9"):
    arch="pair48" if version in ("v12","v17f384","v19f384") else "dot48"
    label=f"live-{arch}-indexed-2048-kv8-{version}cache"
    folder=live.dest/label
    with (folder/"program.csv").open() as f:opt=next(csv.DictReader(f))
    opt["pairing"]="serial"
    _,tokens=choose_prefix(2047,2,0)
    ref=live.folder/"stream2048/target.reference"
    tick=next(row.split()[0] for row in sp.check_output([prefix+"nm",folder/(label+".elf")],text=True).splitlines() if row.endswith(" together_layers4"))
    src=source.replace("  for(unsigned long long i=0;", "  unsigned groups=0;\n  for(unsigned long long i=0;")
    src=src.replace("    if(pc==query)",'    if(pc==0x'+tick+'ULL && (++groups==1 || groups%8==0)) fprintf(stderr,"groups %u instructions %llu\\n",groups,i+1);\n    if(pc==query)')
    with tempfile.TemporaryDirectory() as tmp:
        d=Path(tmp)
        live.runner=d/"step"
        sp.run(["gcc","-O3","-I",apps.parent/"results/vdot_full_core_20261102","-x","c","-","-ldl","-o",live.runner],
            input=src,text=True,check=True)
        print("prompt",len(tokens),"positions",len(tokens)+1,"history",0,flush=True)
        r=measure(opt,tokens,2,ref,d)
    r.update(history=0,source="kv2016",doc=0,last_input=tokens[-1])
    print(r,flush=True)
    live.save(here/("full2048.csv" if version=="v9" else "full2048-"+version+".csv"),[r])
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("version",choices=["v9","v11","v12","v17f384","v19f384"],default="v9",nargs="?")
    complete(cli.parse_args().version)
