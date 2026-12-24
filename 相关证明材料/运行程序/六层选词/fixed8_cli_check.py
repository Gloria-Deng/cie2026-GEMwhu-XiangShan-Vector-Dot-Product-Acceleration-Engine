"""Replay the same English prompts on the standalone RV64 Linux program."""
import argparse
import csv
import os
from pathlib import Path
import sys
import subprocess
import time


def cases(kit,stored,affine=False):
    import sentencepiece as sp
    from live224_head import questions
    tok=sp.SentencePieceProcessor(model_file=str(kit/"runtime/tokenizer.model"))
    table,method = (("fixed8-tail-stories.csv","affine-rvv") if affine else
                    ("fixed8-stories-nemu.csv","stories-rvv"))
    with (stored/table).open(encoding="utf8") as f:
        ref={r["case"]:r for r in csv.DictReader(f) if r["method"]==method}
    for case,ids,n in questions(kit):
        r=ref[case]
        text=tok.decode(ids[1:])
        yield case,text,n,ids,list(map(int,r["tokens"].split())),r["exact_rows"],tok
    ending=stored/"live224-ending.txt"
    if not ending.exists():
        ending=kit/"live224-ending.txt"
    end=ending.read_text(encoding="utf8").splitlines()
    text=end[0][1:-1]
    ids=[1]+tok.encode(text)
    answer=next(line for line in end if line.startswith("输出词号 "))
    yield "ending",text,16,ids,list(map(int,answer.split()[1:])),"",tok


def audit(src,gcc,qemu,kit,stored,out):
    """Build a separate decoder that writes the selected scores, inputs and KV after inference."""
    import shutil
    import struct
    import tempfile
    import fixed8_model as model
    from fixed8_linux import audit_case
    from fixed8_select import arrange
    sys.path[:0]=[str(kit),str(kit/"runtime/python")]
    with tempfile.TemporaryDirectory() as temporary:
        work=Path(temporary)
        build=work/"src"
        shutil.copytree(src,build,ignore=shutil.ignore_patterns("*.o","gemwhu-*","weights-packed.bin","weights-mode.inc"))
        infer=build/"infer.c"
        code=infer.read_text().replace("    return select24(activation);",
            "    memcpy(queries24[result_index24],activation,306);\n    return select24(activation);")
        infer.write_text(code)
        entry=build/"fixed8_cli.h"
        code=entry.read_text().replace('    SAY24("input");','''    transfer(1,&result->count,4);
    transfer(1,(const void *)decision24,result->count*sizeof(decision24[0]));
    transfer(1,queries24,result->count*sizeof(queries24[0]));
    transfer(1,keys,sizeof(keys));
    transfer(1,values,sizeof(values));
    quit(0);''',1)
        entry.write_text(code)
        subprocess.run(["make","-s","GCC="+gcc,"TARGET=checked"],cwd=build,check=True)
        _,embedding=model.make_weights(kit,work,"route-packet",arrange)
        cmd=[qemu,"-cpu","rv64,v=true,vlen=128,elen=64,vext_spec=v1.0",build/"checked"]
        results=[]
        samples=list(cases(kit,stored))
        tok=samples[0][-1]
        text="Once upon a time"
        samples.append(("example",text,4,[1]+tok.encode(text),[29892,727,471,263],"4 16 328 68",tok))
        for case,text,n,ids,wanted,exact,_ in samples:
            data=subprocess.check_output([*cmd,text,str(n)])
            size,=struct.unpack_from("<I",data)
            picks=list(struct.iter_unpack("<fiIII",data[4:4+20*size]))
            if ([r[-1] for r in picks]!=wanted
                    or (exact and " ".join(str(r[2]) for r in picks)!=exact)):
                raise ValueError(case,"带结果导出的程序输出不同")
            checked=list(audit_case(kit,case,ids,n,picks,data[4+20*size:],embedding))
            print(case,len(checked),"个输出，逐词重算 32,000 个分数，有效 KV",checked[0]["kv_bytes"],"B",flush=True)
            results.extend(checked)
        model.save(out,results)


