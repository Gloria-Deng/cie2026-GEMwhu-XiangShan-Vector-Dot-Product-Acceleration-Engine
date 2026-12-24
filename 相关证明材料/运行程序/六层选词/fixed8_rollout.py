"""Run the same held-out 64-token prefixes, measure prefill separately and compare committed state."""
import argparse
import math
import os
from pathlib import Path
import re
import shutil
import struct
import subprocess
import sys
import tempfile
import time

import fixed8_model as model
from fixed8_select import arrange, route_header
from fixed8_tile import prepare

here = Path(__file__).resolve().parent
methods = ("group-vdot8","tile-vdot8","guess-vdot8")
comparison = (*methods,"affine-vdot8")
context = 127


def add_compact_layouts(layout):
    layout.add_argument("--compact",action="store_true",help="原题八项和 Zvfhmin 同时缩放四行，共用方向短表")
    layout.add_argument("--compact512",action="store_true",help="四行向量缩放，提前读取 512 B 处的权重")
    layout.add_argument("--rvv512",action="store_true",help="标准 RVV 加宽乘法和归约，共读四行权重，128 位向量和 Zvfhmin")
    layout.add_argument("--bias512",action="store_true",help="原题八项、128 位向量、提前读取和整数还原权重缩放")
    layout.add_argument("--rvvbias512",action="store_true",help="128 位标准 RVV、提前读取和整数还原权重缩放")


def resolve_layout(args):
    args.integer_scales = args.bias512 or args.rvvbias512
    if args.rvvbias512:args.rvv512=True
    if args.rvv512 or args.bias512:args.compact512=True
    if args.compact512:args.compact=True


def rollout_weights(kit, tmp, convert=arrange, *, compact=False, integer_scales=False):
    pack = None
    if compact:
        from functools import partial
        from fixed8_layout import pack, normal_pack
        if integer_scales:
            pack = normal_pack
        convert = partial(arrange,short=3)
    offsets, embedding = model.make_weights(kit, tmp, "route-packet", convert, layer_pack=pack)
    (tmp/"vocab.q8").write_bytes(embedding)
    start = offsets["rope_table"]
    end = offsets["ggml_table_f32_f16"]
    phases = bytearray()
    for pos in range(context):
        for i in range(0, 48, 2):
            angle = pos / (10000 ** (i / 48))
            phases.extend(struct.pack("<ff", math.cos(angle), math.sin(angle)))
    weights = tmp/"weights.bin"
    old = weights.read_bytes()
    if phases[:end-start] != old[start:end]:
        raise ValueError("旋转位置编码与六层原表不同")
    weights.write_bytes(old[:start] + phases + old[end:])
    growth = len(phases) - (end - start)
    return {name: offset + (growth if offset >= end else 0) for name, offset in offsets.items()}


def configure(tmp, flags, name):
    integer_scales = name.startswith("bias512-")
    ahead = integer_scales or name.startswith("compact512-")
    compact = ahead or name.startswith("compact-")
    if compact:name=name.split("-",1)[1]
    shared = name.startswith(("shared-", "compare-"))
    isa = name.rsplit("-", 1)[-1]
    if name.startswith("compare-"):
        flags.extend(["-DFIXED8_TAIL", "-DFIXED8_COMPARE_TAIL"])
    prepare(tmp, flags, "guess-" + isa if shared else name)
    flags[flags.index("-DGENERATE=16")] = "-DGENERATE=64"
    header = tmp/"model.h"
    header.write_text(header.read_text().replace("#define CONTEXT 79", "#define CONTEXT 127"))
    source = tmp/"infer.c"
    code = source.read_text().replace("    result->prefill_calls = prefill_calls;",
          '    __asm__ volatile(".globl prefill24\\nprefill24:" ::: "memory");\n'
          '    result->prefill_calls = prefill_calls;')
    if shared:
        flags.append("-DFIXED8_TRIAL")
        code = 'static volatile unsigned trial24 = 2;\n' + code.replace(
            "if (batch==2) {", "if (batch==2 && trial24!=0) {", 1)
    source.write_text(code)
    if compact:
        from fixed8_compact_model import configure as in_registers
        if integer_scales:
            kernel = "rvvbias" if isa == "rvv" else "bias"
        else:
            kernel = "rvv" if isa == "rvv" else "overlap"
        in_registers(tmp,flags,kernel)
        flags.extend(["-DFIXED8_COMPACT_PAIR","-DFIXED8_SHORT=3"])
        if ahead:flags.append("-DCOMPACT_AHEAD=512")


