"""Evaluate the shared Q8 head with each decoder on the same held-out text."""
import csv,itertools,json,math,os,statistics,sys
from pathlib import Path
here=Path(__file__).resolve().parent
assets=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[3]/"本机依赖")))
work=assets/"gemwhu-final20/smol"
def prepare(label='heldout',story_at=14000,qa_at=512):
    from tokenizers import Tokenizer
    tokenizer=Tokenizer.from_file(str(assets/"gemwhu-final21/tokenizer.json"))
    def stories():
        with (assets/"gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt").open(encoding="utf8") as f:
            s=""
            for line in f:
                if "<|endoftext|>" in line:
                    end,s2=line.split("<|endoftext|>",1)
                    yield s+end
                    s=s2
                else:s+=line
    def prose():
        with (assets/"gemwhu-final27/cqa/corpus.txt").open(encoding="utf8") as f:
            for line in f:
                obj=json.loads(line)
                yield obj["title"]+" "+obj["text"]
    with (work/(label+".ids")).open("w",newline="") as out,(here/(label+".csv")).open("w",newline="") as f:
        w=csv.writer(f)
        w.writerow(["doc","corpus","index","tokens"])
        for kind,source,start,amount,base in [("story",stories(),story_at,64,0),("cqa",prose(),qa_at,64,64)]:
            taken=0
            for i,text in enumerate(itertools.islice(source,start,None),start):
                ids=tokenizer.encode(" ".join(text.split()),add_special_tokens=False).ids
                if len(ids)<64:continue
                print(base+taken,0,*ids[:64],file=out)
                w.writerow([base+taken,kind,i,64])
                taken+=1
                if taken==amount:break
            if taken!=amount:raise ValueError(kind)

def analyze(kinds,label="heldout"):
    prefix="" if label=="heldout" else label+"-"
    labels=list(csv.DictReader((here/(label+".csv")).open()))
    def read(path):
        rows=[x.split() for x in path.read_text().splitlines()]
        if len(rows)!=len(labels) or any(len(x)!=66 or int(x[0])!=i for i,x in enumerate(rows)):raise ValueError(path)
        return rows
    ref=read(work/(prefix+"q8_0.pred"))
    targets=[x.split()[2:] for x in (work/(label+".ids")).read_text().splitlines()]
    with (here/(prefix+"quality.csv")).open("w",newline="") as out,(here/(prefix+"likelihood.csv")).open("w",newline="") as f:
        w=csv.writer(out)
        w.writerow(["model","corpus","documents","tokens","nll","ppl","delta_nll","se_delta_doc","same_top1","correct","seconds","peak_kib"])
        details=csv.writer(f)
        details.writerow(["model","corpus","index","nll","same_top1","correct"])
        for kind in kinds:
            preds=read(work/(prefix+kind+".pred"))
            sec,kib=(work/(prefix+kind+".cost")).read_text().split()
            for corpus in ["story","cqa","all"]:
                use=[i for i,a in enumerate(labels) if corpus=="all" or a["corpus"]==corpus]
                nll=statistics.mean(float(preds[i][1]) for i in use)
                delta=[float(preds[i][1])-float(ref[i][1]) for i in use]
                def hits(i,x):return sum(a==b for a,b in zip(preds[i][2:],x))
                agreement=sum(hits(i,ref[i][2:]) for i in use)
                correct=sum(hits(i,targets[i]) for i in use)
                for i in use:
                    if corpus!="all":details.writerow([kind,corpus,labels[i]["index"],preds[i][1],hits(i,ref[i][2:]),hits(i,targets[i])])
                row=[kind,corpus,len(use),64*len(use),round(nll,6),round(math.exp(nll),4),round(statistics.mean(delta),6),
                     round(statistics.stdev(delta)/math.sqrt(len(use)),6),agreement,correct,sec,kib]
                w.writerow(row)
                if corpus=="all":print(row)
if __name__=="__main__":
    if "newset" in sys.argv:prepare("fresh",18000,1100)
    elif "fresh" in sys.argv:analyze(sys.argv[2:],"fresh")
    elif "train" in sys.argv:prepare("calibration",12400,320)
    elif "prepare" in sys.argv:prepare()
    else:analyze(sys.argv[1:] or ["q8_0","q4_0","iq4_nl","mxfp4"])
