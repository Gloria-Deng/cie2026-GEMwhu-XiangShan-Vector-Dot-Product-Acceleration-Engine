"""Ship one copy of each common weight span and verify the reconstructed binaries."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED
import csv,io,os,sys,time
here=Path(__file__).resolve().parent
root=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))
source=here.parent/"22"
models=root/"gemwhu-final22"
assets=root/"gemwhu-selection-202612"
name=here/"GEMwhu_六层四位对照.zip"
runtime="runtime22/"
images=runtime+"images/"
def archive():
    started=time.monotonic()
    with (here.parent/"19/deploy22-catalog.csv").open() as f:
        modes=list(dict.fromkeys(r["mode"] for r in csv.DictReader(f)))
    parts=[]
    shared={}
    with ZipFile(name,"w",compression=ZIP_DEFLATED) as z:
        for src in ("plan22.py","deploy22-catalog.csv"):z.write(here.parent/"19"/src,src)
        guide=(here/"六层四位对照.md").read_text(encoding="utf-8")
        z.writestr("README.md",guide.replace("](../22/","](").replace("](../19/","]("))
        for src in ("deploy22.py","deploy22-full.csv","llama-quality.csv","deploy22-core.csv","deploy22-attn-pilot-circuit.csv"):
            z.write(source/src,src)
        with (source/"texts.csv").open() as f:
            table=io.StringIO()
            writer=csv.writer(table)
            writer.writerow(["doc","tokens"])
            for r in csv.DictReader(f):
                if r["doc"] in ("21000","21007","21020"):writer.writerow([r["doc"],r["tokens"]])
            z.writestr("texts.csv",table.getvalue())
        z.write(here.parents[1]/"赛题工程/licenses/NEMU-LICENSE","licenses/NEMU-LICENSE")
        z.write(root/"gemwhu-final26/sentencepiece-LICENSE","licenses/sentencepiece-LICENSE")
        z.write(models/"pair22/NEMU/build/riscv64-nemu-interpreter-so",runtime+"nemu.so")
        for path in ("delivery-09/runtime/run_image","heldout-outer4/tokenizer.model"):
            z.write(assets/path,runtime+path)
        for filename in ("__init__.py","_version.py","_sentencepiece.cpython-312-x86_64-linux-gnu.so"):
            path="heldout-outer4/python/sentencepiece/"+filename
            z.write(assets/path,runtime+path)
        for mode in modes:
            home=models/"deploy22"/mode
            for doc in ("symbols.txt","programs.csv"):z.write(home/doc,images+mode+"/"+doc)
            symbols={s:int(a,16)-0x80000000 for a,_,s in (line.split() for line in (home/"symbols.txt").read_text().splitlines() if len(line.split())==3)}
            bounds=[0]+[symbols[x] for x in ("weight_image","layer2_qkv","layer2_ffn_gate","_image_end")]
            content=io.StringIO()
            writer=csv.writer(content)
            writer.writerow(["file","bytes"])
            with (home/"f32_dot.bin").open("rb") as fp:
                for index,(start,end) in enumerate(zip(bounds,bounds[1:])):
                    payload=fp.read(end-start)
                    if len(payload)!=end-start:raise ValueError(mode)
                    key=["code/"+mode,"before","formats/"+dict(original="q8",expanded="expanded",lookup="lookup",
                         single="packed",share="packed",split="packed")[mode[5:]],"after"][index]+".bin"
                    if key not in shared:
                        z.writestr(images+key,payload)
                        shared[key]=(home,start)
                    else:
                        previous,offset=shared[key]
                        with (previous/"f32_dot.bin").open("rb") as other:
                            other.seek(offset)
                            if other.read(len(payload))!=payload:raise ValueError((mode,key))
                    writer.writerow([key,len(payload)])
                    parts.append(dict(mode=mode,part=key,offset=start,bytes=len(payload)))
                if fp.read(1):raise ValueError("image length")
            z.writestr(images+mode+"/parts.csv",content.getvalue())
    with ZipFile(name) as z:
        for mode in modes:
            with (models/"deploy22"/mode/"f32_dot.bin").open("rb") as f:
                for part in csv.DictReader(io.StringIO(z.read(images+mode+"/parts.csv").decode())):
                    if f.read(int(part["bytes"]))!=z.read(images+part["file"]):raise ValueError((mode,part))
                if f.read(1):raise ValueError(mode)
        print(name.name,len(modes),len(z.namelist()),name.stat().st_size,round(time.monotonic()-started,3))
    with (here/"deploy22-parts.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=parts[0])
        w.writeheader();w.writerows(parts)
if __name__=="__main__":archive()
