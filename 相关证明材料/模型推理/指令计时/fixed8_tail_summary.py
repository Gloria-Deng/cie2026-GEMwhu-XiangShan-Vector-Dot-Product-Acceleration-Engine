"""Recompute the comparison of both suffix bounds from the supplied per-position results."""
import argparse
from collections import defaultdict
import math
from pathlib import Path
from statistics import median

from fixed8_model import rows, save
from fixed8_rollout_summary import reduction, statistics, stability

here = Path(__file__).resolve().parent


def compare(item, expected, keys):
    for k in keys:
        if str(item[k]) != str(expected[k]):
            raise ValueError(k, item, expected)


def check_table(dest, data, write):
    if write:
        save(dest, data)
    else:
        for item, expected in zip(rows(dest), data, strict=True):
            compare(item, expected, expected.keys())


def suffix_costs():
    samples = rows(here/"fixed8-tail-evaluation.csv")
    for entry in samples:
        sample = entry["sample"]
        values = rows(here/("fixed8-tail-"+sample+".csv"))
        if sample == "rollout":
            reference = [r for r in rows(here/"fixed8-head-steps.csv") if r["method"]=="select-vdot8"]
            column = "suffix_rows"
        else:
            reference = rows(here.parent/"词表筛选"/("prefix160-route-"+sample+".csv"))
            column = "tail"
            name = "test" if sample=="held" else sample
            source = here/("fixed8-tail-"+name+".q8")
            if source.stat().st_size!=len(reference)*306:
                raise ValueError(source)
        old, joint, slack = [], [], []
        for i,(row,ref) in enumerate(zip(values, reference, strict=True)):
            compare(row, ref, ("bits","token"))
            a, b, diff = int(row["original"]), int(row["joint"]), float(row["min_slack"])
            if int(row["position"])!=i or a!=int(ref[column]) or not 0<=b<=a or not diff>=0:
                raise ValueError(sample, i, row)
            old.append(a)
            joint.append(b)
            slack.append(diff)
        n = len(old)
        observed = dict(positions=n, original_rows=sum(old), rows=sum(joint), original_mean=sum(old)/n,
                        mean=round(sum(joint)/n,6), maximum=max(joint), skipped=joint.count(0),
                        improved=sum(b<a for a,b in zip(old,joint)), worse=0,
                        saved_pct=reduction(sum(old),sum(joint)), min_slack=min(slack))
        compare(entry, observed, observed.keys())
        print(sample, n, "个位置，后缀精算", sum(old), "→", sum(joint), "行，最小余量", f"{min(slack):.6f}")


def verify_head(programs, row, ref):
    compare(row, ref, ("case","prompt","token","bits","second","score","margin","suffix_max",
                       "checked","shift","seed","min_slack"))
    p = programs[row["method"]]
    if (int(row["ram"])!=int(p["_compact_stack_top"],16)-0x80000000 or row["pc"]!=p["OK_TRAP"]
            or row["vdot_sites"]!=p["vdot_sites"] or int(row["exact_rows"])>int(ref["exact_rows"])):
        raise ValueError(row)
    if row.get("suffix_rows"):
        if (int(row["exact_rows"])-int(row["suffix_rows"])!=int(ref["exact_rows"])-int(ref["suffix_rows"])
                or not float(row["min_suffix_slack"])>=0):
            raise ValueError(row["case"],"后缀上界或前部精算行数")


