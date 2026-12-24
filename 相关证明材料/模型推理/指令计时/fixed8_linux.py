"""Run the same full-vocabulary selector on Linux RV64GCV, directly or under qemu-riscv64."""
import argparse
from pathlib import Path
import platform
import shutil
import struct
import subprocess
import sys
import tempfile
import time

import fixed8_model as model
from fixed8_select import arrange,route_header

here=Path(__file__).resolve().parent


def linux_source(tmp,trace=True):
    path=tmp/"infer.c"
    c=path.read_text()
    c=c[:c.index("__attribute__((noinline, used, aligned(4))) void BAD")]+c[c.index("static inline uint64_t cycle(void)"):]
    c=c.replace('    static volatile unsigned live_request26[2] __asm__("live_request26") = {PROMPT_COUNT, GENERATE};','')
    if trace:
        c=c.replace('    return select24(activation);',
                '    memcpy(queries24[result_index24],activation,306);\n    return select24(activation);')
    path.write_text(c)


def build(kit,tmp,offsets,prefix,dest):
    flags=model.prepare(tmp,"stories-rvv",offsets,prefix,"route-packet")
    route_header(kit,tmp)
    linux_source(tmp)
    n=(tmp/"weights.bin").stat().st_size
    (tmp/"weights.S").write_text('.section .bss.weights,"aw",@nobits\n.balign 64\n.globl weight_image\n'
        f'weight_image:\n.skip {n}\n'+"".join(f".globl {k}\n.set {k}, weight_image + {v}\n" for k,v in offsets.items()))
    subprocess.run([*flags,"-iquote",tmp,"-static","-Wl,-e,_start","-Wl,-s",f"-DWEIGHT_BYTES={n}","-o",dest,
                    here/"fixed8_linux.c","weights.S","ggml-quants.o",
                    "-Wl,--start-group","-lm","-lc","-lgcc","-Wl,--end-group"],cwd=tmp,check=True)
    print("Linux RV64GCV",dest.name,dest.stat().st_size,"B，模型输入",n,"B",flush=True)


def execute(cmd,tmp,offsets,ids,n,audit):
    with (tmp/"weights.bin").open("r+b") as weights:
        weights.seek(offsets["prompt_tokens"])
        weights.write(struct.pack(f"<{len(ids)}I",*ids))
        weights.seek(0)
        with tempfile.TemporaryFile() as request:
            request.write(struct.pack("<3I",len(ids),n,int(audit)))
            shutil.copyfileobj(weights,request)
            request.seek(0)
            t=time.monotonic()
            data=subprocess.check_output(cmd,stdin=request)
    seconds=time.monotonic()-t
    size=struct.unpack_from("<I",data)[0]
    picks=list(struct.iter_unpack("<fiIII",data[4:4+20*size]))
    return picks,data[4+20*size:],seconds


def audit_case(kit,case,prompt,n,picks,raw,embedding):
    import live160 as decoder
    from live224_scores import scalar
    decoder.paths["full-q8"]=kit/"runtime/full-q8"
    decoder.programs["full-q8"]=decoder.read(decoder.paths["full-q8"])
    full=decoder.infer("full-q8",prompt,n,history=True)
    size=306*len(picks)
    history=decoder.valid_history(raw,{"keys":size,"values":size+6*288*79*4},0,79,len(prompt)+len(picks)-1)
    if history!=full["history"] or [p[4] for p in picks]!=list(map(int,full["tokens"].split())):
        raise ValueError(case,"词号或六层有效 KV 与完整遍历不同")
    for i,(score,shift,rows,seed,token) in enumerate(picks):
        q=raw[i*306:(i+1)*306]
        scores=list(scalar(embedding,q))
        top=max(range(32000),key=scores.__getitem__)
        if top!=token or struct.pack("<f",scores[top])!=struct.pack("<f",score):
            raise ValueError(case,i,top,token)
        yield dict(case=case,step=i+1,token=token,score_bits=struct.unpack("<I",struct.pack("<f",score))[0],
                   shift=shift,exact_rows=rows,seed=seed,checked=32000,kv_bytes=len(history))


