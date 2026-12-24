"""Check measured clock duty and replay both routed instances over the same interval."""
import argparse
import gzip
from pathlib import Path
import re

from cpu_measure import read, save
from fixed8_energy import capture
from fixed8_retired import expected, once, once_rows
from prefix_energy import power_report, root

qkv = ("small", "row", "reuse", "group2", "group4")
contest = ("vocab-vdot8", "distinct-vdot8", "select-vdot8", "select2-vdot8",
           "overlap2-vdot8", "compact-overlap-vdot8", "compact-overlap512-vdot8")
four = ("dense", "radius17", "ellipsoid", "prefix160", "prefix160_four", "prefix160_four_packet",
        "prefix160_sections_four_packet", "prefix160_route_four_packet")
modes = ("physical", "equivalent", "virtual")
designs = ("old", "foldtable")
paired = ("pairedones", "pairedgap")


def activity_dir(name, design):
    return Path("gated") / (("pair-" if design in paired else "") + name)


def contest_rows():
    folder = root.parent.parent / "指令计时"
    models = {r["method"]: r for kind in ("scan", "select2", "short-first", "compact-first")
            for r in read(folder / f"fixed8-{kind}-nemu.csv")}
    models.update(once_rows())
    return models


def retired():
    ref = contest_rows()
    rows = read(root / "fixed8-retired.csv")
    for r in rows:
        method = r["method"]
        parts = expected(method, int(r["exact_rows"]), int(r["shift"]))
        if (int(r["retired"]) != sum(parts.values()) or any(int(r[k]) != n for k, n in parts.items())
                or any(r[k] != ref[method][v] for k, v in (("token", "tokens"), ("exact_rows", "exact_rows"),
                                                          ("shift", "shifts"), ("instructions", "nemu")))):
            raise ValueError("retired vdot.vv", method)
    return {r["method"]: int(r["retired"]) for r in rows}


def reference(name):
    if name in qkv:
        meta, raw = capture(name)
        return int(meta["cycles"]), int(meta["operations"]), raw
    if name in contest or name in once:
        meta, = read(root / f"fixed8-{name}-capture.csv")
        raw = read(root / f"fixed8-{name}-trace.csv")
        actual = contest_rows()[name]
        text = (root / meta["source"]).read_text(encoding="utf8")
        counts = re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)", text)
        pc = re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)", text)
        if ("Difftest enabled" not in text or not pc or int(pc[1], 16) != int(actual["pc"], 16)
                or not counts or tuple(int(n.replace(",", "")) for n in counts.groups()) !=
                (int(actual["nemu"]) + 6, int(meta["cycles"]))):
            raise ValueError("whole model", name)
        cycles = int(meta["cycles"])
        committed = retired()[name]
        if name in once and (int(actual["cycles"]) != cycles or actual["tokens"] != meta["token"]):
            raise ValueError("共读端口记录与原整核结果不同", name)
        phases = 2*(cycles+56)
        issues = sum(int(r["issued"]) for r in raw)
        valid = sum(int(r["valid"]) for r in raw)
        checked = sum(int(r["checked"]) for r in raw)
        index = root / f"fixed8-{name}-inactive.csv"
        inactive = read(index) if index.exists() else []
        if (valid < committed or int(meta["valid"]) != valid or int(meta["inactive"]) != len(inactive)
                or len(inactive) != issues-valid or checked != valid*8
                or any(int(r["issued"])-int(r["valid"]) != sum(a["unit"]==r["unit"] for a in inactive) for r in raw)
                or any(a["name"] != name or int(a["result_phase"]) != int(a["issue_phase"])+2 for a in inactive)):
            raise ValueError("input, output and retirement", name)
        if (any(int(r["phases"]) != phases for r in raw) or
                [int(meta[k]) for k in ("instructions","phases","bytes","operations","issued","extra","checked")] !=
                [int(actual["nemu"])+6,phases,160*phases,committed,issues,issues-committed,checked]):
            raise ValueError("capture length or issue count",name)
        kind = "scan" if name in ("vocab-vdot8", "distinct-vdot8") else "short-first"
        if name.startswith("select"):
            kind = name.split("-")[0]
        elif name.startswith("compact-"):
            kind = "compact-first"
        elif name in once:
            kind = "compact512-input"
        table = f"fixed8-{kind}-core.csv"
        ordinary = root.parent.parent / "指令计时" / table
        if ordinary.exists():
            other = next(r for r in read(ordinary) if r["method"]==name.removeprefix("once-"))
            if any(other[k]!=meta[k] for k in ("pc","instructions","cycles")):
                raise ValueError("ordinary versus captured processor",name)
        return cycles, committed, raw
    prefix = "prefix160-" if name.startswith("prefix160") else ""
    data = next(r for r in read(root / (prefix + "real-energy.csv")) if r["tag"] == name)
    raw = [r for r in read(root / (prefix + "real-unit.csv")) if r["tag"] == name]
    return int(data["cycles"]), int(data["retired"]), raw