def heads(source=None):
    programs = {r["method"]:r for r in rows(here/"fixed8-head-affine-programs.csv")}
    for name,p in programs.items():
        if (here/("fixed8-head-"+name+".bin")).stat().st_size!=int(p["weight_image"],16)-0x80000000:
            raise ValueError("程序与地址表不同",name)
    for stem in ("nemu","examples"):
        old = {(r["method"],r["case"]):r for r in rows(here/f"fixed8-head-{stem}.csv")}
        for r in rows(here/f"fixed8-head-affine-{stem}.csv"):
            verify_head(programs, r, old[r["method"].replace("affine","select"),r["case"]])
    steps = here/"fixed8-head-affine-steps.csv"
    if not source and not steps.exists():
        return
    records = rows(source or steps)
    baseline = rows(here/"fixed8-head-steps.csv")
    calculated = rows(here/"fixed8-tail-rollout.csv")
    doc_ids = rows(here/"fixed8-rollout-steps.csv")
    expected = {"doc"+s["document"]+"-step"+s["step"]:r for s,r in zip(doc_ids,calculated,strict=True)}
    pairs = defaultdict(list)
    for r,ref in zip(records,baseline,strict=True):
        isa = ref["method"].split("-")[1]
        tag = ref["case"]
        if r["method"]!="affine-"+isa:
            raise ValueError("两套指令的输入顺序",tag)
        verify_head(programs,r,ref)
        check = expected[tag]
        if (r["suffix_rows"]!=check["joint"] or
            not math.isclose(float(r["min_suffix_slack"]),float(check["min_slack"]),abs_tol=1e-10)):
            raise ValueError(tag,"主机独立计算与 RV64 不同")
        a,b = int(ref["nemu"]),int(r["nemu"])
        old,new = int(ref["exact_rows"]),int(r["exact_rows"])
        category = "skipped" if ref["suffix_rows"]=="0" else "reduced" if new<old else "unchanged"
        for group in ("all",category):
            pairs[isa,group].append((a,b,old,new,tag))
    if source:
        save(steps,records)
    results = head_summary(pairs)
    check_table(here/"fixed8-head-affine-summary.csv",results,bool(source))


def head_summary(pairs):
    results = []
    for (isa,group), values in pairs.items():
        a,b,old,new,tags = zip(*values)
        changes = [reduction(x,y) for x,y in zip(a,b)]
        row = dict(isa=isa, group=group, positions=len(values), before=sum(a), after=sum(b),
                   rows_before=sum(old), rows_after=sum(new), saved_pct=reduction(sum(a),sum(b)),
                   improved=sum(x>y for x,y in zip(a,b)), worse=sum(x<y for x,y in zip(a,b)),
                   median_pct=round(median(changes),6), worst=tags[changes.index(min(changes))],
                   worst_pct=min(changes), best=tags[changes.index(max(changes))], best_pct=max(changes))
        results.append(row)
        print(isa,group,len(values),"个位置，指令",sum(a),"→",sum(b),f'{row["saved_pct"]:.4f}%')
    return results


def same_program(source=None):
    """Compare both choices with the separately compiled runs for exactly the same vectors."""
    prefix = "fixed8-head-compare-"
    programs = {p["method"].split("-")[1]:p for p in rows(here/(prefix+"programs.csv"))}
    for isa,p in programs.items():
        code = (here/(prefix+isa+".bin")).read_bytes()
        if len(code)!=int(p["weight_image"],16)-0x80000000 or int(p["trial24"],16)>=int(p["weight_image"],16):
            raise ValueError(isa,"运行开关或程序长度")
    def check(record, ref):
        isa = record["method"].split("-")[1]
        p = programs[isa]
        compare(record,ref,[k for k in ref if k not in ("ram","vdot_sites","nemu","pc")])
        if (int(record["ram"])!=int(p["_compact_stack_top"],16)-0x80000000 or
                record["pc"]!=p["OK_TRAP"] or record["vdot_sites"]!=p["vdot_sites"]):
            raise ValueError("同程序选词的地址或点积数量",record)
    for stem, reference in (("common","nemu"),("hard","examples")):
        expected = {(r["method"],r["case"]):r for part in ("","affine-")
                    for r in rows(here/("fixed8-head-"+part+reference+".csv"))}
        for r in rows(here/(prefix+stem+".csv")):
            check(r, expected[r["method"],r["case"]])
    file = here/(prefix+"steps.csv")
    if not source and not file.exists():
        return
    data = rows(source or file)
    old = rows(here/"fixed8-head-steps.csv")
    new = rows(here/"fixed8-head-affine-steps.csv")
    saved = {}
    groups = defaultdict(list)
    for r,ref in zip(data,old+new,strict=True):
        check(r,ref)
        label,isa = r["method"].split("-")
        tag = r["case"]
        if label=="select":
            saved[isa,tag] = r
            continue
        a = saved.pop((isa,tag))
        before,after = int(a["nemu"]),int(r["nemu"])
        x,y = int(a["exact_rows"]),int(r["exact_rows"])
        category = "skipped" if a["suffix_rows"]=="0" else "reduced" if y<x else "unchanged"
        if category=="skipped" and before!=after:
            raise ValueError(tag,"未进入后缀时同一程序指令数不同")
        for group in ("all",category):
            groups[isa,group].append((before,after,x,y,tag))
    if source:
        save(file,data)
    check_table(here/(prefix+"summary.csv"),head_summary(groups),bool(source))


