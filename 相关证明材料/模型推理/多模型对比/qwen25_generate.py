"""Compare independent generation using the same official Qwen chat template, tokens and sampler."""
from pathlib import Path
import csv,os,re,sys,resource,subprocess as sp,time
base=Path(os.environ.get("GEMWHU_ASSETS",str((Path(__file__).resolve().parents[2]/"本机依赖"))))
work=base/"gemwhu-final27/transfer/qwen25"
here=Path(__file__).resolve().parent
prompts=[
    "用一句话说明向量点积是什么。",
    "小猫在窗台上发现一张藏宝图，接着写两句话。",
    "23 加 19 等于多少？只写结果。",
    "把“先读完这段文字，再回答问题”翻译成英文。",
    "语言模型的 KV 缓存有什么用？用一句话回答。",
    "把 7、3、9、2 从小到大排序，只输出数字。"
]
index_tag=sys.argv[1] if __name__=="__main__" and len(sys.argv)>1 else ""
def save(name,rows):
    if index_tag:name=index_tag+"-"+name
    with (here/("qwen25-"+name+".csv")).open("w",encoding="utf8",newline="") as f:
        w=csv.DictWriter(f,list(rows[0]))
        w.writeheader()
        w.writerows(rows)
def measure(i,k,mode,repeat):
    prompt=prompts[i]
    start=time.perf_counter()
    exe="./wide25" if index_tag else "./chat-batch"
    out=sp.run([exe,"qwen.gguf",mode,str(k),"48","0.8","49152",prompt],cwd=work,
               env={**os.environ,"LD_LIBRARY_PATH":str(work/"hidden"),"GEMWHU_BLOCK_INDEX":str(work/("qwen."+index_tag))},
               capture_output=True,check=True)
    wall=time.perf_counter()-start
    err=out.stderr.decode("utf8","replace")
    text,ids=out.stdout.rstrip(b" \n").rsplit(b"\n",1)
    seq=[int(x) for x in ids.split()]
    stats=dict(re.findall(r"(\w+)=([0-9.]+)",err))
    if len(seq)!=int(stats["outputs"]) or (stats["logits"]=="0")!=(mode=="dual"):raise ValueError(err)
    data=dict(prompt=i,k=k,repeat=repeat,method=mode,inputs=int(stats["input"]),outputs=len(seq),first_us=float(stats["first_us"]),
              decode_us=float(stats["decode_us"]),seconds=round(wall,6),peak_kib=int(stats["rss_kib"]),logits=int(stats["logits"]))
    return data,seq,text
def run():
    rows=[]
    samples=[]
    for i,prompt in enumerate(prompts):
        for j,k in enumerate((1,5,20)):
            seq,text=None,None
            for z in range(2):
                order=["plain","dual"] if (i+j+z)%2==0 else ["dual","plain"]
                for mode in order:
                    row,out,raw=measure(i,k,mode,z+1)
                    if seq is None:seq,text=out,raw
                    if seq!=out or text!=raw:raise ValueError((i,k,mode,seq,out))
                    rows.append(row)
            s=text[len(prompt.encode()):].decode("utf8",errors="replace")
            samples.append(dict(example=i,k=k,question=prompt,completion=s,outputs=len(seq),tokens=" ".join(map(str,seq))))
            print(i,k,len(seq),flush=True)
            save("generations",samples)
            save("timing",rows)
    if index_tag:
        with (here/"qwen25-generations.csv").open(encoding="utf8") as f:prior=list(csv.DictReader(f))
        if [r["tokens"] for r in prior]!=[r["tokens"] for r in samples]:raise ValueError("previous full decoding")
    totals=[]
    for group in (0,1,5,20):
        v=[x for x in rows if not group or x["k"]==group]
        a,b=[[x for x in v if x["method"]==m] for m in ("plain","dual")]
        def sumof(v,k):return sum(r[k] for r in v)
        def pct(key):return round(100*(1-sumof(b,key)/sumof(a,key)),5)
        totals.append(dict(k=group if group else "all",traces=len(a)//2,generated=sumof(a,"outputs")//2,repeats=2,
              plain_first_us=round(sumof(a,"first_us"),2),dual_first_us=round(sumof(b,"first_us"),2),first_saved=pct("first_us"),
              plain_decode_us=round(sumof(a,"decode_us"),2),dual_decode_us=round(sumof(b,"decode_us"),2),decode_saved=pct("decode_us"),
              plain_elapsed=round(sumof(a,"seconds"),4),dual_elapsed=round(sumof(b,"seconds"),4),elapsed_saved=pct("seconds"),
              faster_first=sum(x["first_us"]>y["first_us"] for x,y in zip(a,b)),
              faster_decode=sum(x["decode_us"]>y["decode_us"] for x,y in zip(a,b)),
              peak_plain=max(x["peak_kib"] for x in a),peak_dual=max(x["peak_kib"] for x in b)))
    save("generation-summary",totals)
    print(totals[0],flush=True)
if __name__=="__main__":run()