"""Compare matched six-layer runs. Positive savings mean less work with the option on."""
import argparse
from pathlib import Path

from fixed8_model import rows, origin
from fixed8_tail_summary import check_table

here = Path(__file__).resolve().parent
layouts = ("original", "block32", "compact", "compact512", "rvv512", "bias512", "rvvbias512")


def program_for(layout, request):
    """Both integer-scale kernels use the same binary for all three requests."""
    isa = "rvv" if layout.startswith("rvv") else "vdot8"
    prefix = {"original": "", "rvv512": "compact512-", "rvvbias512": "bias512-"}.get(layout, layout + "-")
    mode = "shared" if request in ("bos", "john") and prefix != "bias512-" else "compare"
    return isa, f"fixed8-rollout-{prefix}{mode}-{isa}"


def weight_offset(layout, request):
    _, stem = program_for(layout, request)
    config, = rows(here / (stem + "-program.csv"))
    offset = int(config["weight_image"], 16) - origin
    if (here / (stem + ".bin")).stat().st_size != offset:
        raise ValueError(stem, "权重起始地址与程序长度不符")
    return offset


def keyed(path, case):
    data = {}
    for row in rows(path):
        key = row[case], row["method"]
        if key in data:
            raise ValueError(path, key)
        data[key] = row
    return data


def compare(layout, request):
    stem = "" if layout == "original" else layout + "-"
    if request == "once":
        name, modes = layout + "-input", ("group", "tile")
    else:
        name = {"original": "proposal", "block32": "block-proposal"}.get(layout, stem + "proposal")
        modes = ("tile", "guess")
    isa, program = program_for(layout, request)
    setup, = rows(here / f"{program}-program.csv")
    if bool(int(setup["vdot_sites"])) != (isa == "vdot8"):
        raise ValueError(layout, "程序使用的指令不符")
    prefix = here / ("fixed8-" + name)
    runs = keyed(prefix.with_name(prefix.name + "-nemu.csv"), "document")
    table = prefix.with_name(prefix.name + "-core.csv")
    timings = keyed(table, "case") if table.is_file() else {}
    keys = [(request, mode + "-" + isa) for mode in modes]
    before, after = (runs[k] for k in keys)
    same = ("tokens", "kv_bytes", "ram", "pc", "inputs", "outputs", "decisions")
    expected = int(request == "bos"), int(request == "john")
    if (any(before[k] != after[k] for k in same)
            or int(before["ram"]) != int(setup["_compact_stack_top"], 16) - origin
            or before["pc"] != setup["OK_TRAP"] or int(before["proposals"]) != 0
            or (int(after["accepted"]), int(after["rejected"])) != expected
            or int(after["proposals"]) != sum(expected)
            or (request != "once" and before["prefill"] != after["prefill"])):
        raise ValueError(name, request, "两次运行的输入、输出或提议不符")
    a, b = (int(r["instructions"]) for r in (before, after))
    result = dict(layout=layout, request=request, off=modes[0], on=modes[1],
                  option_offset=int(setup["trial24"], 16) - origin,
                  tokens=before["tokens"], kv_bytes=before["kv_bytes"], ram=before["ram"],
                  accepted=after["accepted"], rejected=after["rejected"],
                  nemu_off=a, nemu_on=b, nemu_saved=a-b, nemu_saved_pct=f"{(a-b)*100/a:.6f}",
                  cycles_off="", cycles_on="", cycles_saved="", cycles_saved_pct="")
    for state, key, run in zip(("off", "on"), keys, (before, after)):
        if key not in timings:
            continue
        measurement = timings[key]
        if (measurement["nemu"] != run["instructions"]
                or any(measurement[k] != run[k] for k in ("tokens", "kv_bytes", "pc", "accepted", "rejected"))
                or int(measurement["instructions"]) != int(run["instructions"]) + 6):
            raise ValueError(table, request, measurement["method"])
        result["cycles_"+state] = int(measurement["cycles"])
    x, y = result["cycles_off"], result["cycles_on"]
    if x and y:
        result.update(cycles_saved=x-y, cycles_saved_pct=f"{(x-y)*100/x:.6f}")
    return result


