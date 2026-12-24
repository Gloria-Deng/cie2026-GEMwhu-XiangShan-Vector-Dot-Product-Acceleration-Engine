"""Reuse both actual quantized inputs to the first projection after BOS and Once."""
import argparse
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile

import fixed8_model as model
import fixed8_select as select
import fixed8_tile as tile

here = Path(__file__).resolve().parent
methods = ("single","pair","loads","two","prefetch256","prefetch512","prefetch1024",
           "block8","block32","panel-single","panel-pair","panel-load4")
block_tests = ("next32","ahead32","reduce32")
compact_tests = ("compact-single","compact-pair","compact-move","compact-single512","compact-pair512",
                 "compact-rvv-single512","compact-rvv-pair512")


def panel(matrix, rows, blocks):
    """Permute Q8_0 losslessly. Two rows of codes fit exactly in 64 bytes."""
    codes,scales = bytearray(),bytearray()
    for r in range(0,rows,2):
        for k in range(blocks):
            for i in (r,r+1):
                start = 34*(i*blocks+k)
                scales.extend(matrix[start:start+2])
                codes.extend(matrix[start+2:start+34])
    return codes+scales


def capture(tmp, kit, out, prefix):
    import live224_build as build
    import live224_core as core
    from fixed8_qkv import scalar
    offsets,_ = model.make_weights(kit,tmp,"route-packet",select.arrange)
    select.route_header(kit,tmp)
    def mark(tmp,flags,name):
        tile.prepare(tmp,flags,name)
        hdr=(here/"fixed8_tile.h").read_text()
        hdr=hdr.replace("    static block_q8_0 input[2][HIDDEN/QK8_0];","")
        hdr=hdr.replace("static void layer2x2", "static block_q8_0 input[2][HIDDEN/QK8_0];\nstatic void layer2x2")
        hdr=hdr.replace("    project2x2(qkv,", r'''    __asm__ volatile(".globl qkv_ready24\nqkv_ready24:" ::: "memory");
    project2x2(qkv,''')
        hdr=hdr.replace("    for (int i=0;i<2;++i) {\n        attention_for_token",r'''    __asm__ volatile(".globl qkv_done24\nqkv_done24:" ::: "memory");
    for (int i=0;i<2;++i) {
        attention_for_token''')
        (tmp/"fixed8_tile.h").write_text(hdr)
    cfg,code=model.build_one(tmp,kit,"tile-vdot8",offsets,prefix,tmp,"route-packet",mark)
    nm=build.tools(prefix)[2]
    symbols=subprocess.check_output([nm,"-n",tmp/"model.elf"],text=True)
    loc={a[2]:"0x"+a[0] for line in symbols.splitlines() if len(a:=line.split())==3}
    binary=tmp/"model.bin"
    with binary.open("r+b") as f:
        for k,v in (("live_request26",(2,1)),("prompt_tokens",(1,9038))):
            f.seek(int(cfg[k],16)-model.origin)
            f.write(struct.pack("<II",*v))
    _,data=core.reference(binary,loc["qkv_ready24"],cfg["BAD_TRAP"],loc["input"],34*(24+9),cfg["_compact_stack_top"])
    x=data[:306]+data[24*34:]
    _,reference=core.reference(binary,loc["qkv_done24"],cfg["BAD_TRAP"],loc["qkv"],2*864*4,cfg["_compact_stack_top"])
    with (tmp/"weights.bin").open("rb") as f:
        f.seek(offsets["layer0_qkv"])
        w=f.read(864*306)
        f.seek(offsets["ggml_table_f32_f16"])
        table=f.read(65536*4)
    expected=b"".join(scalar(w,x[:306]))+b"".join(scalar(w,x[306:]))
    if x[:306]==x[306:] or expected!=reference:
        raise ValueError("第 0 层两份输入或 1,728 个分数不同")
    (out/"once.q8").write_bytes(x)
    print("输入 1、9038，两个位置的第 0 层 1,728 个投影分数与独立计算相同",flush=True)
    return w,table,x,expected


def driver(tmp):
    source=(here/"fixed8_qkv.c").read_text()
    source=source.replace('#include "stripe.h"','')
    source=source.replace('#ifdef SHARE_ROWS\n#include "fixed8_reuse.h"\n#endif',
                          '#include "fixed8_reuse.h"\n#include "pair_kernel.h"')
    source=source.replace("float projection[2][rows]", "float projection[2][2*rows]")
    a=source.index("#if defined(SHARE_ROWS)")
    b=source.index("\n}",a)
    source=source[:a]+'''    const block_q8_0 *x=(const void *)qkv_source;
    const block_q8_0 *w=(const void *)qkv_matrix;
#ifdef COMPACT_SINGLE
    project_compact(out,w,x,9,rows);
    project_compact(out+rows,w,x+9,9,rows);
#elif defined(COMPACT_PAIR)
    project_compact2(out,out+rows,w,x,x+9,9,rows);
#elif defined(TWO_LOCATIONS)
    project2x2(out,out+rows,w,x,x+9,9,rows);
#elif defined(FIXED8_PANEL)
    panel_rows4(out,w,x,9,rows);
    panel_rows4(out+rows,w,x+9,9,rows);
#else
    project_rows4(out,w,x,9,rows);
    project_rows4(out+rows,w,x+9,9,rows);
#endif'''+source[b:]
    source=source.replace("r<rows; ++r","r<2*rows; ++r")
    (tmp/"project.c").write_text(source)


