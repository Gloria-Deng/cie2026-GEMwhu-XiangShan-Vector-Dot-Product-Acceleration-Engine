"""Execute a mix of prefix, short verification and serial decode in one RV64 program."""
from batch import *
from batch_kernel import together
original_init="--original-init" in sys.argv
def compile_app():
    asm=generate(6)+emit((2,4),packed=True,ahead=6,down=True,pair=True)+together()
    asm+='\n.section .weights,"a",@progbits\n'
    for key in ("count27","capacity27","prepacked27","outer27","prefix27"):
        asm+=f".balign 4\n.global {key}\n{key}: .long 0\n"
    for key,file in (("weights","original"),("offline","stripe"),("inputs","input"),("qkv_scale",m.lut)):
        asm+=f'.balign 64\n.global {key}\n{key}: .incbin "{file}"\n'
    Path("switch.S").write_text(asm)
    run(m.prefix+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib",
        "-fno-tree-vectorize","-ffp-contract=off","-ffunction-sections","-fdata-sections","-Wl,--no-relax,--gc-sections",
        "-T",m.apps/"q8_gemv/transformer_layer/link.ld","-I",m.src,here/"batch_switch.c","switch.S",
        lib/"group-ops/noslp.o","-Wl,--defsym,ggml_table_f32_f16=qkv_scale",*(["-DGH27_ORIGINAL_INIT"] if original_init else []),"-o","switch.elf")
    run(m.prefix+"objcopy","-O","binary","switch.elf","switch.bin")
    return {k:int(a,16) for a,t,k in (line.split() for line in run(m.prefix+"nm","switch.elf").splitlines() if len(line.split())==3)}
def evaluate(sym,raw,expected,layout,extra,prefix,decode):
    n=prefix+decode
    code=bytearray(raw)
    outer=int(layout!="rvv")
    offline=int(layout=="offline")
    for k,v in dict(count27=n,capacity27=extra,outer27=outer,prepacked27=offline,prefix27=prefix).items():
        struct.pack_into("<I",code,sym[k]-0x80000000,v)
    label=f"case-{layout}-{extra}-{prefix}-{decode}"
    Path("case.bin").write_bytes(code)
    os.environ["VDOT_IMAGE_STACK_TOP"]=hex(sym["_compact_stack_top"])
    tick=time.perf_counter()
    report=run(m.runtime/"run_image",m.out/"nemu.so","case.bin",hex(sym["done27"]),hex(sym["bad27"]),"0",
               "120000000",hex(sym["result"]),str(n*1152),"case.out")
    if Path("case.out").read_bytes()!=expected[:n*1152]:raise ValueError(label)
    instr=int(re.search(r"instructions=(\d+)",report)[1])
    remain=extra-235008*(not offline)
    path="rvv" if not outer or remain<0 or (not offline and n<2 and not original_init) else "outer"
    w=1 if path=="rvv" else next(i for i in (8,4,2,1) if i==1 or i*288<=remain)
    groups=[width for width in (8,4,2,1) if width<=w for _ in range((prefix if width==w else prefix%(2*width))//width)]
    reads=(len(groups)+decode)*235008
    row=dict(layout=layout,extra=extra,prefix=prefix,decode=decode,path=path,width=w,groups=" ".join(map(str,groups)),
        weight_B=reads,score_matches=n*288,instructions=instr,each=round(instr/n,4),
        stack_B=re.search(r"bytes=(\d+)",report)[1],seconds=round(time.perf_counter()-tick,3),
        peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    print(label,path,groups,instr,flush=True)
    return row
def main():
    sym=compile_app()
    raw=Path("switch.bin").read_bytes()
    expected=Path("output").read_bytes()
    cases=[("offline",2304,n,0) for n in (1,2,3,4,5,7,8,11,16,31,63,64)]
    cases+=[("offline",b,15,1) for b in (0,576,1152,2304)]
    cases+=[("offline",2304,n,16-n) for n in (0,2,4,8,13)]
    cases+=[("row",b,n,0) for b in (0,235008,237312) for n in (1,2,8)]
    cases+=[("rvv",0,15,1),("row",237312,15,1)]
    rows=[]
    for params in cases:
        rows.append(evaluate(sym,raw,expected,*params))
        save("batch-switch.csv" if original_init else "batch-selected.csv",rows)
if __name__=="__main__":main()
