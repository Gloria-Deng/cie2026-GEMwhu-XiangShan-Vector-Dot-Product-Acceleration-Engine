"""Keep six-layer generation fixed and change only the proposal table at the end of the image."""
import argparse
from pathlib import Path
import sys
import tempfile

import fixed8_model as model
import fixed8_rollout as rollout
from fixed8_select import route_header

here = Path(__file__).resolve().parent
variants = ("pairs", "mixed24", "mixed16", "mixed8")


def configure(tmp, flags, name):
    rollout.configure(tmp, flags, "guess-vdot8")
    flags.extend(["-DFIXED8_TAIL", "-DFIXED8_HISTORY"])


def install(file, offset, table):
    with file.open("r+b") as f:
        f.seek(offset)
        f.write(table)
        f.truncate()


def compile_tables(tmp, kit, base, offset, offsets, out, prefix):
    result = {}
    for label in variants:
        name = label+"-vdot8"
        install(tmp/"weights.bin", offset, (base/f"history-{label}.bin").read_bytes())
        result[label] = model.build_one(tmp, kit, name, offsets, prefix, out, "route-packet", configure)
    return result


def check_outputs(tmp, tag, records, steps, reference, expected):
    initial = records[0]
    for row, cache, choices, queries in records:
        label = row["method"].split("-")[0]
        target = expected[tag,label]
        if any(row[k]!=int(target[k]) for k in ("accepted","rejected")):
            raise ValueError(tag,label,"提议和独立重算不同")
        if (cache,choices,queries)!=initial[1:] or row["prefill"]!=initial[0]["prefill"]:
            raise ValueError(tag,label,"首词指令、有效 KV、方向、精算过程或末层向量不同")
        if queries!=reference:
            raise ValueError(tag,label,"与原同程序测量的末层向量不同")
    checked = rollout.score_all(tmp, tag, initial[2], initial[3])
    for current, old in zip(checked,steps,strict=True):
        if any(str(current[k])!=old[k] for k in old if k!="exact_rows") or int(current["exact_rows"])>int(old["exact_rows"]):
            raise ValueError(tag,"按原词号重算前两名或精算行数")
    print(tag,"全部输出和有效 KV 一致。逐词重算",len(checked)*32000,"个分数",flush=True)


def main():
    p = argparse.ArgumentParser(description="同一份六层原题八项程序，比较四种容量的历史试猜表")
    p.add_argument("--kit",type=Path,default=here)
    p.add_argument("--out",type=Path,default=Path("history-output"))
    p.add_argument("--build",action="store_true")
    p.add_argument("--prefix",default="riscv-none-elf-")
    p.add_argument("--documents",nargs="+",help="例如 8991 12101，省略时比较全部 32 篇")
    args = p.parse_args()
    kit,out = args.kit.resolve(),args.out.resolve()
    out.mkdir(parents=True,exist_ok=True)
    sys.path.insert(0,str(kit))
    from live224_core import ref
    base = kit/"source/speculation"
    if not (base/"history-pairs.bin").is_file():
        base = here.parent/"speculation"
    source = kit/"runtime/fixed8-rollout"
    data = source if (source/"fixed8-rollout-steps.csv").is_file() else here
    expected = {(r["document"],r["table"]):r for r in model.rows(base/"history-predicted.csv") if r["split"]=="held"}
    stored = model.rows(data/"fixed8-rollout-steps.csv")
    queries = (data/"fixed8-rollout-queries.q8").read_bytes()
    items = model.rows(base/"unseen.csv")
    output = out/"results.csv"
    reports = model.rows(output) if output.exists() else []
    done = {r["document"] for r in reports if r["method"]==variants[-1]+"-vdot8"}
    with tempfile.TemporaryDirectory() as work:
        tmp = Path(work)
        exe = rollout.monitor(kit,tmp,ref,rebuild=args.build)
        offsets = rollout.rollout_weights(kit,tmp)
        route_header(kit,tmp)
        weights = tmp/"weights.bin"
        offset = weights.stat().st_size
        offsets["history_table18"] = offset
        if args.build:
            programs = compile_tables(tmp,kit,base,offset,offsets,out,args.prefix)
        else:
            programs = {}
            for label in variants:
                stem = label+"-vdot8"
                record, = model.rows(source/(stem+"-program.csv"))
                programs[label] = (record,(source/(stem+".bin")).read_bytes())
        for item in items:
            tag = item["document"]
            if tag in done or args.documents and tag not in args.documents:
                continue
            results = []
            for label in variants:
                install(weights,offset,(base/f"history-{label}.bin").read_bytes())
                result = rollout.run(tmp,exe,ref,item,*programs[label])
                results.append(result)
            steps = [s for s in stored if s["document"]==tag]
            reference = b"".join(queries[i*306:i*306+306] for i,s in enumerate(stored) if s["document"]==tag)
            check_outputs(tmp,tag,results,steps,reference,expected)
            reports.extend(r[0] for r in results)
            model.save(output,reports)


if __name__ == "__main__":
    main()
