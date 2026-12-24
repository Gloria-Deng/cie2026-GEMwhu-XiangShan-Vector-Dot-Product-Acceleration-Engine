"""Use the original six-layer generator. Only the third layer attention layout and projection change."""
import sys,subprocess,tempfile,shutil
from pathlib import Path
import numpy as np
from deploy22_prepare import GGUFReader,here,base,data,source,target,folder,book
from group22 import kernel
from four22 import program

sequence=here.parents[1]/"赛题工程/applications/q8_gemv/transformer_layer/sequence"
sys.path.insert(0,str(sequence))
import experiment

modes=("original","expanded","lookup","single","share","split")
def encode(tensor,lookup):
    rows=len(tensor)//9
    codes=tensor[:,1:].reshape(rows//4,4,9,16)
    ex=tensor[:,0].reshape(rows//4,4,9).transpose(0,2,1)
    if lookup:
        packed=codes.reshape(-1,4,9,4,4).transpose(0,2,3,1,4)
    else:
        x=np.concatenate((codes&15,codes>>4),axis=-1)
        x=x.reshape(-1,4,9,4,2,4).transpose(0,2,3,1,4,5)
        mapping=np.array([8,9,10,11,12,14,13,15,8,7,6,5,4,2,0,3],"u1")
        codes=mapping[x]
        packed=(codes[...,0,:]|(codes[...,1,:]<<4)).reshape(-1,4,9,64).transpose(0,2,1,3)
        ex=(ex-1).reshape(-1,4,9,4).transpose(0,2,1,3)
        if rows==864:
            for name,buf in [("packed",packed),("scale",ex)]:
                old=data/("pair22/4-"+name+".bin")
                if old.exists() and old.read_bytes()!=buf.tobytes():raise ValueError(name)
    return np.concatenate((packed.flatten(),ex.flatten()))

def replace_weights(layer,mode):
    tensors={t.name:t for t in GGUFReader(data/"stories15M-attn2-tuned.gguf").tensors}
    for dst,parts in [("qkv",("q","k","v")),("attn_output",("output",))]:
        a=np.concatenate([tensors[f"blk.2.attn_{k}.weight"].data.reshape(-1,17) for k in parts])
        from stripe import stripe
        exp=np.exp2(a[:,0].astype("i4")-128).astype("<f2").view("u1").reshape(-1,2)
        w=book[np.concatenate((a[:,1:]&15,a[:,1:]>>4),axis=1)].astype("i1").view("u1")
        actual=np.concatenate((exp,w),axis=1).reshape(-1,9,34)
        if not np.array_equal(stripe(actual),layer[dst]):raise ValueError(dst)
        layer[dst]=encode(a,mode=="lookup")
        print(dst,mode,len(layer[dst]),flush=True)

def assembly(mode):
    code=""
    for sym,m,rows in [("q1_22",1,864),("o1_22",1,288),("q2_22",2,864),("q4_22",4,864)]:
        if m>1 and mode not in ("share","split"):continue
        if mode=="lookup":
            part=program(True,hint=True,lookup=1).replace("li a6,216",f"li a6,{rows//4}")
        else:
            part=kernel(m,4,4//m,mode=="split" and m>1,True).replace("li a6,54",f"li a6,{rows//16}")
        code+=part.replace("four22",sym)
    return code

def build(mode,prefix,work,check=False):
    requested=mode
    isolated=mode.startswith("attn-")
    mode=mode.removeprefix("attn-")
    dest=folder/("core-"+requested if check else requested)
    dest.mkdir(parents=True,exist_ok=True)
    out=work/"build"
    compact=mode in modes[2:]
    raw=sequence/"infer.c"
    c=raw.read_text()
    if isolated:
        c=c.replace("static void attend(", "static __attribute__((noipa)) void attend(")
    old="return outer20(activation);"
    if c.count(old)!=1:raise ValueError("classifier")
    c=c.replace("static int classify(int lane, int position)",
                "volatile float top22[CONTEXT];\nstatic int classify(int lane, int position)")
    c=c.replace(old,"static workspace20 scratch;\n    static answers20 picked;\n"
                    "    batch20(dense20,(const block17 *)activation,ggml_table_f32_f16,1,&scratch,&picked);\n"
                    "    top22[position]=picked.pick[0].score;\n    return picked.pick[0].token;")
    extra=["-I",sequence,"-I",here]
    if compact:
        old="static void project_qkv(int layer, int batch, int repetitions, dot_fn dot, int verifying)\n{"
        output="project_weight(dot, projected, w->attn_output, activation, DIM, DIM);"
        if c.count(old)!=1 or c.count(output)!=1:raise ValueError("projection")
        c=c.replace(old,'#include "deploy22.h"\n'+old+"\n    if (layer == 2) { project22(qkv,layers[layer].qkv,qkv_input,batch,864); return; }")
        c=c.replace(output,"if (index == 2) project22(projected,w->attn_output,activation,1,288);\n            else "+output)
        extra.append(dest/"mx22.S")
        if mode=="lookup":extra.append("-DLOOKUP22")
        if mode in ("share","split"):extra.append("-DSHARE22")
        if mode=="split":extra.append("-DSPLIT22")
        (dest/"mx22.S").write_text(assembly(mode))
    if check:
        import csv
        with (here/"deploy22-bos.csv").open() as f:
            result=next(r for r in csv.DictReader(f) if r["mode"]==mode)
        old="    result->decode_outer = outer_batches - result->prefill_outer;"
        if c.count(old)!=1:raise ValueError("end of generation")
        c=c.replace(old,old+'\n    union {float x; unsigned u;} score22={.x=top22[0]};'
                    +'\n    if (score22.u != 0x'+result["scores"]+'u) BAD();')
        extra.append("-DVERIFY_BOS20")
    (dest/"mx22infer.c").write_text(c)
    original_write=experiment.write_data
    original_command=experiment.command
    def write(dest,model,*args,**kwargs):
        if compact:replace_weights(model.layers[2],mode)
        return original_write(dest,model,*args,**kwargs)
    def command(argv,*args,**kwargs):
        if raw in argv:
            i=argv.index(raw)
            argv=[*argv[:i],*extra,dest/"mx22infer.c",*argv[i+1:]]
        return original_command(argv,*args,**kwargs)
    experiment.command=command
    experiment.write_data=write
    sys.argv=["experiment.py","build","--model",str(source if mode=="original" else target),
              "--ggml-source",str(base/"gemwhu-final20/llama"),"--prefix",prefix,
              "--methods","dot","--speculative-exit","5","--tokens","story","--generate","32",
              "--out",str(out),"--live26","--stripe-qkv","--share-qkv"]
    experiment.main()
    for name in ("f32_dot.bin","programs.csv","prompt.txt"):
        shutil.copyfile(out/name,dest/name)
    symbols=subprocess.check_output([prefix+"nm","-n",out/"f32_dot.elf"])
    if b" top22\n" not in symbols:raise ValueError("missing per-position scores")
    (dest/"symbols.txt").write_bytes(symbols)
    if isolated:
        shutil.copyfile(out/"f32_dot.elf",dest/"program.elf")
    print("ready",requested,flush=True)

if __name__=="__main__":
    check=sys.argv[1].startswith("core-")
    mode=sys.argv[1].removeprefix("core-")
    if mode.removeprefix("attn-") not in modes:raise ValueError(mode)
    with tempfile.TemporaryDirectory(dir=folder) as work:
        build(mode,sys.argv[2],Path(work),check)
