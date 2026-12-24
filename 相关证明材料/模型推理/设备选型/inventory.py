"""Index the generated RV64 programs and their independent reference outputs."""
from pathlib import Path
import csv, re, subprocess, sys
here=Path(__file__).resolve().parent
work=((Path(__file__).resolve().parents[2]/"模型推理/输入")/"推理镜像")
def read(p):
    with p.open(encoding="utf-8-sig") as f: return list(csv.DictReader(f))

def scan(path):
    text=subprocess.check_output(["riscv64-unknown-elf-objdump","-d",path],text=True)
    features=set()
    for word in re.findall(r"^\s*[0-9a-f]+:\s+([0-9a-f]{8})\s",text,re.M):
        w=int(word,16)
        op=w&127
        f=w>>25
        if op==11:
            if w>>12&7!=2: raise ValueError(word)
            features.add({1:"q4",3:"q4",**dict.fromkeys(range(17,26,2),"outer4"),
                          **dict.fromkeys(range(33,48,2),"paired")}[f])
        if w & 0xfe00707f == 0xb2002057: features.add("dot8")
        if w & 0xfe00707f == 0xba002057: features.add("dot16")
        if w & 0xfff0707f == 0x6010101b: features.add("zbb")
    return "+".join(sorted(features))

def records():
    results=here.parent/"推测解码"
    data={(r["folder"],r["method"]):r for r in read(results/"model_costs.csv")}
    ids={(r["folder"],r["method"]):r["tokens"] for r in read(results/"model_runs.csv")}
    model=next(r for r in read(here/"candidates.csv") if r["model"]=="q8_0_shared")
    for case in ("bos5","opening14","dialogue78","ending106","near_limit121"):
        for kind,folder in (("compact",f"live-{case}-cost"),("x16",f"fast-{case}-dense"),
                            ("split",f"word-{case}-grouped"),("full",f"stream-{case}-dense-four"),
                            ("screen",f"stream-{case}-grouped-vocab"),("paired",f"paired-{case}"),
                            ("scan",f"scan-{case}"),("early",f"early-{case}"),
                            ("stripe",f"stripe-{case}"),("allstripe",f"allstripe-{case}"),("short",f"short-{case}"),("tiny",f"tiny-{case}"),("reuse",f"reuse-{case}"),("history",f"history-{case}"),("combined",f"combined-{case}"),("half",f"half-{case}"),("slim",f"slim-{case}"),("flex",f"flex-{case}"),("tile",f"tile-{case}"),("tilehalf",f"tilehalf-{case}"),("tileslim",f"tileslim-{case}"),("silu",f"silu-{case}"),("soft",f"soft-{case}"),("softhalf",f"softhalf-{case}"),("softslim",f"softslim-{case}"),
                            *((v,f"{v}-{case}") for v in ("dict17","dict17half","dict17slim","radius17","ellipsoid"))):
            p=work/folder
            prompt=(p/"prompt.txt").read_text().strip()
            if kind=="compact": source=prompt
            for row in read(p/"programs.csv"):
                method=row["name"]
                if kind=="early" and method=="f32_dot": continue
                key=folder,method
                ref=ids[f"live-{case}-cost","f32_dot"]
                if prompt!=source or ids[key]!=ref or row["ram_bytes"]!=data[key]["ram_bytes"]: raise ValueError(key)
                if int(row["context"])!=len(prompt.split(","))+int(row["generate"])-1: raise ValueError(key)
                yield dict(case=case,kind=kind+("-spec" if method.endswith("_spec") else ""),
                    folder=folder,image=row["image"],prompt=len(prompt.split(",")),request=row["generate"],
                    context=row["context"],outputs=data[key]["generated"],first_id=ref.split()[0],
                    extensions=scan(p/(method+".elf")),gguf=model["gguf_bytes"],quality=model["worst_delta_ppl"],
                    weights=(p/"weights.bin").stat().st_size,image_bytes=(p/row["image"]).stat().st_size,
                    ram=row["ram_bytes"],stack=data[key]["stack"],total=data[key]["nemu_instructions"])

if __name__=="__main__":
    rows=list(records())
    with (here/"programs.csv").open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
    for r in rows[:10]: print(r["kind"],r["extensions"],r["ram"])


def write(name,data):
    with (here/name).open("w",newline="") as f:
        w=csv.DictWriter(f,fieldnames=data[0])
        w.writeheader()
        w.writerows(data)
