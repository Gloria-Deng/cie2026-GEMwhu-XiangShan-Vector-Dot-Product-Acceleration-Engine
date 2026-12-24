"""Run the same six layers and all logits with GGML Q8_0 rows on RVV or the original vdot.vv."""
import argparse
import csv
from pathlib import Path
import re
import struct
import subprocess
import sys
import tempfile
import time

here=Path(__file__).resolve().parent
variants=("reuse4-rvv","reuse4-vdot8","rvv","vdot8")
origin=0x80000000
lengths=dict(compact_result=24,keys=6912,values=6912,activation=306,logits=128000)


def rows(path):
    with path.open(encoding="utf-8-sig") as f:return list(csv.DictReader(f))


def save(file,data):
    with file.open("w",newline="",encoding="utf8") as f:
        writer=csv.DictWriter(f,data[0])
        writer.writeheader()
        writer.writerows(data)


def make_weights(kit,tmp,profile="full",convert=None,scan=None,layer_pack=None):
    from live224_weights import parts,plain_q8,vocabulary
    layout=parts(kit,profile)
    embed=vocabulary(layout)
    if scan:
        needed={"embeddings","prompt_tokens","rope_table","ggml_table_f32_f16","output_norm","check_positions"}
        if scan=="distinct":needed.update(("token_to_row17","row_to_token17"))
        layout={key:path for key,path in layout.items() if key.startswith("layer") or key in needed}
    names={}
    with (tmp/"weights.bin").open("wb") as dst:
        for key,path in layout.items():
            names[key]=dst.tell()
            if scan=="vocab" and key=="embeddings":
                raw=embed
            elif convert and key in ("embeddings","basis17","direction17","coarse17"):
                raw=convert(key,path.read_bytes())
            elif key=="embeddings":
                raw=embed
            elif key.startswith("layer") and not key.endswith("_norm"):
                kind=key.split("_",1)[1]
                shape={"qkv":(864,288),"ffn_gate":(768,288),"ffn_up":(768,288),
                       "ffn_down":(288,768),"attn_output":(288,288)}
                raw=plain_q8(path.read_bytes(),*shape[kind])
                if layer_pack:
                    count,columns=shape[kind]
                    raw=layer_pack(raw,count,columns//32)
            else:raw=path.read_bytes()
            dst.write(raw)
    return names,embed


def prepare(tmp,name,offsets,prefix,profile):
    import live224_build as b
    gcc=b.tools(prefix)[0]
    config=b.src/"model"/profile
    select=profile in ("first","route-packet")
    interactive=profile=="route-packet"
    header=(config/"model.h").read_text().replace("unsigned char embeddings","block_q8_0 embeddings")
    (tmp/"model.h").write_text(header)
    (tmp/"weights.S").write_text('.section .weights,"a",@progbits\n.balign 64\nweight_image:\n'
        '.incbin "weights.bin"\n'+"".join(f".globl {k}\n.set {k}, weight_image + {v}\n" for k,v in offsets.items()))
    seq=b.q8/"transformer_layer/sequence"
    code=(seq/"infer.c").read_text()
    extra=[]
    if select or name.startswith("reuse4"):
        begin=code.index("static void project(dot_fn")
        end=code.index("#ifdef VECTOR_AUX",begin)
        code=code[:begin]+'''#include "fixed8_reuse.h"
static inline void project(dot_fn ignored, float *out, const void *weight,
                           const block_q8_0 *x, int columns, int rows) {
    (void)ignored;
    project_rows4(out,weight,x,columns/QK8_0,rows);
}
'''+code[end:]
        if name.endswith("vdot8"):extra.append("-DFIXED8_DOT")
        if select:
            extra.extend(["-I",b.src/"selection","-I",tmp])
            if name.startswith("vocab-"):
                extra.append("-DSCAN_ROWS24=32000")
            else:
                code=code.replace("embeddings + token * (DIM / QK8_0)",
                                  "embeddings + token_to_row17[token] * (DIM / QK8_0)")
                if name.startswith("distinct-"):extra.append("-DSCAN_ROWS24=15072")
            start=code.index("static int classify(int lane, int position)")
            end=code.index("\n}",start)
            code=code[:start]+'''#include "fixed8_select.h"
static int classify(int lane, int position) {
    (void)position;
    rms_norm(normalized, x[lane], output_norm);
    quantize(normalized, activation, DIM);
    return select24(activation);'''+code[end:]
    else:
        quant=b.ggml/"src/ggml-cpu/arch/riscv/quants.c"
        flags=["-DGGML_GEMWHU_VDOT=8"] if name=="vdot8" else []
        subprocess.run([gcc,*b.base,*b.quant_flags,*flags,"-Dggml_vec_dot_q8_0_q8_0=ggml_reference_q8",
                        "-c",quant,"-o","row.o"],cwd=tmp,check=True)
        extra.append("row.o")
    (tmp/"infer.c").write_text(code)
    macros="""VERIFY_BOS20 SILU20 SOFT20 MODE=5 USE_GGML ENABLE_FP PROMPT_BATCH=4 GENERATE=1
              VECTOR_HISTORY VALUE_THREE20 VECTOR_NORM VECTOR_AUX COMPACT_DECODE
              BAREMETAL_STACK_SYMBOL=_compact_stack_top METHOD=0 CACHE_MODE=0"""
    if interactive:
        macros=macros.replace("VERIFY_BOS20","STORY_SEPARATOR=1 LIVE26").replace("GENERATE=1","GENERATE=16")
    if not (tmp/"ggml-quants.o").exists():
        subprocess.run([gcc,*b.common,"-c",b.ggml/"src/ggml-quants.c","-o","ggml-quants.o"],
                       cwd=tmp,check=True)
    flags=[*b.common,*b.quant_flags,"-I",b.src/"shared_weights","-I",here,"-I",seq,
           "-fno-strict-aliasing",*("-D"+v for v in macros.split())]
    return [gcc,*flags,*extra,"-Wl,--gc-sections,--no-relax"]


def build_one(tmp,kit,name,offsets,prefix,out,profile="full",transform=None):
    import live224_build as b
    _,objcopy,nm=b.tools(prefix)
    flags=prepare(tmp,name,offsets,prefix,profile)
    if transform:transform(tmp,flags,name)
    subprocess.run([*flags,"-T",b.src/"link.ld",
                    "-o","model.elf",b.src/"start.S","infer.c","weights.S","ggml-quants.o",
                    "-Wl,--start-group","-lm","-lc","-lgcc","-Wl,--end-group"],cwd=tmp,check=True)
    subprocess.run([objcopy,"-O","binary","model.elf","model.bin"],cwd=tmp,check=True)
    sym=subprocess.check_output([nm,"-n","model.elf"],cwd=tmp,text=True)
    loc={v[2]:int(v[0],16) for line in sym.splitlines() if len(v:=line.split())==3}
    keys=["OK_TRAP","BAD_TRAP","_compact_stack_top","weight_image",*lengths]
    if profile in ("first","route-packet"):
        keys.remove("logits")
        keys.append("decision24")
        if not name.startswith(("vocab-","distinct-")):keys.append("upper24")
    if profile=="route-packet":keys.extend(("prompt_tokens","live_request26"))
    if "prefill24" in loc:
        entry, = (v for k, v in loc.items() if k.split(".")[0]=="select24")
        loc["select24"] = entry
        keys.extend(("prefill24","select24"))
        if "trial24" in loc:keys.append("trial24")
    listing=subprocess.check_output([prefix+"objdump","-d","model.elf"],cwd=tmp,text=True)
    words=[int(word,16) for word in re.findall(r"^\s*[0-9a-f]+:\s+([0-9a-f]{8})\s",listing,re.M)]
    count=sum((v&0xfe00707f)==0xb2002057 for v in words)
    if bool(count)!=name.endswith("vdot8") or any((v&0xfe00707f)==0xba002057 or (v&127)==11 for v in words):
        raise ValueError(name,"链接后的点积指令种类不符")
    result=dict(method=name,vdot_sites=count,**{k:hex(loc[k]) for k in keys})
    with (tmp/"model.bin").open("rb") as f:
        code=f.read(loc["weight_image"]-origin)
        if f.read()!=(tmp/"weights.bin").read_bytes():raise ValueError("权重内容不同")
    (out/(name+".bin")).write_bytes(code)
    save(out/(name+"-program.csv"),[result])
    return result,code


def full_kv(kit,tmp):
    import live224_core as core
    folder=kit/"runtime/full"
    config=rows(folder/"programs.csv")[0]
    addr={key:int(a,16) for a,_,key in
          (line.split() for line in (folder/"offsets.txt").read_text().splitlines())}
    binary=tmp/"full.bin"
    core.write_model(binary,"full")
    start=min(addr["keys"],addr["values"])
    size=max(addr["keys"],addr["values"])+6912-start
    _,buf=core.reference(binary,config["ok_pc"],config["bad_pc"],hex(start),size,config["stack_top"])
    return b"".join(buf[addr[k]-start:addr[k]-start+6912] for k in ("keys","values"))


def verify(binary,r,kv,embed):
    import live224_core as core
    from live224_scores import scalar
    addr={k:int(r[k],16) for k in lengths}
    base=min(addr.values())
    size=max(addr[k]+n for k,n in lengths.items())-base
    count,buf=core.reference(binary,r["OK_TRAP"],r["BAD_TRAP"],hex(base),size,r["_compact_stack_top"])
    data={k:buf[addr[k]-base:addr[k]-base+n] for k,n in lengths.items()}
    result=struct.unpack("<6I",data["compact_result"])
    if result[0]!=1 or result[-1]!=9038:raise ValueError(result)
    if data["keys"]+data["values"]!=kv:raise ValueError("六层 KV 与四行完整遍历不同")
    expected=struct.pack("<32000f",*scalar(embed,data["activation"]))
    if expected!=data["logits"]:raise ValueError(r["method"],"32,000 个分数与逐块计算不同")
    return dict(method=r["method"],token=result[-1],kv_bytes=len(kv),checked=32000,
                vdot_sites=r["vdot_sites"],ram=int(r["_compact_stack_top"],16)-origin,nemu=count,
                pc=r["OK_TRAP"]),data["activation"],data["logits"]


def main():
    p=argparse.ArgumentParser(description="原题固定八项和标准 RVV 运行同一份六层首词程序")
    p.add_argument("--kit",type=Path,default=here,help="六层运行包解压目录")
    p.add_argument("--out",type=Path,default=Path("model-output"))
    p.add_argument("--prefix",default="riscv-none-elf-")
    p.add_argument("--build",action="store_true",help="从 C、汇编与运行包权重重建")
    p.add_argument("--measure",action="store_true",help="通过 NEMU 后再进行昆明湖 V2 整核差分")
    p.add_argument("methods",nargs="*",help="默认 reuse4-rvv reuse4-vdot8")
    args=p.parse_args()
    kit=args.kit.resolve()
    out=args.out.resolve()
    out.mkdir(parents=True,exist_ok=True)
    sys.path[:0]=[str(kit),str(here.parent/"26")]
    import live224_core as core
    source=kit/"runtime/fixed8-model"
    with tempfile.TemporaryDirectory() as folder:
        tmp=Path(folder)
        offsets,embed=make_weights(kit,tmp)
        kv=full_kv(kit,tmp)
        saved=None
        for name in args.methods or variants[:2]:
            if name not in variants:p.error("可用程序为 "+" ".join(variants))
            start=time.monotonic()
            if args.build:
                r,code=build_one(tmp,kit,name,offsets,args.prefix,out)
                if (source/(name+".bin")).exists() and (code!=(source/(name+".bin")).read_bytes()
                        or rows(source/(name+"-program.csv"))[0]!={k:str(v) for k,v in r.items()}):
                    raise ValueError(name,"重建程序与运行包不同")
            else:
                data=source if (source/(name+".bin")).exists() else out
                r=rows(data/(name+"-program.csv"))[0]
                code=(data/(name+".bin")).read_bytes()
            binary=tmp/(name+".bin")
            binary.write_bytes(code+(tmp/"weights.bin").read_bytes())
            record,activation,logits=verify(binary,r,kv,embed)
            if saved is None:saved=activation,logits
            elif saved!=(activation,logits):raise ValueError("两种程序的末层输入或分数不同")
            sample=kit/"live224-head/bos-rv.q8"
            if sample.exists() and sample.read_bytes()!=activation:raise ValueError("末层输入不同")
            record["seconds"]=round(time.monotonic()-start,2)
            save(out/(name+"-nemu.csv"),[record])
            print(f"{name}  完整六层首词 9038，13,824 B 有效 KV 与四行完整遍历一致，"
                  f"32,000 个分数逐位相同，NEMU {record['nemu']:,} 条",flush=True)
            if args.measure:
                import resource
                start=time.monotonic()
                cycles=core.simulate(binary,r["OK_TRAP"],record["nemu"],out/(name+"-xs.txt"))
                record.update(cycles=cycles,instructions=record["nemu"]+6,
                              core_seconds=round(time.monotonic()-start,2),
                              peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
                save(out/(name+"-core.csv"),[record])


if __name__=="__main__":main()