def count_instructions(cmd):
    env=dict(os.environ,LC_ALL="C")
    start=time.monotonic()
    with subprocess.Popen([cmd[0],"-one-insn-per-tb","-d","exec,nochain",*cmd[1:]],
                          stdout=subprocess.PIPE,stderr=subprocess.PIPE,env=env) as target:
        total=subprocess.run(["grep","-c","^Trace "],stdin=target.stderr,
                             stdout=subprocess.PIPE,env=env)
        output=target.stdout.read().decode()
        if target.wait() or total.returncode:
            raise ValueError("QEMU 单指令计数失败",cmd)
    return output,int(total.stdout),round(time.monotonic()-start,4)


def run(exe,qemu,kit,out,stored,widths,affine=False,compare=None):
    sys.path[:0]=[str(kit),str(kit/"runtime/python")]
    samples=list(cases(kit,stored,affine))
    if compare:
        tok=samples[0][-1]
        samples.insert(1,("once","Once",1,[1,9038],[2501],"4",tok))
    with out.open("w",encoding="utf8",newline="") as fp:
        writer=None
        for bits in widths:
            cmd=[qemu,"-cpu",f"rv64,v=true,vlen={bits},elen=64,vext_spec=v1.0",exe]
            for case,text,n,ids,wanted,exact,tok in samples:
                if compare:
                    prior,before,prior_seconds=count_instructions([*cmd[:-1],compare,text,str(n)])
                    output,after,seconds=count_instructions([*cmd,text,str(n)])
                    if prior!=output:
                        raise ValueError(bits,case,"两份程序的分词、精算过程或文字不同")
                else:
                    start=time.monotonic()
                    output=subprocess.check_output([*cmd,text,str(n)]).decode()
                    seconds=round(time.monotonic()-start,4)
                words,answer,work,decoded=output.split("\n",3)
                if (words!="input "+" ".join(map(str,ids)) or answer!="output "+" ".join(map(str,wanted))
                    or decoded!=tok.decode(ids+wanted)+"\n" or (exact and work!="rows "+exact)):
                    raise ValueError(bits,case,output)
                print(bits,case,answer,seconds,"秒",flush=True)
                row=dict(vlen=bits,case=case,prompt=len(ids),requested=n,generated=len(wanted),
                         tokens=answer[7:],exact_rows=work[5:],text=decoded[:-1],seconds=seconds)
                if compare:
                    row.update(before=before,after=after,saved=before-after,
                               saved_pct=f"{100*(before-after)/before:.6f}",prior_seconds=prior_seconds)
                    print("逐位置",before,"→ 按位宽选择",after,"条",flush=True)
                if not writer:
                    writer=csv.DictWriter(fp,row)
                    writer.writeheader()
                writer.writerow(row)
                fp.flush()


if __name__=="__main__":
    here=Path(__file__).resolve().parent
    p=argparse.ArgumentParser(description="对比英文分词、全部输出、精算行数及自然结束")
    p.add_argument("--kit",type=Path,default=here)
    p.add_argument("--exe",type=Path,default=Path("gemwhu-rvv"))
    p.add_argument("--qemu",default="qemu-riscv64")
    p.add_argument("--out",type=Path,default=Path("rvv-linux.csv"))
    p.add_argument("--stored",type=Path,default=here)
    p.add_argument("--vlen",type=int,nargs="+",default=[128,256,512])
    p.add_argument("--affine",action="store_true",help="核对第二组后缀上界的精算行数")
    check=p.add_mutually_exclusive_group()
    check.add_argument("--compare",type=Path,help="旧版程序路径。逐条统计新旧 Linux 程序指令，含分词和打印")
    check.add_argument("--verify-src",type=Path,help="从 Linux 包的 src 另编 128 位共读检查程序，核对 KV 和原词表分数")
    p.add_argument("--gcc",default="riscv-none-elf-gcc")
    a=p.parse_args()
    if a.verify_src:
        audit(a.verify_src.resolve(),a.gcc,a.qemu,a.kit.resolve(),a.stored,a.out)
    else:
        run(a.exe.resolve(),a.qemu,a.kit.resolve(),a.out,a.stored,a.vlen,a.affine,a.compare.resolve() if a.compare else None)