def main():
    p=argparse.ArgumentParser(description="Linux 上使用标准 RVV 运行六层和精确选词")
    p.add_argument("--kit",type=Path,default=here)
    p.add_argument("--out",type=Path,default=Path("linux-output"))
    p.add_argument("--build",action="store_true")
    p.add_argument("--prefix",default="riscv-none-elf-")
    p.add_argument("--qemu",help="指定 qemu-riscv64 的路径")
    choice=p.add_mutually_exclusive_group()
    choice.add_argument("--ids",type=int,nargs="+",help="含起始词的词号序列，默认 1")
    choice.add_argument("--text",help="英文开头，需要 SentencePiece")
    choice.add_argument("--stories",action="store_true",help="四组真实续写")
    p.add_argument("-n",type=int,default=3)
    p.add_argument("--verify",action="store_true",help="另用 x86-64 运行包中的完整遍历核对有效 KV 和每个输出分数")
    args=p.parse_args()
    kit=args.kit.resolve()
    out=args.out.resolve()
    out.mkdir(parents=True,exist_ok=True)
    sys.path.insert(0,str(kit))
    if args.stories:
        from live224_head import questions
        cases=list(questions(kit))
    else:
        ids=args.ids or [1]
        if args.text is not None:
            if platform.machine()=="x86_64":sys.path.insert(0,str(kit/"runtime/python"))
            import sentencepiece
            tok=sentencepiece.SentencePieceProcessor(model_file=str(kit/"runtime/tokenizer.model"))
            ids=[tok.bos_id()]+tok.encode(args.text)
        if len(ids)>64 or not 1<=args.n<=16 or not all(0<=t<32000 for t in ids):
            p.error("输入最多 64 个词号，范围 0 至 31,999，输出为 1 至 16 个")
        cases=[("custom",ids,args.n)]
    with tempfile.TemporaryDirectory() as folder:
        tmp=Path(folder)
        offsets,embedding=model.make_weights(kit,tmp,"route-packet",arrange)
        name="stories-rvv-linux"
        exe=out/name
        supplied=kit/"runtime/fixed8-model"/name
        if args.build:
            build(kit,tmp,offsets,args.prefix,exe)
            if supplied.exists() and supplied.read_bytes()!=exe.read_bytes():raise ValueError("Linux 重编结果不同")
        elif supplied.exists():
            shutil.copyfile(supplied,tmp/name)
            exe=tmp/name
        exe.chmod(0o755)
        cmd=[exe]
        if args.qemu or platform.machine()!="riscv64":
            cmd=[args.qemu or "qemu-riscv64","-cpu","rv64,v=true,vlen=128,elen=64,vext_spec=v1.0",exe]
        all_rows=[]
        summary=[]
        for case,ids,n in cases:
            work,raw,seconds=execute(cmd,tmp,offsets,ids,n,args.verify)
            tokens=[p[4] for p in work]
            print(case,"输出",*tokens,"精算行数",sum(p[2] for p in work),flush=True)
            if args.text is not None:print(tok.decode(ids+tokens),flush=True)
            if args.verify:
                checks=list(audit_case(kit,case,ids,n,work,raw,embedding))
                all_rows.extend(checks)
                print("独立重算",32000*len(checks),"个分数，逐词核对最高分、词号及",checks[-1]["kv_bytes"],"B 有效 KV",flush=True)
            summary.append(dict(case=case,prompt=len(ids),generated=len(work),tokens=" ".join(map(str,tokens)),
                                exact_rows=sum(p[2] for p in work),seconds=round(seconds,4)))
        model.save(out/"stories-linux.csv",summary)
        if all_rows:model.save(out/"stories-linux-steps.csv",all_rows)


if __name__=="__main__":main()
