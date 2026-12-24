"""Use the original eight-product instruction for the six layers and exact word selection."""
import argparse
from pathlib import Path
import struct
import sys
import tempfile
import time

import fixed8_model as model

here=Path(__file__).resolve().parent
widths=(224,192,160,128,96,64)
counts=(89,299,858,364,147,35)


def arrange(name,data,short=0):
    from live224_weights import plain_q8
    if name!="coarse17":
        n={"embeddings":15072,"basis17":32,"direction17":288}[name]
        return plain_q8(data,n,288,True)
    if short:
        result=bytearray(len(data)+(8 if short==3 else 0))
        for lane in range(4):
            for i in range(32):
                result[32*lane+i:len(data):128]=data[16*(i//4)+4*lane+i%4::128]
        return result
    result=bytearray(136*(len(data)//128))
    for lane in range(4):
        for i in range(32):
            result[34*lane+2+i::136]=data[16*(i//4)+4*lane+i%4::128]
    return result


def route_header(kit,tmp):
    rule={r["node"]:r for r in model.rows(kit/"source/selection/prefix-route-rule-32.csv")}
    shifts=sorted({int(r["shift"]) for r in rule.values() if r["shift"]})
    def node(name):
        r=rule[name]
        if r["shift"]:return str(shifts.index(int(r["shift"])))
        kind=r["feature"]
        at=3*(int(kind[1:])//32-1)
        lhs,rhs=("peak",f"norms[{at}]") if kind[0]=="p" else (f"norms[{at}]",f"norms[{at+1}]")
        return f"({lhs}<={r['threshold']}f*{rhs}?{node(name+'L')}:{node(name+'R')})"
    def array(name,values):
        return "static const int "+name+"[]={"+",".join(map(str,values))+"};\n"
    text=array("widths24",[w//32 for w in widths])+array("counts24",counts)+array("adjust24",shifts)
    (tmp/"route24.h").write_text(text+"static int route24(float peak,const float *norms) { return "+node("root")+"; }\n")


def run_image(tmp,kit,r,code,prompt,n,case,live,embedding,export=None):
    from live224_core import reference
    from live224_scores import scalar
    path=tmp/"select.bin"
    with path.open("wb") as binary:
        binary.write(code)
        binary.write((tmp/"weights.bin").read_bytes())
        if live:
            for k,b in (("live_request26",struct.pack("<II",len(prompt),n)),
                        ("prompt_tokens",struct.pack(f"<{len(prompt)}I",*prompt))):
                binary.seek(int(r[k],16)-model.origin)
                binary.write(b)
    context=79 if live else 1
    sizes=dict(compact_result=20+4*n,keys=6912*context,values=6912*context,
               activation=306,decision24=20*n)
    if "upper24" in r:sizes["upper24"]=1792*4
    if r["method"].startswith("guess-"):sizes["compact_result"]=20+4*context+12
    a={key:int(r[key],16) for key in sizes}
    start=min(a.values())
    end=max(a[k]+size for k,size in sizes.items())
    count,buf=reference(path,r["OK_TRAP"],r["BAD_TRAP"],hex(start),end-start,r["_compact_stack_top"])
    def read(k):return buf[a[k]-start:a[k]-start+sizes[k]]
    result=read("compact_result")
    generated=struct.unpack_from("<I",result)[0]
    tokens=struct.unpack_from(f"<{generated}I",result,20)
    work=list(struct.iter_unpack("<fiIII",read("decision24")))[:generated]
    if tuple(row[4] for row in work)!=tokens:raise ValueError(case,"写回词号不同")
    if live:
        import live160 as decoder
        decoder.paths["full-q8"]=kit/"runtime/full-q8"
        decoder.programs["full-q8"]=decoder.read(decoder.paths["full-q8"])
        full=decoder.infer("full-q8",prompt,n,history=True)
        history=decoder.valid_history(buf,a,start,context,len(prompt)+generated-1)
        if history!=full["history"] or tuple(map(int,full["tokens"].split()))!=tokens:
            raise ValueError(case,"续写或有效 KV 与完整遍历不同")
        print("故事",decoder.tok.decode(prompt+list(tokens)),flush=True)
    else:
        history=read("keys")+read("values")
        if history!=model.full_kv(kit,tmp) or read("activation")!=(kit/"live224-head/bos-rv.q8").read_bytes():
            raise ValueError(case,"六层 KV 或末层输入不同")
    if export:
        (export/(case+".kv")).write_bytes(history)
        (export/(case+".q8")).write_bytes(read("activation"))
    scores=list(scalar(embedding,read("activation")))
    top=max(range(32000),key=scores.__getitem__)
    best=work[-1]
    if (top,best[0])!=(tokens[-1],scores[top]):raise ValueError(case,top,best,scores[top])
    slack=""
    if "upper24" in r:
        from live224_weights import parts
        reps=struct.unpack_from("<7168H",parts(kit,"first")["row_to_token17"].read_bytes())
        slack=min(limit-max(scores[j] for j in reps[4*g:4*g+4])
                  for g,(limit,) in enumerate(struct.iter_unpack("<f",read("upper24"))))
        if slack<0:raise ValueError(case,"上界小于实际分数",slack)
    row=dict(method=r["method"],case=case,prompt=len(prompt),generated=generated,
             tokens=" ".join(map(str,tokens)),kv_bytes=len(history),last_score=scores[top],
             last_bits=struct.unpack("<I",struct.pack("<f",scores[top]))[0],min_slack=slack,
             exact_rows=" ".join(str(d[2]) for d in work),shifts=" ".join(str(d[1]) for d in work),
             vdot_sites=r["vdot_sites"],ram=int(r["_compact_stack_top"],16)-model.origin,
             nemu=count,pc=r["OK_TRAP"])
    if r["method"].startswith("guess-"):
        proposals,accepted,batches=struct.unpack_from("<III",result,20+4*context)
        row.update(proposals=proposals,accepted=accepted,batches=batches)
    print(f"{r['method']}  {case}  输出 {row['tokens']}，{len(history):,} B 有效 KV 与完整遍历相同，"
          f"末词分数与 32,000 行重算一致，精算行数 {row['exact_rows']}，NEMU {count:,} 条",flush=True)
    return row,path


def main():
    p=argparse.ArgumentParser(description="原题八项或标准 RVV 执行六层精确选词，不使用四行扩展")
    p.add_argument("--kit",type=Path,default=here)
    p.add_argument("--out",type=Path,default=Path("select-output"))
    p.add_argument("--prefix",default="riscv-none-elf-")
    p.add_argument("--build",action="store_true",help="重新交叉编译")
    p.add_argument("--save-images",action="store_true",help="将 NEMU 已核对的完整程序与权重保存在输出目录")
    p.add_argument("--measure",action="store_true",help="首词另做昆明湖 V2 差分计时")
    group=p.add_mutually_exclusive_group()
    group.add_argument("--two-rows",action="store_true",help="首词用原题八项，每次合并两行的部分和")
    group.add_argument("--scan",choices=("vocab","distinct"),help="只保留最高分，遍历 32,000 个词号或 15,072 个不同权重行")
    group.add_argument("--stories",action="store_true",help="复算四组真实续写")
    group.add_argument("--text",help="输入英文开头，实际续写并与完整 Q8 比较")
    p.add_argument("-n",type=int,default=4,help="自选输入的输出词元数，1 至 16")
    p.add_argument("methods",nargs="*",help="rvv 或 vdot8，默认 vdot8")
    args=p.parse_args()
    if args.two_rows and args.methods and args.methods!=["vdot8"]:
        p.error("两行合并使用 vdot8")
    kit=args.kit.resolve()
    out=args.out.resolve()
    out.mkdir(parents=True,exist_ok=True)
    sys.path.insert(0,str(kit))
    from live224_core import simulate
    live=args.stories or args.text is not None
    if live and args.measure:p.error("整核采用固定起始词程序，请单独执行 --measure")
    profile="route-packet" if live else "first"
    if args.stories:
        from live224_head import questions
        cases=list(questions(kit))
    elif live:
        import live160 as decoder
        prompt=[decoder.tok.bos_id()]+decoder.tok.encode(args.text)
        if len(prompt)>64 or not 1<=args.n<=16:p.error("输入含起始词最多 64 个，输出为 1 至 16 个")
        cases=[("custom",prompt,args.n)]
    else:cases=[("bos",[1],1)]
    source=kit/"runtime/fixed8-model"
    with tempfile.TemporaryDirectory() as folder:
        tmp=Path(folder)
        offsets,embed=model.make_weights(kit,tmp,profile,arrange,args.scan)
        if not args.scan:route_header(kit,tmp)
        for variant in args.methods or ["vdot8"]:
            if variant not in ("rvv","vdot8"):p.error("可用程序为 rvv 和 vdot8")
            name=(args.scan or ("select2" if args.two_rows else "stories" if live else "select"))+"-"+variant
            if args.build:
                def options(tmp,flags,name):
                    if args.two_rows:flags.append("-DFIXED8_GROUP=2")
                r,code=model.build_one(tmp,kit,name,offsets,args.prefix,out,profile,transform=options)
                if (source/(name+".bin")).exists() and (code!=(source/(name+".bin")).read_bytes()
                       or model.rows(source/(name+"-program.csv"))[0]!={k:str(v) for k,v in r.items()}):
                    raise ValueError(name,"重编结果和运行包不同")
            else:
                src=source if (source/(name+".bin")).exists() else out
                code=(src/(name+".bin")).read_bytes()
                r=model.rows(src/(name+"-program.csv"))[0]
            rows=[]
            for case,prompt,n in cases:
                t=time.monotonic()
                row,path=run_image(tmp,kit,r,code,prompt,n,case,live,embed,out if args.save_images else None)
                if args.save_images:
                    from shutil import copyfile
                    copyfile(path,out/(name+"-"+case+".bin"))
                    model.save(out/(name+"-program.csv"),[r])
                row.update(seconds=round(time.monotonic()-t,2))
                rows.append(row)
                model.save(out/(name+"-nemu.csv"),rows)
                if args.measure:
                    import resource
                    t=time.monotonic()
                    cycles=simulate(path,row["pc"],row["nemu"],out/(name+"-xs.txt"))
                    model.save(out/(name+"-core.csv"),[dict(row,instructions=row["nemu"]+6,cycles=cycles,
                               core_seconds=round(time.monotonic()-t,2),
                               peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)])


if __name__=="__main__":main()
