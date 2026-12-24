"""Recompute QKV power and energy from simultaneous, clock-gated XiangShan activity."""
import argparse
import re
from cpu_measure import read, save
from fixed8_activity import prior
from fixed8_trace import load, root
from prefix_energy import power_report

cases = ("small",)
circuits = {"old": "", "foldtable": "foldtable-routed-"}


def capture(name):
    ref = prior(name)
    meta, = read(root / f"fixed8-{name}-capture.csv")
    source = (root / meta["source"]).read_text(encoding="utf8")
    timing = re.findall(r"(FIRST|REPEAT)_CYCLES=(\d+)", source)
    pc = re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)", source)
    totals = re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)", source)
    if ("Difftest enabled" not in source or not pc or int(pc[1], 16) != int(meta["pc"], 16)
            or timing != [("FIRST", ref["first"]), ("REPEAT", ref["repeat"])]
            or not totals or [x.replace(",", "") for x in totals.groups()] != [ref["instructions"], ref["cycles"]]
            or any(int(ref[k], 0) != int(meta[k], 0) for k in ("pc", "rows", "instructions", "cycles", "first", "repeat"))):
        raise ValueError("QKV processor output", name)
    phases = int(meta["phases"])
    if (phases != 2 * (int(meta["cycles"]) + int(meta["initial_cycles"]))
            or int(meta["bytes"]) != 160 * phases or int(meta["operations"]) != 2 * int(meta["rows"]) * 288 // 8):
        raise ValueError("QKV interval", name)
    raw = load(name)
    for r, saved in zip(raw, read(root / f"fixed8-{name}-trace.csv"), strict=True):
        if r["phases"] != phases or any(str(v) != saved[k] for k, v in r.items()):
            raise ValueError("XiangShan port data", r)
    return meta, raw


def unit_report(name, circuit, traced, pins):
    file = f"{circuits[circuit]}active-fixed8-{name}-{traced['unit']}.txt"
    text, sample, count, (internal, switched, leak) = power_report(file)
    if count != pins or any(str(v) != sample[k] for k, v in traced.items() if k != "name"):
        raise ValueError("activity differs from original vdot", file)
    ns = (int(sample["phases"]) - 1) * 5
    period = ns / int(sample["clocks"])
    observed = re.search(r"clock clk vcd period ([\d.]+) differs from SDC clock period ([\d.]+)", text)
    if observed and (abs(float(observed[1]) - period) > 0.001 or float(observed[2]) != 10):
        raise ValueError("gated clock period", file, period, observed.groups())
    sta, sta_kib = re.search(r"^sta (\S+) (\d+)", text, re.M).groups()
    sim, sim_kib = re.search(r"^sim (\S+) (\d+)", text, re.M).groups()
    return dict(name=name, circuit=circuit, **sample, pins=count, ns=ns,
                clock_mean_ns=round(period, 6), internal_w=internal, switching_w=switched, leak_w=leak,
                energy_nj=round(ns * (internal + switched + leak), 6),
                sta_s=sta, sta_kib=sta_kib, sim_s=sim, sim_kib=sim_kib, file=file)


def compute(names=cases):
    loads = {r["circuit"]: r for r in read(root / "prefix160-loads.csv")}
    units, programs = [], []
    for name in names:
        meta, raw = capture(name)
        pairs = {}
        for design in circuits:
            pair = [unit_report(name, design, u, loads[design]["active_pins"]) for u in raw]
            pairs[design] = pair
            units.extend(pair)
            ns = pair[0]["ns"]
            issued, valid, compared, clocks = (sum(int(u[k]) for u in pair) for k in ("issued", "valid", "checked", "clocks"))
            operations = int(meta["operations"])
            if pair[1]["ns"] != ns or issued < operations or compared != 8 * valid:
                raise ValueError("duration or operations", name, design)
            internal, switch, leak = (sum(u[k] for u in pair) for k in ("internal_w", "switching_w", "leak_w"))
            energy = (internal + switch + leak) * ns
            programs.append(dict(name=name, circuit=design, rows=meta["rows"], cycles=meta["cycles"],
                                 first=meta["first"], repeat=meta["repeat"], initial_cycles=meta["initial_cycles"],
                                 ns=ns, issued=issued, operations=operations, extra_issues=issued - operations,
                                 valid=valid, checked=compared, clocks=clocks,
                                 mean_mw=round(1000 * (internal + switch + leak), 8),
                                 internal_nj=round(ns * internal, 6), switching_nj=round(ns * switch, 6),
                                 dynamic_nj=round(ns * (internal + switch), 6), leak_nj=round(ns * leak, 6),
                                 total_nj=round(energy, 6), edp_nj_us=round(ns * energy / 1000, 5)))
        for a, b in zip(pairs["old"], pairs["foldtable"]):
            if any(a[k] != b[k] for k in ("unit", "w", "x", "prior", "out")):
                raise ValueError("unequal port activity", name)
    return {"unit": units, "energy": programs}


def verify(write=False, names=cases):
    tables = compute(names)
    for kind, records in tables.items():
        path = f"fixed8-{kind}.csv"
        if write:
            save("control/" + path, records)
        else:
            for a, b in zip(records, read(root / path), strict=True):
                if any(str(v) != b[k] for k, v in a.items()):
                    raise ValueError(path, a)
    for r in tables["energy"]:
        print("原题八项，连续时钟对照", r["name"], r["circuit"], r["cycles"], "周期，发射", r["issued"],
              "次，核对", r["checked"], "个结果字，两个实例合计", f"{r['total_nj']:.3f}", "nJ")
    return tables


if __name__ == "__main__":
    cmd = argparse.ArgumentParser(description="从原始端口数据、整核输出和 OpenSTA 功率复算原题点积能量")
    cmd.add_argument("--write", action="store_true", help="更新逐实例及两实例汇总表")
    args = cmd.parse_args()
    verify(args.write)