def host_tool(kit, tmp, name):
    if kit is None or sys.platform!="linux" or os.uname().machine!="x86_64":
        return False
    tool = kit/"runtime/fixed8-rollout"/name
    if not tool.is_file():
        return False
    shutil.copyfile(tool, tmp/name)
    (tmp/name).chmod(0o700)
    return True


def compile_scores(tmp, kit=here):
    if host_tool(kit, tmp, "scores"):
        return
    subprocess.run(["gcc","-O3","-ffp-contract=off",here/"fixed8_full_scores.c","-o","scores"],cwd=tmp,check=True)


def monitor(kit, tmp, ref, *, rebuild=False):
    if not rebuild and ref==(kit/"runtime").resolve() and host_tool(kit, tmp, "count"):
        compile_scores(tmp, kit)
        return tmp/"count"
    source = (kit/"source/contest/run_image.c").read_text()
    header = ref/"cosim_layout.h"
    if not header.is_file():
        header = here/"fixed8-cosim_layout.h"
    shutil.copyfile(header, tmp/"cosim_layout.h")
    source = source.replace("  int stack_started = 0;", '''  int stack_started = 0;
  const uint64_t first = strtoull(getenv("FIRST_TOKEN_PC"),0,0);
  const uint64_t select_pc = strtoull(getenv("SELECT_PC"),0,0);
  const uint64_t activation = strtoull(getenv("QUERY_ADDRESS"),0,0);
  FILE *queries = fopen(getenv("QUERIES"), "wb");''')
    source = source.replace('if(getenv("VDOT_IMAGE_TRACE")&&i<80)', r'''if(pc==first) printf("PREFILL %llu\n",i+1);
    if(pc==select_pc) {
      uint8_t q[306];
      mem(activation,q,sizeof q,0);
      fwrite(q,1,sizeof q,queries);
    }
    if(i<80&&getenv("VDOT_IMAGE_TRACE"))''')
    (tmp/"count.c").write_text(source)
    subprocess.run(["gcc","-O2","count.c","-o","count","-ldl"], cwd=tmp, check=True)
    compile_scores(tmp, None)
    return tmp/"count"


def score_all(tmp, tag, work, queries):
    text = subprocess.check_output([tmp/"scores",tmp/"vocab.q8"],input=queries).decode()
    choices = struct.iter_unpack("<IiIII",work)
    result = []
    for step,(pick,line) in enumerate(zip(choices,text.splitlines(),strict=True),1):
        score,shift,rows,seed,token = pick
        first,bits,second,next_bits = map(int,line.split())
        if (token,score)!=(first,bits):
            raise ValueError(tag,step,"完整词表精算差异",token,score,first,bits)
        result.append(dict(document=tag,step=step,token=token,bits=score,second=second,second_bits=next_bits,
                           shift=shift,exact_rows=rows,seed=seed,checked=32000))
    return result


def replay_scores(kit, folder):
    from live224_weights import parts, vocabulary
    checks = model.rows(folder/"fixed8-rollout-steps.csv")
    queries = (folder/"fixed8-rollout-queries.q8").read_bytes()
    with tempfile.TemporaryDirectory() as work:
        tmp = Path(work)
        compile_scores(tmp, kit)
        (tmp/"vocab.q8").write_bytes(vocabulary(parts(kit,"route-packet")))
        start = time.monotonic()
        text = subprocess.check_output([tmp/"scores",tmp/"vocab.q8"],input=queries).decode()
        for row,line in zip(checks,text.splitlines(),strict=True):
            expected = [int(row[k]) for k in ("token","bits","second","second_bits")]
            if list(map(int,line.split()))!=expected:
                raise ValueError(row["document"],row["step"],"前两名词号或分数与整段推理记录不同")
        print(f"独立遍历 {len(checks)*32000:,} 个分数，{len(checks):,} 个位置的前两名及分数位型均一致，"
              f"选词用时 {time.monotonic()-start:.3f} 秒")