def input_effects(records, live):
    """Change one of reuse, dot implementation or scale conversion at a time."""
    pairs = {r["layout"]: r for r in records if r["request"] == "once"}
    sizes = {r["layout"]: int(r["bytes_per_image"]) for r in live if r["request"] == "once"}
    kernels = ("rvv512", "compact512", "rvvbias512", "bias512")
    weights = {sizes[k] - weight_offset(k, "once") for k in kernels}
    if len(weights) != 1:
        raise ValueError("四份预取程序的权重区长度不同", weights)
    weight_bytes, = weights

    def effect(change, left, right, before, after):
        a, b = pairs[left], pairs[right]
        if (a["tokens"], a["kv_bytes"]) != (b["tokens"], b["kv_bytes"]):
            raise ValueError(left, right, "输出或有效 KV 不同")
        result = dict(change=change, from_layout=left, from_mode=a[before],
                      to_layout=right, to_mode=b[after], weights_bytes=weight_bytes,
                      ram_delta=int(b["ram"])-int(a["ram"]))
        for unit in ("nemu", "cycles"):
            x, y = a[unit+"_"+before], b[unit+"_"+after]
            result[unit+"_before"], result[unit+"_after"] = x, y
            result[unit+"_saved_pct"] = f"{(x-y)*100/x:.6f}" if x and y else ""
        return result

    for layout in kernels:
        yield effect("reuse", layout, layout, "off", "on")
    for mode in ("off", "on"):
        for base, dot in (("rvv512", "compact512"), ("rvvbias512", "bias512")):
            yield effect("dot8", base, dot, mode, mode)
        for half, integer in (("rvv512", "rvvbias512"), ("compact512", "bias512")):
            yield effect("integer", half, integer, mode, mode)


