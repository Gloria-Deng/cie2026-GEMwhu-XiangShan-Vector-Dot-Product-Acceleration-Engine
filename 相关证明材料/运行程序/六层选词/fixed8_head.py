"""Cross-score the two real final vectors with the original vdot.vv and standard RVV."""
import argparse
import math
from array import array
from pathlib import Path
import re
import struct
import subprocess
import sys
import tempfile
import time

import fixed8_model as model
from fixed8_select import arrange, route_header

here = Path(__file__).resolve().parent
variants = ("select", "distinct", "vocab")


def inputs(kit, layout, choices):
    from live224_weights import vocabulary
    from live224_scores import scalar
    original = vocabulary(layout)
    reps = struct.unpack_from("<15072H", layout["row_to_token17"].read_bytes())
    head = kit/"live224-head"
    records = {}
    for r in model.rows(head/"scores.csv"):
        tag = r["case"] + "-" + r["source"]
        if choices and tag not in choices:
            continue
        query = (head/(tag + ".q8")).read_bytes()
        scores = list(scalar(original, query))
        i, j = sorted(range(len(scores)), key=scores.__getitem__, reverse=True)[:2]
        gap = scores[i] - scores[j]
        if (i, j, scores[i], gap) != (int(r["scalar_top"]), int(r["scalar_second"]),
                                     float(r["scalar_score"]), float(r["scalar_margin"])):
            raise ValueError(tag, "full vocabulary", i, j, scores[i], gap)
        maxima = [max(scores[k] for k in reps[n:n+4]) for n in range(0, 7168, 4)]
        tail = max(scores[k] for k in reps[7168:])
        ref = dict(case=tag, prompt=int(r["prompt"]), token=i, second=j, score=scores[i],
                   bits=struct.unpack("<I", struct.pack("<f", scores[i]))[0],
                   margin=gap, suffix_max=tail, checked=len(scores))
        records[tag] = query, maxima, ref
    if choices and set(choices) != set(records):
        raise ValueError("unknown input", set(choices)-set(records))
    return original, records


def translated_table():
    text = (here/"fixed8_tail_data.h").read_text(encoding="ascii")
    scales, codes, radii = (v.split(",") for v in re.findall(r"=\s*\{([^}]+)\}", text))
    scales = struct.unpack("<9e", struct.pack("<9H", *map(int, scales)))
    codes = list(map(int, codes))
    center = [(d, *codes[i*32:(i+1)*32]) for i,d in enumerate(scales)]
    values = [float.fromhex(v.strip().removesuffix("f")) for v in radii]
    bands = [[(k/16, r) for k,r in enumerate(values[i:i+17]) if r>=0]
             for i in range(0,len(values),17)]
    return center, bands


def suffix_bounds(layout, original, affine=False):
    """Recompute the remaining-row bounds from the stored Q8 vectors and radii."""
    from live224_scores import scalar
    common, = struct.unpack_from("<H",layout["row_to_token17"].read_bytes(),15041*2)
    anchor = list(struct.iter_unpack("<e32b",original[common*306:(common+1)*306]))
    basis = arrange("basis17",layout["basis17"].read_bytes())
    beta = struct.unpack_from("<32d",layout["beta17"].read_bytes())
    pad, = struct.unpack_from("<d",layout["normpad17"].read_bytes())
    radii = list(struct.iter_unpack("<17f",layout["radii17"].read_bytes()))[4:]
    bands = [[(i/16,r) for i,r in enumerate(band) if r>=0] for band in radii]
    ends = struct.unpack_from("<125H",layout["ends17"].read_bytes(),8)
    if affine:
        center, extra = translated_table()
    def evaluate(query, actual):
        squared = product = 0.0
        for x,w in zip(struct.iter_unpack("<e32b",query),anchor,strict=True):
            squared += sum(a*a for a in x[1:])*(x[0]*x[0])
            product += sum(a*b for a,b in zip(x[1:],w[1:]))*(x[0]*w[0])
        length = squared*pad
        for weight,z in zip(beta,scalar(basis,query),strict=True):
            length += weight*(z*z)
        length = math.sqrt(length)
        bounds = array("d",(max(c*product+r*length for c,r in band) for band in bands))
        if affine:
            c = 0.
            for x,w in zip(struct.iter_unpack("<e32b", query),center,strict=True):
                c += sum(a*b for a,b in zip(x[1:],w[1:]))*(x[0]*w[0])
            for i,band in enumerate(extra):
                bounds[i] = min(bounds[i],max(c+k*(product-c)+r*length for k,r in band))
        largest, slack = -math.inf, math.inf
        for bound,score in zip(reversed(bounds),reversed(actual),strict=True):
            largest = max(largest,score)
            slack = min(slack,bound-largest)
        return (bounds,actual,ends), slack
    return evaluate


