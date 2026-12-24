"""Layer-14 K energy per retained position. Isolated accept/reject runs are never charged twice."""
import csv
from pathlib import Path
import sys

here = Path(__file__).resolve().parent
docs = (121, 81, 59)


def read(name):
    with (here / name).open(encoding="utf-8-sig") as f:
        return list(csv.DictReader(f))


def save(name, rows):
    with (here / name).open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=rows[0])
        w.writeheader()
        w.writerows(rows)


def request(doc, circuit):
    prefix = f"key-v15-{doc}"
    runs = {m: read(f"{prefix}-{m}.csv")[0] for m in ("serial", "auto")}
    serial, auto = runs.values()
    if any(serial[k] != auto[k] for k in ("prompt", "output", "first", "kv")):
        raise ValueError(doc)
    energy = {(r["mode"], r["section"]): r for r in read(f"{prefix}-{circuit}-energy.csv")}
    pref = energy["auto", "prefill"]
    n = int(auto["output"]) - 1
    a, p = int(auto["accepted"]), int(auto["pair"])
    for kind, kept in (("accepted", 2*a), ("rejected", p-a)):
        if kept and int(energy["auto", kind]["kept"]) != kept:
            raise ValueError((doc, kind, kept))
    for mode, r in runs.items():
        tail = energy[mode, "decode"]
        if (int(pref["issued"]) + int(tail["issued"]) != int(r["k_ops"])
                or int(tail["kept"]) != n or int(pref["kept"]) != int(r["prompt"])):
            raise ValueError((doc, mode))
    return dict(doc=doc, energy=energy, runs=runs, offers=p, accepted=a, rejected=p-a)


def compare(circuit, records, part):
    def activity(x, mode):
        e = x["energy"]
        stages = []
        if part != "decode":
            stages.append(e["auto", "prefill"])
        if part != "prefill":
            stages.append(e[mode, "decode"])
        return stages

    out = dict(circuit=circuit, doc=records[0]["doc"] if len(records)==1 else "all",
               stage=part, mhz=100, issue_cycles=2)
    for k in ("offers", "accepted", "rejected"):
        out[k] = sum(r[k] for r in records) if part!="prefill" else 0
    for mode in ("serial", "auto"):
        stages = [s for x in records for s in activity(x, mode)]
        def total(k, convert=float):
            return sum(convert(s[k]) for s in stages)
        ns, kept, net = total("ns",int), total("kept",int), total("total_nj")
        pred = total("sample_estimate_nj")
        if mode=="serial":
            out["kept"] = kept
        elif kept != out["kept"] or total("evaluated",int) != kept + out["rejected"]:
            raise ValueError((out, kept))
        items = dict(ops=total("issued",int), ns=ns, evaluated=total("evaluated",int),
                     dyn_nj=total("dynamic_nj"), leak_nj=total("leakage_nj"),
                     nj=net, per_kept_nj=net/kept, edp_uj_ms=net*ns/1e9,
                     estimate_nj=pred, estimate_error_pct=100*(pred/net-1))
        out.update({mode+"_"+k:v for k,v in items.items()})
    for k in ("ops","ns","nj","edp_uj_ms"):
        out["saved_"+k+"_pct"] = 100*(1-out["auto_"+k]/out["serial_"+k])
    out["estimated_saving_pct"] = 100*(1-out["auto_estimate_nj"]/out["serial_estimate_nj"])
    out["saving_error_pp"] = out["estimated_saving_pct"]-out["saved_nj_pct"]
    return {k:round(v,6) if isinstance(v,float) else v for k,v in out.items()}


def main(units):
    rows, details = [], []
    for unit in units:
        records = [request(doc, unit) for doc in docs]
        for group in [[x] for x in records]+[records]:
            for scope in ("prefill","decode","request"):
                row = compare(unit, group, scope)
                rows.append(row)
                if scope != "prefill":
                    print(unit, row["doc"], scope, row["saved_nj_pct"], row["saved_edp_uj_ms_pct"],
                          row["saving_error_pp"])
        for section in ("accepted","rejected"):
            parts = [x["energy"]["auto",section] for x in records if ("auto",section) in x["energy"]]
            n = sum(int(v["kept"]) for v in parts)
            energy = sum(float(v["total_nj"]) for v in parts)
            details.append(dict(circuit=unit, section=section, inputs=len(parts),
                                evaluated=sum(int(v["evaluated"]) for v in parts), kept=n,
                                energy_nj=round(energy,6), per_kept_nj=round(energy/n,6)))
        runs = [v for x in records for v in x["energy"].values()]
        print("replay",len(runs), "seconds",round(sum(float(v["elapsed"]) for v in runs),3),
              "peak KiB",max(int(v["peak_kib"]) for v in runs))
    save("key-v15-summary.csv", rows)
    save("key-v15-rejection.csv", details)


if __name__ == "__main__":
    main(sys.argv[1:] or ("pairedgap","pairedones"))