def run(tmp, runner, ref, item, record, code, limit=64, *, trial=None, verbose=True):
    from live160 import valid_history
    inputs = list(map(int, item["prompt"].split()))
    targets = list(map(int, item["generated"].split()))
    name = record["method"]
    origin = model.origin
    image = tmp/"request.bin"
    before = time.monotonic()
    def loc(key):
        return int(record[key],16)
    with image.open("wb") as f:
        f.write(code)
        with (tmp/"weights.bin").open("rb") as data:
            shutil.copyfileobj(data, f, 1 << 20)
        f.seek(loc("live_request26")-origin)
        f.write(struct.pack("<II",len(inputs),limit))
        f.seek(loc("prompt_tokens")-origin)
        f.write(struct.pack(f"<{len(inputs)}I",*inputs))
        if "trial24" in record:
            f.seek(loc("trial24")-origin)
            f.write(struct.pack("<I",comparison.index(trial or name)))
    lengths = dict(keys=context*6912, values=context*6912, compact_result=20+4*context+12, decision24=20*64)
    addresses = {k:loc(k) for k in lengths}
    start = min(addresses.values())
    end = max(addresses[k]+n for k,n in lengths.items())
    result = tmp/"state.bin"
    cmd = [runner,ref/"nemu.so",image,record["OK_TRAP"],record["BAD_TRAP"],"0","3000000000",
           hex(start),str(end-start),result]
    queries = tmp/"queries.q8"
    env = dict(os.environ, VDOT_IMAGE_STACK_TOP=record["_compact_stack_top"], FIRST_TOKEN_PC=record["prefill24"],
               SELECT_PC=record["select24"], QUERY_ADDRESS=record["activation"], QUERIES=str(queries))
    text = subprocess.check_output(cmd, env=env, text=True)
    data = result.read_bytes()
    first, = re.findall(r"PREFILL (\d+)",text)
    prefill = int(first)
    total = int(re.search(r"IMAGE PASS pc=\S+ instructions=(\d+)",text)[1])
    stack = int(re.search(r"IMAGE STACK \S+ \S+ bytes=(\d+)",text)[1])
    offset = addresses["compact_result"]-start
    count, = struct.unpack_from("<I",data,offset)
    tokens = struct.unpack_from(f"<{count}I",data,offset+20)
    proposals, accepted, batches = struct.unpack_from("<III",data,offset+20+4*context)
    decisions = addresses["decision24"]-start
    work = data[decisions:decisions+20*count]
    selected = [t[-1] for t in struct.iter_unpack("<IiIII",work)]
    if list(tokens)!=targets or selected!=targets or batches!=proposals:
        raise ValueError(item["document"],name,"generated",tokens,selected,proposals,batches)
    used = len(inputs)+count-1
    cache = valid_history(data,addresses,start,context,used)
    row = dict(document=item["document"],method=name,inputs=len(inputs),outputs=count,first=tokens[0],
               last=tokens[-1],proposals=proposals,accepted=accepted,rejected=proposals-accepted,
               prefill=prefill,decode=total-prefill,instructions=total,kv_bytes=len(cache),decisions=count,
               ram=loc("_compact_stack_top")-origin,stack=stack,seconds=round(time.monotonic()-before,3))
    if verbose:
        print(row["document"],name,"first",prefill,"decode",total-prefill,"total",total,
              "accepted",accepted,"rejected",proposals-accepted,"seconds",row["seconds"],flush=True)
    return row,cache,work,queries.read_bytes()