def rollout_inputs(kit, layout, position, folder, affine=False):
    """Read exactly the queries used by the six-layer continuations."""
    from live224_weights import vocabulary
    from fixed8_rollout import compile_scores
    original = vocabulary(layout)
    steps = model.rows(folder/"fixed8-rollout-steps.csv")
    queries = (folder/"fixed8-rollout-queries.q8").read_bytes()
    if position:
        i = next((i for i,r in enumerate(steps) if [r["document"],r["step"]]==position), None)
        if i is None:
            raise ValueError("找不到文章和输出位置", position)
        steps, queries = [steps[i]], queries[306*i:306*(i+1)]
    with tempfile.TemporaryDirectory() as work:
        tmp = Path(work)
        compile_scores(tmp, kit)
        (tmp/"vocab.q8").write_bytes(original)
        raw = subprocess.check_output([tmp/"scores",tmp/"vocab.q8",layout["row_to_token17"]],input=queries)
    stride = 16+4*(1792+124)
    if len(raw)!=stride*len(steps) or len(queries)!=306*len(steps):
        raise ValueError("末层输入、词表分数与输出位置数不同")
    view = memoryview(raw)
    records, decisions = {}, {}
    suffix = suffix_bounds(layout,original,affine)
    for i,row in enumerate(steps):
        offset = i*stride
        key = "doc"+row["document"]+"-step"+row["step"]
        first,bits,second,next_bits = struct.unpack_from("<4I",raw,offset)
        if (first,bits,second,next_bits)!=tuple(int(row[k]) for k in ("token","bits","second","second_bits")):
            raise ValueError(key,"全词表前两名发生变化")
        best,runner = struct.unpack("<ff",struct.pack("<II",bits,next_bits))
        maxima = view[offset+16:offset+stride].cast("f")
        query = queries[306*i:306*(i+1)]
        remaining, slack = suffix(query,maxima[1792:])
        if slack<0:
            raise ValueError(key,"后缀上界低于剩余词号的实际最高分",slack)
        ref = dict(case=key,prompt=63+int(row["step"]),token=first,second=second,score=best,
                   bits=bits,margin=best-runner,suffix_max=max(maxima[1792:]),checked=32000,
                   min_suffix_slack=slack,suffix_rows="")
        records[key] = query, maxima[:1792], ref, remaining
        decisions[key] = tuple(int(row[k]) for k in ("shift","exact_rows","seed"))
    return original, records, decisions


def prepare(tmp, kit, layout, original, kind, short=0):
    import live224_build as b
    header = (b.src/"model/first/model.h").read_text()
    body = header[header.index("extern const unsigned char embeddings"):header.index("extern const float output_norm")]
    (tmp/"head24.h").write_text("#define VOCAB 32000\n" + body.replace("unsigned char embeddings","block_q8_0 embeddings"))
    members = ["embeddings", "ggml_table_f32_f16"]
    if kind != "vocab":
        members.append("row_to_token17")
    if kind in ("select", "affine", "compare"):
        members += "ends17 radii17 basis17 beta17 normpad17 direction17 shift17 pad17 coarse17 factor17".split()
        route_header(kit, tmp)
    assembly = ['.section .weights,"a",@progbits', '.balign 64', 'weight_image:']
    with (tmp/"weights.bin").open("wb") as f:
        for key in members:
            raw = layout[key].read_bytes()
            if kind == "vocab" and key == "embeddings":
                raw = original
            elif key in ("embeddings", "direction17", "basis17", "coarse17"):
                raw = arrange(key, raw, short)
            f.write(bytes(-f.tell() % 64))
            assembly += [f".globl {key}", f".set {key},weight_image+{f.tell()}"]
            f.write(raw)
    assembly += ['.incbin "weights.bin"', '.balign 64', '.globl query24', 'query24: .zero 306',
                 '.balign 4', '.globl expected24', 'expected24: .zero 8']
    (tmp/"weights.S").write_text("\n".join(assembly) + "\n")


