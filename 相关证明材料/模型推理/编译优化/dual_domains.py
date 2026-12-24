"""Prepare independent multi-domain calibration for the exact SmolLM2 Q8 head."""
import argparse,csv,json,os,re,tempfile,time,sys
from pathlib import Path

here=Path(__file__).resolve().parent
assets=(Path(__file__).resolve().parents[2]/"本机依赖")

def prepare(target):
    from tokenizers import Tokenizer
    tok=Tokenizer.from_file(str(assets/"gemwhu-final21/tokenizer.json"))
    data=(assets/"gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt").read_text(encoding="utf8")
    stories=data.split("<|endoftext|>")
    with (assets/"gemwhu-final27/cqa/corpus.txt").open(encoding="utf8") as f:
        qa=[json.loads(next(f)) for _ in range(100)]
    examples=[]
    def piece(name,lines):
        s=" ".join(lines.split())
        ids=tok.encode(s,add_special_tokens=False).ids[:48]
        examples.append([name,tok.decode(ids).rstrip("�")])
    for i in range(32):
        piece(f"story{9400+i}",stories[9400+i])
        q=qa[30+i]
        piece("qa"+q["_id"],q["title"]+" "+q["text"])
    for kind,loc in [("cpu","ggml/src/ggml-cpu/arch/x86/quants.c"),("cpp","src/llama-sampler.cpp"),
                     ("py","conversion/base.py"),("gguf","gguf-py/gguf/gguf_writer.py")]:
        text=(assets/"gemwhu-final23/clean"/loc).read_text(encoding="utf8")
        for i in range(8):
            j=text.index("\n",(i+1)*len(text)//10)+1
            piece(kind+str(i),text[j:j+450])
    cn=["春天的清晨，河边的柳树上长出了新芽，几个孩子在附近的田野里",
        "南京的博物馆展出了古代的陶器和青铜器，讲解员告诉参观者",
        "这家面包店每天早上六点开门，第一批顾客通常会买",
        "随着地铁新线路的开通，从火车站前往市中心只需要",
        "学校的图书馆每逢周三举办读书活动，老师鼓励同学们",
        "为了测量山顶的气温，研究人员在不同高度设置了",
        "下雨以后，街道两旁的树木显得格外清新，路上的行人",
        "在传统节日里，人们往往会和家人一起准备丰盛的晚餐",
        "银河系包含大量的恒星，我们所在的太阳系位于",
        "大熊猫最喜欢吃竹子，它们常常生活在潮湿的山林里",
        "每天早晨去公园跑步的时候，总能看到一群老人在",
        "一家工厂计划明年提高生产效率，工程师提出了几个办法",
        "如果要将长方形的纸折成一只小船，首先需要",
        "明天下午三点钟，社区中心将举行一次关于环境保护的",
        "果园里的苹果已经成熟了，爷爷拿起篮子对小朋友说",
        "在研究古代文献的过程中，我们发现许多文字的含义发生了变化"]
    for i,text in enumerate(cn):
        piece("zh"+str(i),text)
        piece("zh_more"+str(i),text+"。请根据前面的内容续写一段话。")
    for i in range(8):
        piece("arithmetic"+str(i),f"A box contains {5+i} red balls and {3+2*i} white ones. If a ball is chosen at random, what is the probability that it is white? To solve this problem,")
        piece("science"+str(i),f"Describe how {['snow forms','a bicycle moves','seasons change','water evaporates','seeds grow','the ocean affects the climate','a wheel turns','a bell produces sound'][i]}. The main idea is")
        piece("algebra"+str(i),f"Let f(x) = {i+1}x^2 + {i+3}x - {i+2}. Find the derivative of f at x = {i+4}. The power rule gives")
        piece("proof"+str(i),"In geometry, the "+["diameter of a circle","area of a triangle","volume of a cone","sum of two angles","distance between points","radius of a sphere","perimeter of a polygon","line through the origin"][i]+" can be computed by")
    with (target/"calibration.csv").open("w",newline="",encoding="utf8") as f:
        w=csv.writer(f); w.writerow(["name","prompt"]); w.writerows(examples)
    print("prompts",len(examples),min(len(t) for _,t in examples))

def record(exe,model):
    from dual_check import requests,save
    base=model.parent
    with (base/"calibration.csv").open(encoding="utf8") as f:
        prompts=list(csv.DictReader(f))
    start=time.monotonic()
    with tempfile.TemporaryDirectory(dir=base) as tmp:
        rows=[]
        for lo in range(0,len(prompts),16):
            rec=requests(exe,model,[(p["name"],"collect",16,p["prompt"]) for p in prompts[lo:lo+16]],tmp)
            rows.extend(rec)
            print(lo+16,(Path(tmp)/"calibration.bin").stat().st_size//612,round(time.monotonic()-start,2),flush=True)
        os.replace(Path(tmp)/"calibration.bin",base/"calibration.bin")
        save(base/"calibration-results.csv",rows)
if __name__=="__main__":
    if sys.argv[1]=="prepare":
        prepare(assets/"gemwhu-final23/smol")
    else:
        record(*(Path(p).resolve() for p in sys.argv[1:3]))