def clock(path):
    with gzip.open(path, "rt") as fp:
        head = "".join(next(fp) for _ in range(5))
    ns = int(re.search(r"\(TIMESCALE 1 ns\) \(DURATION (\d+)\)", head)[1])
    low, high, changes = map(int, re.search(r"\(clock \(T0 (\d+)\) \(T1 (\d+)\) \(TC (\d+)\)\)", head).groups())
    if low + high != ns or 2 * high != 5 * changes:
        raise ValueError("SAIF pulse length", path)
    return ns, high, changes


def measure(name, design, expected_pins, original):
    index = int(original["unit"])
    directory = activity_dir(name, design)
    stem = f"{design}-{index}"
    ns, high, changes = clock(root / directory / (stem + ".saif.gz"))
    results = {}
    for mode in modes:
        path = directory / f"{stem}-{mode}.txt"
        text, sample, pins, watts = power_report(path)
        if (pins != expected_pins or any(str(original[k]) != v for k, v in sample.items() if k in original)
                or (int(sample["phases"]) - 1)*5 != ns or int(sample["clocks"])*2 != changes):
            raise ValueError("simulator activity", path)
        info = dict(re.findall(r"^(duration|clock_high|clock_changes) (\d+)$", text, re.M))
        if [int(info[k]) for k in ("duration", "clock_high", "clock_changes")] != [ns, high, changes]:
            raise ValueError("recorded clock", path)
        cmd = re.search(r"^create_clock .+$", text, re.M)[0]
        if mode == "equivalent":
            period, pulse = map(float, re.search(r"-period ([\d.]+) -waveform \{0 ([\d.]+)\}", cmd).groups())
            if abs(period - 2*ns/changes) > 1e-8 or pulse != 5:
                raise ValueError("equivalent clock", path)
        elif ("[get_ports clock]" in cmd) != (mode == "physical") or "-period 10.0" not in cmd:
            raise ValueError("clock source", path)
        results[mode] = watts
    if any(abs(a-b) > 5e-10 for a,b in zip(results["equivalent"], results["virtual"])):
        raise ValueError("local period vs full SAIF", name, design, index, results)
    internal, switching, leak = results["virtual"]
    elapsed, peak = (root / directory / (stem + ".usage")).read_text().split()
    return dict(name=name, circuit=design, **sample, pins=pins, ns=ns, clock_high=high, clock_changes=changes,
                continuous_nj=round(ns * sum(results["physical"]), 6),
                equivalent_nj=round(ns * sum(results["equivalent"]), 6),
                internal_nj=round(ns*internal, 6), switching_nj=round(ns*switching, 6), leak_nj=round(ns*leak, 6),
                total_nj=round(ns*sum(results["virtual"]), 6), seconds=elapsed, peak_kib=peak,
                report=(directory / (stem + "-virtual.txt")).as_posix())