def build(tmp, prefix, kind, isa, short=0):
    import live224_build as b
    gcc, objcopy, nm = b.tools(prefix)
    flags = ["-DFIXED8_DOT"] if isa == "vdot8" else []
    if short:
        flags.append(f"-DFIXED8_SHORT={short}")
    if kind in ("affine", "compare"):
        flags.append("-DFIXED8_TAIL")
        if kind == "compare":
            flags.append("-DFIXED8_COMPARE_TAIL")
    elif kind != "select":
        flags += ["-DSCAN_ROWS24=" + ("32000" if kind == "vocab" else "15072")]
    cmd = [gcc, *b.common, *b.quant_flags, "-I", b.src/"selection", "-I", tmp, "-DENABLE_FP",
           "-DGENERATE=1", "-DBAREMETAL_STACK_SYMBOL=_compact_stack_top", "-fno-strict-aliasing",
           *flags, "-Wl,--gc-sections,--no-relax", "-T", b.src/"link.ld", "-o", "head.elf",
           b.src/"start.S", here/"fixed8_head.c", "weights.S", "-lm", "-lc", "-lgcc"]
    subprocess.run(cmd, cwd=tmp, check=True)
    subprocess.run([objcopy, "-O", "binary", "head.elf", "head.bin"], cwd=tmp, check=True)
    symbols = subprocess.check_output([nm, "-n", "head.elf"], cwd=tmp, text=True)
    loc = {v[2]:int(v[0],16) for s in symbols.splitlines() if len(v:=s.split())==3}
    keys = ["OK_TRAP", "BAD_TRAP", "_compact_stack_top", "weight_image", "query24", "expected24", "decision24"]
    if kind in ("select", "affine", "compare"):
        keys.append("upper24")
    if kind == "compare":
        keys.append("trial24")
    listing = subprocess.check_output([prefix+"objdump","-d","head.elf"], cwd=tmp, text=True)
    words = [int(w,16) for w in re.findall(r"^\s*[0-9a-f]+:\s+([0-9a-f]{8})\s", listing, re.M)]
    sites = sum((v&0xfe00707f)==0xb2002057 for v in words)
    if bool(sites)!=(isa=="vdot8") or any((v&0xfe00707f)==0xba002057 or (v&127)==11 for v in words):
        raise ValueError("unexpected dot operation", kind, isa)
    return dict(method=kind+"-"+isa, vdot_sites=sites, **{k:hex(loc[k]) for k in keys})


def program_image(kit, tmp, out, args, kind, isa):
    name = kind + "-" + isa
    folder = kit/"runtime/fixed8-head"
    image = tmp/"head.bin"
    if args.build:
        program = build(tmp, args.prefix, kind, isa)
        with image.open("rb") as f:
            code = f.read(int(program["weight_image"], 16)-model.origin)
        (out/(name+".bin")).write_bytes(code)
    else:
        table = kind+"-programs.csv" if kind in ("affine","compare") else "programs.csv"
        program, = (r for r in model.rows(folder/table) if r["method"]==name)
        code = (folder/(name+".bin")).read_bytes()
        with image.open("wb") as f:
            f.write(code)
            f.write((tmp/"weights.bin").read_bytes())
            f.truncate(int(program["expected24"], 16)+8-model.origin)
    return program, image


def replay(program, case, image, measure, out, upper_out=None):
    from live224_core import reference, simulate
    query, maxima, ref, *remaining = case
    def addr(k):
        return int(program[k],16)
    with image.open("r+b") as f:
        if "trial24" in program:
            f.seek(addr("trial24")-model.origin)
            f.write(struct.pack("<I", 3 if program["method"].startswith("affine-") else 2))
        f.seek(addr("query24")-model.origin)
        f.write(query)
        f.seek(addr("expected24")-model.origin)
        f.write(struct.pack("<II", ref["token"], ref["bits"]))
    sizes = {"decision24":20}
    if program.get("upper24"):
        sizes["upper24"] = 4*len(maxima)
    start = min(addr(k) for k in sizes)
    length = max(addr(k)+n for k,n in sizes.items())-start
    count, raw = reference(image, program["OK_TRAP"], program["BAD_TRAP"], hex(start),
                           length, program["_compact_stack_top"])
    bits, shift, exact, seed, token = struct.unpack_from("<IiIII", raw, addr("decision24")-start)
    if (bits, token) != (ref["bits"], ref["token"]):
        raise ValueError("selected result", ref, token, bits)
    slack = ""
    if "upper24" in sizes:
        upper = struct.unpack_from("<1792f", raw, addr("upper24")-start)
        if upper_out is not None:
            upper_out.extend(raw[addr("upper24")-start:addr("upper24")-start+1792*4])
        slack = min(a-b for a,b in zip(upper, maxima, strict=True))
        if slack < 0:
            raise ValueError(ref["case"], "upper bound", slack)
        if remaining:
            best, rows = maxima[seed], 4
            for g,bound in enumerate(upper):
                if g!=seed and bound>=best:
                    best = max(best,maxima[g])
                    rows += 4
            bounds,bands,ends = remaining[0]
            tail = 0
            for i,(bound,score) in enumerate(zip(bounds,bands,strict=True)):
                if bound<best:
                    break
                best = max(best,score)
                tail += ends[i+1]-ends[i]
            if rows+tail!=exact or best!=ref["score"]:
                raise ValueError(ref["case"],"逐组重算的精算行数或最高分不同",rows,tail,exact)
            ref = dict(ref,suffix_rows=tail)
    record = dict(method=program["method"], **ref, shift=shift, exact_rows=exact, seed=seed,
                  min_slack=slack, ram=addr("_compact_stack_top")-model.origin,
                  vdot_sites=program["vdot_sites"], nemu=count, pc=program["OK_TRAP"])
    if measure:
        dest = out/(record["method"]+"-"+ref["case"]+"-xs.txt")
        cycles = simulate(image, record["pc"], count, dest)
        record.update(instructions=count+6, cycles=cycles, source=dest.name)
    return record