def main():
    cli = argparse.ArgumentParser(description="64 个输入、最多 64 个输出，比较原题八项或标准 RVV 的逐位置、共读和试猜")
    cli.add_argument("--kit",type=Path,default=here)
    cli.add_argument("--out",type=Path)
    cli.add_argument("--prefix",default="riscv-none-elf-")
    cli.add_argument("--build",action="store_true")
    cli.add_argument("--shared",action="store_true",help="只改变同一个程序的执行模式，固定编译结果和内存布局")
    cli.add_argument("--compare-tail",action="store_true",help="在同一程序里增加第四种方式，只为共读试猜增加第二组后缀上界")
    layout = cli.add_mutually_exclusive_group()
    add_compact_layouts(layout)
    cli.add_argument("--scores",action="store_true",help="用已保存的末层输入独立重算前两名及最高分")
    cli.add_argument("--documents",nargs="+",help="如 8369 12101，省略时使用全部 32 篇")
    args = cli.parse_args()
    kit = args.kit.resolve()
    resolve_layout(args)
    if args.compact:args.compare_tail=True
    modes = comparison if args.compare_tail else methods
    if args.compare_tail:
        args.shared = True
    shared_name = "compare-vdot8" if args.compare_tail else "shared-vdot8"
    directory = "rollout-compare" if args.compare_tail else "rollout-shared" if args.shared else "rollout-output"
    if args.compact:
        variant = "bias512" if args.integer_scales else "compact512" if args.compact512 else "compact"
        shared_name = variant+"-"+shared_name
        directory = "rollout-"+variant
    def method(name):
        return name.replace("-vdot8","-rvv") if args.rvv512 else name
    if args.rvv512:
        shared_name = method(shared_name)
        directory = "rollout-rvvbias512" if args.integer_scales else "rollout-rvv512"
    out = (args.out or Path(directory)).resolve()
    sys.path.insert(0,str(kit))
    source = kit/"runtime/fixed8-rollout"
    if args.scores:
        replay_scores(kit,source if (source/"fixed8-rollout-steps.csv").exists() else here)
        return
    out.mkdir(exist_ok=True,parents=True)
    from live224_core import ref
    stories = kit/"source/speculation"
    if not (stories/"unseen.csv").exists():
        stories = here.parent/"speculation"
    docs = model.rows(stories/"unseen.csv")
    offers = {r["document"]:r for r in model.rows(stories/"unseen-route.csv") if r["mode"]=="r4pairs"}
    output = out/"results.csv"
    rows = model.rows(output) if output.exists() else []
    done = {r["document"] for r in rows if r["method"]==method(modes[-1])}
    with tempfile.TemporaryDirectory() as work:
        tmp = Path(work)
        exe = monitor(kit,tmp,ref,rebuild=args.build)
        offsets = rollout_weights(kit, tmp, compact=args.compact, integer_scales=args.integer_scales)
        route_header(kit,tmp)
        programs = {}
        for name in ((shared_name,) if args.shared else modes):
            if args.build:
                programs[name] = model.build_one(tmp,kit,name,offsets,args.prefix,out,"route-packet",configure)
            else:
                programs[name] = (model.rows(source/(name+"-program.csv"))[0],(source/(name+".bin")).read_bytes())
        if args.shared:
            record,code = programs[shared_name]
            programs = {name:(dict(record,method=method(name)),code) for name in modes}
        if args.compact:
            original = tmp/"original"
            original.mkdir()
            rollout_weights(kit,original)
            cfg, = model.rows(source/"compare-vdot8-program.csv")
            old_code = (source/"compare-vdot8.bin").read_bytes()
        for item in docs:
            tag = item["document"]
            if tag in done or (args.documents and tag not in args.documents):
                continue
            group = []
            saved = None
            for name in modes:
                row,cache,decisions,queries = run(tmp,exe,ref,item,*programs[name],trial=name)
                if name=="affine-vdot8":
                    old_cache,old_work,old_queries = saved
                    if old_cache!=cache or old_queries!=queries:
                        raise ValueError(tag,"新后缀上界改变了有效 KV 或末层输入")
                    old = struct.iter_unpack("<IiIII",old_work)
                    new = struct.iter_unpack("<IiIII",decisions)
                    for step,(a,b) in enumerate(zip(old,new,strict=True),1):
                        if a[:2]!=b[:2] or a[3:]!=b[3:] or b[2]>a[2]:
                            raise ValueError(tag,step,"两套上界的选词、起始组、方向或读取行数不符")
                    model.save(out/(tag+"-before.csv"),score_all(tmp,tag,old_work,queries))
                elif saved is not None and saved!=(cache,decisions,queries):
                    raise ValueError(tag,name,"valid KV, query, score, shift, rows, seed or token changed")
                saved = cache,decisions,queries
                offered = offers[tag]
                expected = (int(offered["drafted"]),int(offered["accepted"])) if name in ("guess-vdot8","affine-vdot8") else (0,0)
                if (row["proposals"],row["accepted"])!=expected or row["kv_bytes"]!=int(offered["kv_bytes"]):
                    raise ValueError(tag,name,expected,row)
                group.append(row)
            if args.shared and group[1]["prefill"]!=group[2]["prefill"]:
                raise ValueError(tag,"相同输入处理的指令数不同")
            if args.compact:
                control,history,worklist,old_input=run(original,exe,ref,item,dict(cfg,method="affine-vdot8"),old_code)
                if (history,worklist,old_input)!=(cache,decisions,queries):
                    raise ValueError(tag,"四行缩放改变了有效 KV、精算过程或末层输入")
                model.save(out/(tag+"-control.csv"),[control])
            checks = score_all(tmp,tag,decisions,queries)
            model.save(out/(tag+"-steps.csv"),checks)
            (out/(tag+".q8")).write_bytes(queries)
            rows.extend(group)
            model.save(output,rows)
            print("核对完成",tag,"有效 KV",len(cache),"B，逐词精算",len(checks)*32000,"个分数",flush=True)


if __name__=="__main__":
    main()