def short_requests():
    original = {(r["method"],r["case"]):r for r in rows(here/"fixed8-tile-stories.csv")}
    new = {(r["method"],r["case"]):r for r in rows(here/"fixed8-tail-stories.csv")}
    shared = {r["kind"]:r for r in rows(here.parent/"设备选型/fixed8-shared-cases.csv")}
    full = {r["case"]:r for r in rows(here.parent/"模型验证/live224-head/rv-stories.csv") if r["method"]=="full-q8"}
    head = {(r["method"],r["case"]):r for r in rows(here/"fixed8-head-affine-nemu.csv")}
    for isa in ("rvv","vdot8"):
        name = "affine-"+isa
        stem = "fixed8-tile-"+name
        cfg, = rows(here/(stem+"-program.csv"))
        if (here/(stem+".bin")).stat().st_size!=int(cfg["weight_image"],16)-0x80000000:
            raise ValueError(name,"程序长度")
        counts = []
        for case,truth in full.items():
            old,r = original["tile-"+isa,case],new[name,case]
            compare(r,truth,("prompt","generated","tokens","kv_bytes"))
            compare(r,old,("last_score","last_bits","shifts","min_slack"))
            before,after = (list(map(int,x["exact_rows"].split())) for x in (old,r))
            ref = head[name,case+"-rv"]
            if (r["pc"]!=cfg["OK_TRAP"] or r["vdot_sites"]!=cfg["vdot_sites"] or
                int(r["ram"])!=int(cfg["_compact_stack_top"],16)-0x80000000 or
                int(r["kv_bytes"])!=13824*(int(r["prompt"])+int(r["generated"])-1) or
                len(after)!=int(r["generated"]) or any(b>a for a,b in zip(before,after,strict=True)) or
                after[0]!=int(ref["exact_rows"]) or r["tokens"].split()[0]!=ref["token"]):
                raise ValueError(name,case,"短续写")
            if isa=="vdot8":
                compare(r,new["affine-rvv",case],("exact_rows","shifts","last_bits"))
            if case=="opening":
                for trial in (old,r):
                    config = shared[trial["method"].replace("-","_")]
                    compare(config,trial,("ram","kv_bytes","tokens","prompt"))
                    if int(config["first"])+int(config["after"])!=int(trial["nemu"]) or config["total"]!=trial["nemu"]:
                        raise ValueError(name,"部署程序计数")
            counts.append((len(after),int(r["kv_bytes"]),sum(before),sum(after),int(old["nemu"]),int(r["nemu"])))
        n,kv,a,b,x,y = map(sum,zip(*counts))
        print(isa,"短续写",n,"个输出，KV",kv,"B，精算",a,"→",b,"行，整段指令",x,"→",y,reduction(x,y),"%")
    first = next(r for r in rows(here/"fixed8-tile-first.csv") if r["method"]=="tile-vdot8" and r["case"]=="john")
    old,r = rows(here/"fixed8-tail-john-nemu.csv")
    compare(old,first,[k for k in first if k!="seconds"])
    compare(r,old,("prompt","generated","case","tokens","kv_bytes","last_bits","last_score","min_slack","shifts"))
    compare(r,new["affine-vdot8","john"],("method","ram","pc","vdot_sites"))
    ref = head[r["method"],"john-rv"]
    if r["last_bits"]!=ref["bits"] or r["exact_rows"]!=ref["exact_rows"] or r["tokens"]!=ref["token"]:
        raise ValueError("John 首词与独立选词不同")
    print("John 首词",r["tokens"],"有效 KV",r["kv_bytes"],"B，精算",old["exact_rows"],"→",r["exact_rows"],
          "行，六层指令",old["nemu"],"→",r["nemu"])