def input_savings(record):
    """Use a two-token input to price disjoint pairs in the same executable."""
    layout = record["layout"]
    isa, _ = program_for(layout, "once")
    stem = {"original":"proposal-live", "block32":"block-text-nemu"}.get(layout,layout+"-text-nemu")
    per_pair = record["nemu_saved"]
    def observed(source):
        runs = keyed(source,"document")
        docs = list(dict.fromkeys(k[0] for k in runs))
        expected = actual = max_error = 0
        for doc in docs:
            a,b = (runs[doc,mode+"-"+isa] for mode in ("group","tile"))
            keys = ("inputs","outputs","ram","kv_bytes","first","last","decode")
            if (any(a[k]!=b[k] for k in keys) or a["ram"]!=record["ram"] or
                  any(r["proposals"]!="0" for r in (a,b))):
                raise ValueError(layout,doc,"比较共读时输入、内存、输出或生成阶段发生变化")
            estimate = (int(a["inputs"])//2)*per_pair
            saved = int(a["prefill"])-int(b["prefill"])
            if saved!=int(a["instructions"])-int(b["instructions"]):
                raise ValueError(layout,doc,"指令变化不全来自输入阶段")
            expected+=estimate
            actual+=saved
            max_error=max(max_error,abs(saved-estimate))
        return len(docs),expected,actual,max_error

    count,expected,actual,error=observed(here/f"fixed8-{stem}.csv")
    result=dict(layout=layout,per_pair=per_pair,examples=count,examples_estimate=expected,
                examples_saved=actual,examples_max_error=error,stories="",stories_estimate="",
                stories_saved="",stories_max_error="")
    if layout!="block32":
        key="tail" if layout=="original" else layout
        long=here/f"fixed8-{key}-compare-nemu.csv"
        prompts=rows(here.parent/"推测解码/unseen.csv")
        expected=sum(len(r["prompt"].split())//2 for r in prompts)*per_pair
        result["stories_estimate"]=expected
        if long.is_file():
            count,total,actual,error=observed(long)
            if total!=expected or count!=len(prompts):
                raise ValueError(layout,"长续写输入与原 32 篇不一致")
            result.update(stories=count,stories_saved=actual,stories_max_error=error)
    return result


def price(layout, hit, miss, unit):
    saved, lost = hit[unit+"_saved"], miss[unit+"_saved"]
    if saved == "" or lost == "":
        return None
    if saved <= 0 and lost <= 0:
        point = "never"
    elif saved > 0 and lost > 0:
        point = "always"
    else:
        point = f"{100 * (-lost) / (saved-lost):.6f}"
    return dict(layout=layout, unit=unit, hit_saved=saved, rejection_cost=-lost,
                break_even_pct=point)


def check_images(base, records):
    """Check the images and NEMU output from fixed8_proposal.py --save-images."""
    options = ("group", "tile", "guess")
    report = []
    for row in records:
        layout, tag = row["layout"], row["request"]
        kind = "input" if tag == "once" else "proposal"
        run = base / f"{layout}-{kind}"
        measured = keyed(run / "nemu.csv", "document")
        steps = "compact-input" if tag == "once" else "proposal"
        reference = here / f"fixed8-{steps}-steps.csv"
        if ([r for r in rows(reference) if r["document"] == tag] !=
                [r for r in rows(run / "steps.csv") if r["document"] == tag]):
            raise ValueError(layout, tag, "重算的前两名或精算行数不同")
        isa, _ = program_for(layout, tag)
        offset = row["option_offset"]
        images = []
        for state in ("off", "on"):
            option = row[state]
            name = option + "-" + isa
            actual = measured[tag, name]
            if (any(actual[k] != row[k] for k in ("tokens", "ram", "kv_bytes"))
                    or int(actual["instructions"]) != row["nemu_" + state]
                    or (state == "on" and any(actual[k] != row[k] for k in ("accepted", "rejected")))):
                raise ValueError(layout, tag, name)
            image = bytearray((run / f"{name}-{tag}.bin").read_bytes())
            if image[offset:offset+4] != options.index(option).to_bytes(4, "little"):
                raise ValueError(layout, tag, option, "运行选项不匹配")
            image[offset] = 0
            images.append(image)
        if images[0] != images[1]:
            raise ValueError(layout, tag, "带权重程序在运行选项之外有差异")
        if layout in ("rvv512", "bias512", "rvvbias512"):
            start = weight_offset(layout, tag)
            other = weight_offset("compact512", tag)
            control = base / f"compact512-{kind}" / f"{row['off']}-vdot8-{tag}.bin"
            with control.open("rb") as fp:
                fp.seek(other)
                if memoryview(images[0])[start:] != fp.read():
                    raise ValueError(layout, tag, "提前读取程序的权重区不同")
            print(layout, tag, "与提前读取原题八项的权重区逐字节相同", len(images[0]) - start, "B")
        report.append(dict(layout=layout, request=tag, bytes_per_image=len(images[0]),
                           different_bytes=1, offset=offset, off=options.index(row["off"]),
                           on=options.index(row["on"]), tokens=row["tokens"], kv_bytes=row["kv_bytes"]))
    return report


def verify(write=False, images=None):
    records, costs = [], []
    for layout in layouts:
        once, hit, miss = (compare(layout, tag) for tag in ("once", "bos", "john"))
        for record in (once, hit, miss):
            records.append(record)
            if record["cycles_saved"] != "":
                print(layout, record["request"], "关闭和开启的指令数",
                      record["nemu_off"], "→", record["nemu_on"], "整核周期",
                      record["cycles_off"], "→", record["cycles_on"])
        for unit in ("nemu", "cycles"):
            entry = price(layout, hit, miss, unit)
            if entry is not None:
                costs.append(entry)
    if images is not None:
        report = check_images(images, records)
        check_table(here / "fixed8-switch-live.csv", report, write)
        print(len(report), "组带权重程序，每组只有运行选项的一个字节不同")
    else:
        for measured, item in zip(rows(here / "fixed8-switch-live.csv"), records, strict=True):
            if (any(measured[k] != item[k] for k in ("layout", "request", "tokens", "kv_bytes"))
                    or int(measured["offset"]) != item["option_offset"]
                    or measured["different_bytes"] != "1"
                    or int(measured["on"]) != int(measured["off"]) + 1):
                raise ValueError(item["layout"], item["request"], "运行选项或输出与重跑记录不同")
    check_table(here / "fixed8-switch-compare.csv", records, write)
    check_table(here / "fixed8-switch-cost.csv", costs, write)
    effects = list(input_effects(records, rows(here / "fixed8-switch-live.csv")))
    check_table(here / "fixed8-switch-factors.csv", effects, write)
    print("同一权重和 127 个位置，逐项比较", len(effects), "组，已有整核周期",
          sum(r["cycles_saved_pct"] != "" for r in effects), "组")
    inputs = [input_savings(r) for r in records if r["request"]=="once"]
    check_table(here / "fixed8-switch-reuse.csv", inputs, write)
    errors = [int(r[k]) for r in inputs for k in ("examples_max_error","stories_max_error") if r[k]!=""]
    print("按两词输入估计共读指令差，核对",sum(r["examples"] for r in inputs),"个短例和",
          sum(int(r["stories"] or 0) for r in inputs),"次长续写对照，最大绝对误差",max(errors),"条")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--write", action="store_true", help="从同一程序的成对测量重新导出比较表")
    parser.add_argument("--images", type=Path, help="核对六层运行包保存的程序和首选、次选")
    args = parser.parse_args()
    verify(args.write, args.images)
