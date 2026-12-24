"""Run from the build directory set up by compare.sh and rvstory.py."""
from pathlib import Path
import csv, re, subprocess, sys, statistics
import numpy as np

src=Path(__file__).resolve().parent
base=Path.cwd()
target=sys.argv[1]
rv=target.startswith("rv")
steps=32
model=(base/"../gemwhu-final22/stories15M-q8_0.gguf").resolve()
work=base/("index-"+target)
work.mkdir(exist_ok=True)
prompts=["Once upon a time","The little bird","One day a girl"]
def read(source):
    return list(csv.DictReader(l for l in source.splitlines() if not l.startswith("#")))
def decisions(data):
    return [(d["token"],d["score"]) for d in data]
def run(p,m):
    exe=base/("rv-index" if rv else "stock" if m=="stock" else "story-index")
    cmd=[]
    if rv:
        lib="rv-exact/bin"
        if target=="rv-group":lib="rv-cmake/bin:"+lib
        cmd=[base/"rv/usr/bin/qemu-riscv64-static","-cpu","rv64,v=true,vlen=128,vext_spec=v1.0",
            "-L",base/"rv/usr/riscv64-linux-gnu","-E","LD_LIBRARY_PATH="+":".join(str(base/v) for v in lib.split(":"))]
    if rv and p==prompts[0] and m=="packed":
        loaded=subprocess.run(cmd+["-strace",exe,model,m,p,str(steps)],cwd=work,text=True,capture_output=True,check=True)
        prefix=str(base/lib.split(":")[0])
        if not re.search('openat.*"'+re.escape(prefix)+'/libggml-cpu.so[^"]*".* = [0-9]+',loaded.stderr):
            raise ValueError("GGML CPU library not loaded from "+prefix)
        return loaded.stdout
    return subprocess.check_output(cmd+[exe,model,"plain" if m=="stock" else m,p,str(steps)],cwd=work,text=True)
def value(s,k):
    return float(re.search(r"\b"+k+r"=([0-9.]+)",s)[1])
def save(name,rows):
    with (src/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)

records=[]
for k,prompt in enumerate(prompts,1):
    ref=read((base/(f"rv-eval/rv-original-{k}.csv" if rv else f"stock{k}.csv")).read_text())
    scores=(base/(f"rv-eval/rv{k}.bin" if rv else f"scores{k}.bin")).read_bytes()
    assert len(ref)==steps and len(scores)==steps*32000*4
    original=np.frombuffer(scores,"<f4").reshape(steps,-1)
    order=np.argsort(-original,axis=1,kind="stable")
    for m in ("plain","unique","bounded","bound-audit","expanded","top5","top20","packed"):
        output=run(prompt,m)
        info=read(output)
        (work/f"{m}-{k}.csv").write_text(output)
        bad=sum(int(d["violations"]) for d in info)
        if decisions(info)!=decisions(ref) or bad: raise ValueError((prompt,m,bad,decisions(info),decisions(ref)))
        if m!="plain" and ("screen=1" not in output or "representatives=15072" not in output):raise ValueError(output)
        if m=="expanded" and (work/"scores.bin").read_bytes()!=scores:raise ValueError((prompt,m))
        rows=[int(d["rows"]) for d in info]
        if m=="bounded":actual=rows
        if m=="bound-audit" and rows!=actual:raise ValueError(rows)
        if m=="packed" and rows!=actual:raise ValueError(rows)
        pairs=0
        if m.startswith("top"):
            limit=int(m[3:])
            selected=order[:,:limit]
            expected_bits=np.take_along_axis(original,selected,axis=1).view("<u4")
            ranked=np.fromfile(work/"ranked.bin","<u4").reshape(steps,limit,2)
            if not np.array_equal(ranked[:,:,0],selected) or not np.array_equal(ranked[:,:,1],expected_bits):
                raise ValueError((prompt,m,"top-k"))
            pairs=selected.size
        r=dict(prompt=prompt,mode=m,steps=len(info),matches=len(info),ranked_pairs=pairs,score_words=len(scores)//4 if m=="expanded" else 0,
            violations=bad,mean_rows=statistics.mean(rows),max_rows=max(rows),min_rows=min(rows),
            total_ms=round(sum(float(d["ms"]) for d in info),4),select_ms=value(output,"select_ms"),
            index_ms=value(output,"index_ms"),rss_KiB=int(value(output,"rss_KiB")))
        print(r,flush=True)
        records.append(r)
save("index-"+target+".csv",records)
if rv or "--check-only" in sys.argv:sys.exit(0)
bench=[]
for j in range(10):
    for k,prompt in enumerate(prompts,1):
        expected=read((base/f"stock{k}.csv").read_text())
        modes=["stock","plain","unique","bounded","packed"]
        offset=(j+k)%len(modes)
        for m in modes[offset:]+modes[:offset]:
            output=run(prompt,m)
            data=read(output)
            if decisions(data)!=decisions(expected):raise ValueError((prompt,m))
            bench.append(dict(prompt=prompt,repeat=j,mode=m,steps=steps,init_ms=value(output,"init_ms"),
                index_ms=0 if m=="stock" else value(output,"index_ms"),
                decode_ms=round(sum(float(d["ms"]) for d in data),4),
                select_ms=0 if m=="stock" else value(output,"select_ms"),rss_KiB=int(value(output,"rss_KiB"))))
save("index-host-packed-time.csv",bench)
for m in modes:
    a=[r for r in bench if r["mode"]==m]
    print(m,[(v,statistics.median(r[v] for r in a)) for v in ("decode_ms","select_ms","index_ms")])