def layout_effects(articles):
    """Match the same stories across older binaries. These contrasts include layout and code changes."""
    original={r["document"]:r for r in rows(here/"fixed8-tail-compare-documents.csv")}
    short={r["document"]:r for r in rows(here/"fixed8-short-story-documents.csv")}
    cross=[]
    for doc in articles:
        key=doc["document"]
        old,small=original[key],short[key]
        compare(old,doc,("outputs","accepted","rejected","exact_rows","affine_rows"))
        compare(small,doc,("outputs","accepted","rejected"))
        if old["affine_instructions"]!=small["original_instructions"]:
            raise ValueError(key,"短表之前的总指令与同篇原程序不一致")
        pair=dict(doc)
        for stage in ("prefill","decode","instructions"):
            pair["old_group_"+stage]=int(old["group_"+stage])
            pair["old_affine_"+stage]=int(old["affine_"+stage])
            pair["short_affine_"+stage]=int(small["short_"+stage])
        cross.append(pair)
    pairs=[("old_group","group","instructions"),("old_group","affine","instructions"),
           ("old_affine","affine","instructions")]
    pairs.extend(("short_affine","affine",s) for s in ("prefill","decode","instructions"))
    result=stability(cross,pairs)
    for r,(x,y,stage) in zip(result,pairs,strict=True):
        a=[d[x+"_"+stage] for d in cross]
        b=[d[y+"_"+stage] for d in cross]
        r.update(before=sum(a),after=sum(b),outputs=sum(d["outputs"] for d in cross),
                 improved=sum(i>j for i,j in zip(a,b)),worse=sum(i<j for i,j in zip(a,b)),
                 min_pct=min(reduction(i,j) for i,j in zip(a,b)),
                 max_pct=max(reduction(i,j) for i,j in zip(a,b)))
    return result