def tables(names):
    pins = {r["circuit"]: r["active_pins"] for r in read(root / "prefix160-loads.csv")}
    units, energy = [], []
    for name in names:
        cycles, useful, raw = reference(name)
        if sorted(int(r["unit"]) for r in raw) != [0, 1]:
            raise ValueError("two units", name)
        old = None
        variants = designs
        if name == "ellipsoid":
            from prefix_loads import loads
            for design in paired:
                nets = loads(design, design + "-routed-", name)
                if nets["missing_activity"] or nets["other"]:
                    raise ValueError("missing loads or activity", nets)
                pins[design] = str(nets["active_pins"])
            variants += paired
        for design in variants:
            pair = [measure(name, design, pins[design], r) for r in raw]
            units.extend(pair)
            if old:
                for a, b in zip(old, pair):
                    if any(a[k] != b[k] for k in ("w", "x", "prior", "out", "issued", "valid", "checked", "clocks")):
                        raise ValueError("different operands", name)
            old = pair
            ns = pair[0]["ns"]
            if ns != pair[1]["ns"] or ns != 10*(cycles+56)-5:
                raise ValueError("capture interval", name)
            def count(k):
                return sum(int(r[k]) for r in pair)
            def add(k):
                return round(sum(r[k] for r in pair), 6)
            if count("issued") < useful or count("checked") != count("valid")*8:
                raise ValueError("issue count", name)
            energy.append(dict(name=name, circuit=design, cycles=cycles, ns=ns, retired=useful,
                issued=count("issued"), extra=count("issued")-useful, checked=count("checked"),
                clocks=count("clocks"), clock_pct=round(100*count("clocks")/int(pair[0]["phases"]), 6),
                continuous_nj=add("continuous_nj"), equivalent_nj=add("equivalent_nj"),
                internal_nj=add("internal_nj"), switching_nj=add("switching_nj"),
                dynamic_nj=round(add("internal_nj")+add("switching_nj"), 6), leak_nj=add("leak_nj"),
                total_nj=add("total_nj"), mean_mw=round(1000*add("total_nj")/ns, 7),
                edp_nj_us=round(ns*add("total_nj")/1000, 5)))
    return {"unit": units, "energy": energy}


def comparisons(data):
    lookup = {(r["name"], r["circuit"]): r for r in data}
    changes = []
    for group, names in (("vdot8-qkv", qkv[1:]), ("vdot8-first", contest), ("vdot8-once", once), ("outer4-first", four)):
        first = names[0]
        if (first, "old") not in lookup:
            continue
        def energy(name, design):
            return lookup[name, design]["total_nj"] / 1000
        start = energy(first, "old")
        other = energy(first, "foldtable")
        for key in names:
            if (key, "old") not in lookup:
                continue
            row = lookup[key, "old"]
            old, new = energy(key, "old"), energy(key, "foldtable")
            def gain(x, y):
                return round(100*(1-y/x), 6)
            changes.append(dict(group=group, program=key, reference=first, cycles=row["cycles"],
                old_uj=round(old, 6), revised_uj=round(new, 6), program_old_pct=gain(start, old),
                program_revised_pct=gain(other, new), circuit_pct=gain(old, new), combined_pct=gain(start, new),
                program_saving_old_uj=round(start-old, 6), circuit_saving_uj=round(old-new, 6)))
    return changes


def frequency(data):
    result = []
    for r in data:
        for mhz in (100, 200, 300):
            us = r["ns"] / 1000 * 100 / mhz
            leak = r["leak_nj"] * 100 / mhz
            total = r["total_nj"] - r["leak_nj"] + leak
            result.append(dict(name=r["name"], circuit=r["circuit"], mhz=mhz, us=round(us, 6),
                dynamic_nj=r["dynamic_nj"], leak_nj=round(leak, 6), total_nj=round(total, 6),
                edp_nj_us=round(total*us, 5)))
    return result


def verify(write=False, names=None):
    if names is None:
        names = list(dict.fromkeys(r["name"] for r in read(root / "gated-energy.csv")))
    data = tables(names)
    changes = comparisons(data["energy"])
    if changes:
        data["attribution"] = changes
    data["frequency"] = frequency(data["energy"])
    for kind, records in data.items():
        path = f"gated-{kind}.csv"
        if write:
            save("control/" + path, records)
        else:
            for actual, saved in zip(records, read(root / path), strict=True):
                if any(str(v) != saved[k] for k, v in actual.items()):
                    raise ValueError(path, actual)
    for name in names:
        energy = {r["circuit"]: r["total_nj"] for r in data["energy"] if r["name"] == name}
        a, b = (energy[k] for k in designs)
        print("局部时钟", name, f"{a:.3f} → {b:.3f} nJ，换电路少 {100*(1-b/a):.2f}%")
        if name == "ellipsoid":
            x, y = (energy[k] for k in paired)
            print("双位置共用进位", f"{x:.3f} → {y:.3f} nJ，少 {100*(1-y/x):.2f}%，较原单位置 {100*(y/a-1):+.2f}%")
    return data


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description="从门控时钟和 OpenSTA 输出复算两个点积实例的实际任务能量")
    cli.add_argument("--write", action="store_true", help="以选定的完整任务更新汇总表")
    cli.add_argument("cases", nargs="*", help="要整理的输入名称，默认复算已发布的全部任务")
    args = cli.parse_args()
    verify(args.write, args.cases or None)
