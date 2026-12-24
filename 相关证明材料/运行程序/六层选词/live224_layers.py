"""Record the real per-layer inputs of the six-layer decoder without changing the measured images."""
import argparse
import csv
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import time

here=Path(__file__).resolve().parent

record_bytes=5*288*4+2*306


def instrument(code):
    before="static void forward_layers("
    decl="""struct capture26 {
    float norm[DIM], qkv[3*DIM], weighted[DIM];
    block_q8_0 in[INPUT_BLOCKS], out[INPUT_BLOCKS];
};
static struct capture26 capture26[PROMPT_COUNT][LAYER_COUNT] __attribute__((used));

"""
    code=code.replace(before,decl+before,1)
    before="            quantize(normalized, activation, DIM);\n#ifdef DIRECT_INPUT20"
    code=code.replace(before,"""            quantize(normalized, activation, DIM);
            memcpy(capture26[pos + lane][index].norm, normalized, DIM * sizeof(float));
            memcpy(capture26[pos + lane][index].in, activation, INPUT_BLOCKS * sizeof(*activation));
#ifdef DIRECT_INPUT20""",1)
    before="            quantize(attention, activation, DIM);\n#ifdef FLEX20"
    code=code.replace(before,"""            quantize(attention, activation, DIM);
            memcpy(capture26[position][index].qkv, q, 3 * DIM * sizeof(float));
            memcpy(capture26[position][index].weighted, attention, DIM * sizeof(float));
            memcpy(capture26[position][index].out, activation, INPUT_BLOCKS * sizeof(*activation));
#ifdef FLEX20""",1)
    before="    write_cache(layer, pos, k, v);"
    return code.replace(before,"""#ifdef HALF_KV26
    float kh[DIM], vh[DIM];
    for (int i=0; i<DIM; ++i) {
        kh[i]=ggml_table_f32_f16[GGML_FP32_TO_FP16(k[i])];
        vh[i]=ggml_table_f32_f16[GGML_FP32_TO_FP16(v[i])];
    }
    write_cache(layer, pos, kh, vh);
#else
    write_cache(layer, pos, k, v);
#endif""",1)


def compile_image(kit,tmp,prefix,half):
    import live224_build as b
    gcc,objcopy,nm=b.tools(prefix)
    seq=b.q8/"transformer_layer/sequence"
    config=b.src/"model/full-q8"
    with (b.src/"live224-flags.csv").open() as f:
        symbols=next(r for r in csv.DictReader(f) if r["method"]=="full-q8")["macros"].split()
    if half:symbols.append("HALF_KV26")
    (tmp/"layers.c").write_text(instrument((seq/"infer.c").read_text()))
    listing=(kit/"runtime/full-q8/parts.txt").read_text().splitlines()[1:]
    with (tmp/"weights.bin").open("wb") as f:
        for name in listing:
            with (kit/"runtime/parts"/name).open("rb") as src:shutil.copyfileobj(src,f)
    subprocess.run([gcc,*b.common,*b.quant_flags,*("-D"+d for d in symbols),"-I",b.src/"shared_weights",
                    "-I",seq,"-I",config,"-fno-strict-aliasing","-Wa,-I,.",
                    "-Wl,--gc-sections,--no-relax","-T",b.src/"link.ld","-o","layers.elf",
                    b.src/"start.S","layers.c",config/"weights.S",config/"outer.S",
                    "-Wl,--start-group","-lm","-lc","-lgcc","-Wl,--end-group"],cwd=tmp,check=True)
    subprocess.run([objcopy,"-O","binary","layers.elf","layers.bin"],cwd=tmp,check=True)
    output=subprocess.check_output([nm,"-n","layers.elf"],cwd=tmp,text=True)
    return {s[2]:int(s[0],16) for line in output.splitlines() if len(s:=line.split())==3}


def run(kit,tmp,output,name,half,symbols):
    import live224_core as core
    ids=list(map(int,(kit/"live224-head"/(name+".tokens")).read_text().split()))
    image=bytearray((tmp/"layers.bin").read_bytes())
    struct.pack_into("<II",image,symbols["live_request26"]-0x80000000,len(ids),1)
    struct.pack_into(f"<{len(ids)}i",image,symbols["prompt_tokens"]-0x80000000,*ids)
    binary=tmp/"request.bin"
    binary.write_bytes(image)
    del image
    sizes=dict(compact_result=24,capture26=record_bytes*6*len(ids),activation=306,normalized=1152)
    start=min(symbols[k] for k in sizes)
    end=max(symbols[k]+v for k,v in sizes.items())
    count,buf=core.reference(binary,hex(symbols["OK_TRAP"]),hex(symbols["BAD_TRAP"]),hex(start),
                             end-start,hex(symbols["_compact_stack_top"]))
    data={k:buf[symbols[k]-start:symbols[k]-start+n] for k,n in sizes.items()}
    token=struct.unpack_from("<I",data["compact_result"],20)[0]
    if not half:
        for key,ext in (("activation","q8"),("normalized","f32")):
            if data[key]!=(kit/"live224-head"/f"{name}-rv.{ext}").read_bytes():
                raise ValueError(name,"记录层间数据后结果改变",key)
    path=output/(name+("-rv16" if half else "-rv"))
    for suffix,key in ((".layers","capture26"),(".q8","activation"),(".f32","normalized")):
        path.with_suffix(suffix).write_bytes(data[key])
    print(path.name,len(ids),"个输入，首词",token,"记录",count,"条指令",flush=True)


if __name__=="__main__":
    ap=argparse.ArgumentParser(description="记录实际六层程序各层注意力的输入和输出，并独立观察缓存舍入的影响")
    ap.add_argument("--kit",type=Path,default=here)
    ap.add_argument("--out",type=Path,default=Path("head-output"))
    ap.add_argument("--prefix",default="riscv-none-elf-")
    ap.add_argument("--half",action="store_true",help="另对 KV 写入值按二进制半精度舍入")
    ap.add_argument("cases",nargs="*",default=["bos","long"])
    args=ap.parse_args()
    args.out.mkdir(exist_ok=True,parents=True)
    kit=args.kit.resolve()
    sys.path.insert(0,str(kit))
    with tempfile.TemporaryDirectory() as d:
        temp=Path(d)
        for half in ([False,True] if args.half else [False]):
            location=compile_image(kit,temp,args.prefix,half)
            for name in args.cases:run(kit,temp,args.out,name,half,location)