def continuations(source=None, *, compact=False, ahead=False, rvv=False, integer=False):
    compact = compact or ahead or rvv or integer
    isa = "rvv" if rvv else "vdot8"
    layout = "rvv512" if rvv else "compact512" if ahead else "compact" if compact else "tail"
    if integer:
        layout = "rvvbias512" if rvv else "bias512"
    prefix = f"fixed8-{layout}-compare-"
    detail = here/(prefix+"nemu.csv")
    if not source and not detail.exists():
        return
    data = rows(source/"results.csv" if source else detail)
    before = rows(here/"fixed8-rollout-steps.csv")
    steps = here/"fixed8-tail-compare-steps.csv"
    docs = list(dict.fromkeys(r["document"] for r in before))
    if ahead or rvv or integer:
        order = {doc:i for i,doc in enumerate(docs)}
        data.sort(key=lambda row:order[row["document"]])
        if rvv or integer:
            reference = "rvv512" if integer and rvv else "compact512"
            controls_by_mode = rows(here/f"fixed8-{reference}-compare-nemu.csv")
            for row, old in zip(data,controls_by_mode,strict=True):
                compare(row,old,("document","inputs","outputs","first","last","proposals",
                                 "accepted","rejected","kv_bytes","decisions"))
                if row["method"]!=old["method"].replace("-vdot8","-"+isa):
                    raise ValueError(layout,row["document"],"对照的执行模式不同")
        else:
            check_prefetch(data,docs)
    if source:
        old = [r for d in docs for r in rows(source/(d+"-before.csv"))]
        current = [r for d in docs for r in rows(source/(d+"-steps.csv"))]
        raw = b"".join((source/(d+".q8")).read_bytes() for d in docs)
        if old!=before or raw!=(here/"fixed8-rollout-queries.q8").read_bytes():
            raise ValueError("四种方式的原精算过程或输入与先前三种方式不同")
    else:
        current = rows(steps)
    if compact:
        program_layout = "bias512" if integer else "compact512" if rvv else layout
        stem = f"fixed8-rollout-{program_layout}-compare-{isa}"
        program = here/(stem+".bin")
        cfg, = rows(here/(stem+"-program.csv"))
        if rvv and int(cfg["vdot_sites"]):
            raise ValueError("标准 RVV 程序含有原题点积指令")
        if (program.stat().st_size!=int(cfg["weight_image"],16)-0x80000000 or
                any(int(r["ram"])!=int(cfg["_compact_stack_top"],16)-0x80000000 for r in data)):
            raise ValueError("四行缩放的程序长度或内存不同")
        if current!=rows(steps):raise ValueError("四行缩放使逐步选词改变")
        if source:
            controls = [rows(source/(d+"-control.csv"))[0] for d in docs]
        else:
            controls = rows(here/(prefix+"control.csv"))
        original = {r["document"]:r for r in rows(here/"fixed8-tail-compare-nemu.csv") if r["method"]=="affine-vdot8"}
        for d,item in zip(docs,controls,strict=True):
            compare(item,original[d],[k for k in original[d] if k!="seconds"])
    head = [r for r in rows(here/"fixed8-head-affine-steps.csv") if r["method"]=="affine-vdot8"]
    for old,new,ref in zip(before,current,head,strict=True):
        compare(new,old,[k for k in old if k!="exact_rows"])
        compare(new,ref,("token","bits","second","shift","exact_rows","seed"))
    group = [r for r in data if r["method"]!="affine-"+isa]
    articles, summary = statistics(group,before,True,isa=isa)
    affine = {r["document"]:r for r in data if r["method"]=="affine-"+isa}
    old_guess = {r["document"]:r for r in group if r["method"]=="guess-"+isa}
    for row in articles:
        doc = row["document"]
        a,b = old_guess[doc],affine[doc]
        compare(b,a,("inputs","outputs","first","last","proposals","accepted","rejected","kv_bytes","decisions","ram"))
        if int(b["instructions"])!=int(b["prefill"])+int(b["decode"]):
            raise ValueError(doc,"输入和生成指令数")
        for part in ("prefill","decode","instructions"):
            row["affine_"+part] = int(b[part])
            row["affine_"+part+"_saved_pct"] = reduction(int(a[part]),int(b[part]))
        row["affine_rows"] = sum(int(r["exact_rows"]) for r in current if r["document"]==doc)
    pairs = [("guess","affine",s) for s in ("prefill","decode","instructions")]
    pairs += [("group","affine","instructions")]
    spreads=list(pairs)
    if compact:
        spreads.extend([("group","tile","prefill"),("group","tile","instructions"),
                      ("tile","guess","decode"),("tile","guess","instructions")])
        check_table(here/(prefix+"layout.csv"),layout_effects(articles),bool(source))
    for first,last,stage in pairs:
        a = [r[first+"_"+stage] for r in articles]
        b = [r[last+"_"+stage] for r in articles]
        reductions = [reduction(x,y) for x,y in zip(a,b)]
        summary.append(dict(reference=first,method=last,stage=stage,documents=len(a),outputs=len(before),
            accepted=sum(r["accepted"] for r in articles),rejected=sum(r["rejected"] for r in articles),
            before=sum(a),after=sum(b),saved_pct=reduction(sum(a),sum(b)),
            faster=sum(x>y for x,y in zip(a,b)),unchanged=sum(x==y for x,y in zip(a,b)),
            worst=docs[reductions.index(min(reductions))],worst_pct=min(reductions),
            best=docs[reductions.index(max(reductions))],best_pct=max(reductions)))
    if source:
        save(detail,data)
        if compact:save(here/(prefix+"control.csv"),controls)
        else:save(steps,current)
    for stem, table in (("documents",articles),("summary",summary),("stability",stability(articles,spreads))):
        check_table(here/(prefix+stem+".csv"),table,bool(source))
    for r in summary:
        if r["stage"]=="instructions":
            print(layout,r["reference"],"→",r["method"],"整篇指令",r["before"],"→",r["after"],
                  r["saved_pct"],"% ，降幅为正的篇数",r["faster"],"/",r["documents"])


def check_prefetch(data, docs):
    """Reconcile both stages with the number of four-row projection calls."""
    plain = {(r["document"],r["method"]):r for r in rows(here/"fixed8-compact-compare-nemu.csv")}
    for doc in docs:
        group = [r for r in data if r["document"]==doc]
        if [r["method"] for r in group]!=["group-vdot8","tile-vdot8","guess-vdot8","affine-vdot8"]:
            raise ValueError(doc,"缺少共读、试猜或双上界对照")
        for r in group:
            old = plain[doc,r["method"]]
            compare(r,old,("inputs","outputs","first","last","proposals","accepted","rejected","kv_bytes","decisions"))
            units = int(old["inputs"])
            if r["method"]!="group-vdot8":units-=units//2
            more = int(old["outputs"])-1-int(old["accepted"])
            if (int(r["prefill"])-int(old["prefill"])!=units*93312 or
                    int(r["decode"])-int(old["decode"])!=more*93312 or
                    int(r["instructions"])!=int(r["prefill"])+int(r["decode"])):
                raise ValueError(doc,r["method"],"预取指令数与读取次数不符")