def main():
    p = argparse.ArgumentParser(description="两端真实末层输入分别交给原题八项和 RVV，按原词表复算得分")
    p.add_argument("--kit", type=Path, default=here)
    p.add_argument("--out", type=Path, default=Path("head-output"))
    p.add_argument("--prefix", default="riscv-none-elf-")
    source = p.add_mutually_exclusive_group()
    source.add_argument("--case", nargs="+", help="如 long-rv long-ggml，省略则计算全部八个输入")
    source.add_argument("--position", nargs=2, metavar=("DOC","STEP"), help="按文章号和从 1 开始的输出位置取长续写输入")
    source.add_argument("--all-steps", action="store_true", help="核对长续写每一步的四行上界，默认仅执行筛选")
    p.add_argument("--kind", nargs="+", choices=(*variants,"affine"))
    p.add_argument("--isa", nargs="+", choices=("rvv", "vdot8"), default=("rvv","vdot8"))
    p.add_argument("--build", action="store_true", help="用交叉工具链重编选词程序")
    p.add_argument("--same-program", action="store_true", help="用同一程序和权重比较两套后缀判断，只改变运行选项")
    p.add_argument("--save-images", action="store_true")
    p.add_argument("--measure", action="store_true", help="每种输入另做一次完整处理器差分")
    args = p.parse_args()
    kinds = args.kind or (("select",) if args.all_steps else variants)
    if args.same_program:
        kinds = args.kind or ("select","affine")
        if set(kinds)-{"select","affine"}:
            p.error("同程序比较可选 select 和 affine")
    affine = kinds[0]=="affine"
    kit, out = args.kit.resolve(), args.out.resolve()
    out.mkdir(parents=True, exist_ok=True)
    sys.path.insert(0, str(kit))
    from live224_weights import parts
    started = time.monotonic()
    layout = parts(kit, "first")
    if args.position or args.all_steps:
        folder = kit/"runtime/fixed8-rollout"
        if not (folder/"fixed8-rollout-steps.csv").is_file():
            folder = here
        original, records, decisions = rollout_inputs(kit,layout,args.position,folder,affine)
    else:
        original, records = inputs(kit, layout, args.case)
        decisions = {}
    results, programs = [], []
    with tempfile.TemporaryDirectory() as work:
        tmp = Path(work)
        shared = {}
        for kind in kinds:
            if decisions and affine != (kind=="affine"):
                affine = kind=="affine"
                original,records,decisions = rollout_inputs(kit,layout,args.position,folder,affine)
            prepare(tmp, kit, layout, original, kind)
            for isa in args.isa:
                if args.same_program:
                    if isa not in shared:
                        info, image = program_image(kit,tmp,out,args,"compare",isa)
                        shared[isa] = (info,image.read_bytes())
                        programs.append(info)
                    info, raw = shared[isa]
                    image = tmp/"head.bin"
                    image.write_bytes(raw)
                    program = dict(info,method=kind+"-"+isa)
                else:
                    program, image = program_image(kit, tmp, out, args, kind, isa)
                    programs.append(program)
                for tag, data in records.items():
                    row = replay(program, data, image, args.measure, out)
                    if kind=="select" and decisions and (row["shift"],row["exact_rows"],row["seed"])!=decisions[tag]:
                        raise ValueError(tag, "独立选词和六层推理的方向、精算行数或起始组不同")
                    if kind=="affine" and decisions:
                        shift, count, seed = decisions[tag]
                        if (row["shift"],row["seed"])!=(shift,seed) or row["exact_rows"]>count:
                            raise ValueError(tag, "新上界改变前部选词或多读了后缀")
                    if args.save_images:
                        import shutil
                        shutil.copyfile(image, out/(program["method"]+"-"+tag+".bin"))
                    results.append(row)
                    print(program["method"],tag,row["token"],row["margin"],row["exact_rows"],
                          row["shift"],row["min_slack"],row["nemu"],flush=True)
    model.save(out/"programs.csv", programs)
    model.save(out/("core.csv" if args.measure else "nemu.csv"), results)
    print(len(results), "套程序与输入，核对完成，用时", round(time.monotonic()-started,2), "秒")


if __name__ == "__main__":
    main()