def compile_case(tmp, prefix, mode, count, data, out):
    import live224_build as build
    import live224_core as core
    gcc,objcopy,nm=build.tools(prefix)
    matrix,table,x,expected=data
    expected=expected[:4*count]+expected[4*864:4*(864+count)]
    matrix=matrix[:count*306]
    if mode.startswith("panel-"):
        matrix=panel(matrix,count,9)
    if mode.startswith("compact-"):
        from fixed8_compact import pack
        matrix=pack(matrix,count,9)
    parts={"qkv_matrix":matrix,"ggml_table_f32_f16":table,"qkv_source":x,"expected":expected}
    assembly=['.section .weights,"a",@progbits']
    for name,value in parts.items():
        (tmp/(name+".bin")).write_bytes(value)
        assembly+=[".balign 64",".globl "+name,name+":",'.incbin "'+name+'.bin"']
    (tmp/"weights.S").write_text("\n".join(assembly)+"\n")
    driver(tmp)
    flags=["-DFIXED8_DOT","-DFIXED8_GROUP=4","-DENABLE_FP",f"-DPROJECT_ROWS={count}"]
    if mode not in ("single","panel-single"):
        flags.append("-DTWO_LOCATIONS")
    if mode.startswith("panel-"):flags.append("-DFIXED8_PANEL")
    if mode=="panel-load4":flags.append("-DPAIR_LOAD4")
    if mode.startswith("block"):flags.append("-DPAIR_BLOCK="+mode[5:])
    if mode in block_tests:
        flags.append("-DPAIR_BLOCK=32")
        if mode=="reduce32":flags[flags.index("-DFIXED8_GROUP=4")]="-DFIXED8_GROUP=2"
        else:flags.append("-DPAIR_WARM="+("1" if mode=="next32" else "2"))
    if mode=="loads":flags.append("-DPAIR_LOADS")
    if mode=="two":flags.append("-DPAIR_ADD2")
    if mode.startswith("prefetch"):flags.append("-DPAIR_AHEAD="+mode[8:])
    header=(here/"fixed8_tile.h").read_text().split("/* Consume the two attention")[0]
    if mode.startswith("compact-"):
        if mode.endswith("512"):flags.append("-DCOMPACT_AHEAD=512")
        if mode.startswith("compact-rvv-"):
            flags.remove("-DFIXED8_DOT")
            pack_id="5"
        else:
            pack_id="2" if mode=="compact-move" else "3"
        flags.extend(["-DFIXED8_PACK="+pack_id,"-march=rv64gcv_zvfhmin",
                      "-DCOMPACT_SINGLE" if "single" in mode else "-DCOMPACT_PAIR"])
        header='#include "fixed8_compact.h"\n#include "fixed8_compact_pair.h"\n'
    (tmp/"pair_kernel.h").write_text(header)
    cmd=[gcc,*build.common,*build.quant_flags,"-I",here,*flags,"-Wl,--gc-sections,--no-relax",
         "-T",build.src/"link.ld","-o","pair.elf",build.src/"start.S","project.c","weights.S","-lgcc"]
    subprocess.run(cmd,cwd=tmp,check=True)
    subprocess.run([objcopy,"-O","binary","pair.elf","pair.bin"],cwd=tmp,check=True)
    syms=subprocess.check_output([nm,"-n","pair.elf"],cwd=tmp,text=True)
    loc={a[2]:"0x"+a[0] for item in syms.splitlines() if len(a:=item.split())==3}
    binary=tmp/"pair.bin"
    retired,output=core.reference(binary,loc["QKV_CHECKED"],loc["BAD_TRAP"],loc["projection"],16*count)
    if output!=expected*2:
        raise ValueError(mode,"两次投影与完整六层计算不同")
    shutil.copyfile(binary,out/(mode+".bin"))
    row=dict(method=mode,rows=count,checked=4*count,nemu=retired,pc=hex(int(loc["OK_TRAP"],16)))
    print(row,flush=True)
    return row


def main():
    p=argparse.ArgumentParser(description="用起始词和 Once 的真实输入核对两个位置的投影")
    p.add_argument("--kit",type=Path,default=here)
    p.add_argument("--out",type=Path,default=Path("pair-output"))
    p.add_argument("--prefix",default="riscv-none-elf-")
    p.add_argument("--rows",type=int,choices=(128,864),default=864)
    p.add_argument("--methods",nargs="+",choices=methods+block_tests+compact_tests,default=methods)
    p.add_argument("--measure",action="store_true")
    args=p.parse_args()
    kit,out=args.kit.resolve(),args.out.resolve()
    out.mkdir(exist_ok=True,parents=True)
    sys.path.insert(0,str(kit))
    from fixed8_qkv import simulate
    with tempfile.TemporaryDirectory() as work:
        tmp=Path(work)
        data=capture(tmp,kit,out,args.prefix)
        result=[]
        for name in args.methods:
            entry=compile_case(tmp,args.prefix,name,args.rows,data,out)
            result.append(entry)
            model.save(out/"nemu.csv",result)
        if args.measure:
            for row in result:
                mode=row["method"]
                info=simulate(out/(mode+".bin"),dict(method=mode,OK_TRAP=row["pc"]),out)
                model.save(out/(mode+"-core.csv"),[dict(row,**info)])
                print(mode,info,flush=True)


if __name__=="__main__":
    main()