def scale_costs():
    """Calibrate on the contest version of Once and Ben and, both in the four-mode binary."""
    def changes(task, document, mode):
        def match(layout):
            data = rows(here / f"fixed8-{layout}-{task}-nemu.csv")
            row, = (r for r in data if r["document"] == document and r["method"] == mode+"-vdot8")
            return row
        old, new = match("compact512"), match("bias512")
        compare(new, old, ("inputs", "outputs", "tokens", "kv_bytes", "accepted", "rejected"))
        return int(new["prefill"]) - int(old["prefill"])
    two = changes("input", "once", "group")
    pair = changes("input", "once", "tile")
    single = changes("text", "ben", "group") - two
    return two, pair, single


def estimate_scales(samples, costs):
    two, pair, single = costs
    for old in samples:
        pairs, odd = divmod(int(old["inputs"]), 2)
        shared = not old["method"].startswith("group-")
        pre = pairs * (pair if shared else two) + odd * single
        hits, misses = int(old["accepted"]), int(old["rejected"])
        remaining = int(old["outputs"]) - 1
        dec = (remaining - 2 * hits - misses) * single + (hits + misses) * pair
        yield dict(document=old["document"], method=old["method"], inputs=old["inputs"],
                   outputs=old["outputs"], accepted=hits, rejected=misses,
                   prefill_extra=pre, decode_extra=dec,
                   prefill=int(old["prefill"])+pre, decode=int(old["decode"])+dec,
                   instructions=int(old["instructions"])+pre+dec)


def check_scales(write=False):
    costs = scale_costs()
    print("整数还原多执行的指令，两个已知位置分别计算、共读、单个位置", *costs)
    estimates = []
    for old, new in (("compact512", "bias512"), ("rvv512", "rvvbias512")):
        for task in ("text", "compare"):
            reference = rows(here / f"fixed8-{old}-{task}-nemu.csv")
            estimate = list(estimate_scales(reference, costs))
            if task == "compare":
                estimates.extend(estimate)
            actual = here / f"fixed8-{new}-{task}-nemu.csv"
            if not actual.is_file() and task == "compare":
                continue
            errors = []
            for observed, prediction in zip(rows(actual), estimate, strict=True):
                compare(observed, prediction, ("document", "method", "inputs", "outputs", "accepted", "rejected"))
                for stage in ("prefill", "decode", "instructions"):
                    errors.append(abs(int(observed[stage]) - prediction[stage]))
            print(new, task, len(estimate), "项，输入、生成和总指令的最大绝对误差", max(errors))
    check_table(here / "fixed8-scale-estimate.csv", estimates, write)


def verify():
    suffix_costs()
    heads()
    same_program()
    short_requests()
    continuations()
    continuations(compact=True)
    continuations(ahead=True)
    continuations(rvv=True)
    continuations(integer=True)
    continuations(rvv=True,integer=True)
    check_scales()


if __name__=="__main__":
    p = argparse.ArgumentParser(description="从保存的原词表分数、逐篇记录、两种上界复算精算行数与指令")
    p.add_argument("--heads",type=Path,help="读取 fixed8_head.py --kind affine --all-steps 的 nemu.csv")
    p.add_argument("--same-program",type=Path,help="读取同程序两种判断执行全部位置后的 nemu.csv")
    p.add_argument("--rollout",type=Path,help="读取 fixed8_rollout.py --compare-tail 的结果目录")
    p.add_argument("--compact",type=Path,help="读取四行向量缩放的 32 篇完整续写")
    p.add_argument("--compact512",type=Path,help="读取加入 512 B 预取的 32 篇完整续写，与四行缩放对照")
    p.add_argument("--rvv512",type=Path,help="标准 RVV 同一程序的 32 篇结果，与同布局原题八项逐篇核对")
    p.add_argument("--bias512",type=Path,help="原题八项整数还原缩放，与提前读取版本逐篇核对")
    p.add_argument("--rvvbias512",type=Path,help="标准 RVV 整数还原缩放，与提前读取版本逐篇核对")
    args = p.parse_args()
    suffix_costs()
    heads(args.heads)
    same_program(args.same_program)
    short_requests()
    continuations(args.rollout)
    continuations(args.compact,compact=True)
    continuations(args.compact512,ahead=True)
    continuations(args.rvv512,rvv=True)
    continuations(args.bias512,integer=True)
    continuations(args.rvvbias512,rvv=True,integer=True)
    check_scales()
