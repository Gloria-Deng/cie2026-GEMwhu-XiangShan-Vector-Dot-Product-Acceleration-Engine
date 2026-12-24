"""Check both signs of halfway values in the Q8 range on RVV before using RMM."""
from pathlib import Path
import csv,os,re,struct,math
import measure as m
out=m.out/"rmm"
out.mkdir(exist_ok=True)
os.chdir(out)
values=[i*0.5 for i in range(-254,255)]
expected=bytes(int(math.copysign(int(abs(x)+0.5),x)) & 255 for x in values)
Path("input").write_bytes(struct.pack("<509f",*values))
Path("expected").write_bytes(expected)
startup=(m.src/"prefill.c").read_text().split("__asm__",1)[1].split("int compare",1)[0]
source=(m.apps/"q8_gemv/transformer_layer/sequence/infer.c").read_text()
old=source[source.index("    const vfloat32m8_t magnitude"):source.index("#endif",source.index("    const vfloat32m8_t magnitude"))]
new="    const vint16m4_t half = __riscv_vfncvt_x_f_w_i16m4_rm(scaled, __RISCV_FRM_RMM, vl);"
Path("data.S").write_text(""".section .weights,"a",@progbits
.balign 64
.global input,expected
input: .incbin "input"
expected: .incbin "expected"
""")
cc=str(m.out/"ccache-tools/riscv-none-elf-")
os.environ["CCACHE_DIR"]=str(m.out/"ccache")
with (m.src/"rmm.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("name values instructions ok_pc".split())
    for name,rounding in [("manual",old),("rmm",new)]:
        c="""#include <riscv_vector.h>
extern const float input[];
extern const int8_t expected[];
int8_t output[509];
__asm__"""+startup+"""
int compare(void){
    for(size_t i=0,vl;i<509;i+=vl){
        vl=__riscv_vsetvl_e32m8(509-i);
        const vfloat32m8_t scaled=__riscv_vle32_v_f32m8(input+i,vl);
"""+rounding+"""
        __riscv_vse8_v_i8m2(output+i,__riscv_vncvt_x_x_w_i8m2(half,vl),vl);
    }
    for(int i=0;i<509;i++) if(output[i]!=expected[i])return 1;
    return 0;
}
"""
        Path(name+".c").write_text(c)
        m.run(cc+"gcc","-O3","-march=rv64gcv","-mabi=lp64d","-mcmodel=medany","-ffreestanding","-nostdlib","-fno-tree-vectorize","-ffp-contract=off","-Wl,--no-relax","-T",m.apps/"q8_gemv/transformer_layer/link.ld",name+".c","data.S","-o",name+".elf")
        m.run(cc+"objcopy","-O","binary",name+".elf",name+".bin")
        sym={k:"0x"+a for a,t,k in (line.split() for line in m.run(cc+"nm",name+".elf").splitlines() if len(line.split())==3)}
        os.environ["VDOT_IMAGE_STACK_TOP"]=sym["_compact_stack_top"]
        report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done20"],sym["bad20"],"0","1000000",sym["output"],"509",name+".out")
        if Path(name+".out").read_bytes()!=expected:raise ValueError(name)
        w.writerow([name,509,re.search("instructions=([0-9]+)",report)[1],sym["done20"]])
        print(name,report[-150:])
