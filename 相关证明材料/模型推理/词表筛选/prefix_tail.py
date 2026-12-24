"""Allocate a fixed short-table budget using training queries with expensive refinement."""
from prefix_sections import np, read, time, psutil, save, groups, prepare, batches, measure, fit_price
from prefix_sections_export import choose
from prefix_held_compare import read as table
import sys


def training_costs(layouts, train, standard):
    hits = []
    difficulty = []
    for _, upper, y in batches(layouts, train):
        keep = upper >= y.max(1)[:, None, None]
        difficulty.extend(keep[:, standard, np.arange(groups)].sum(1))
        hits.append(np.packbits(keep, axis=2))
    packed = np.concatenate(hits)
    difficulty = np.asarray(difficulty)
    cut = np.percentile(difficulty, [90, 95, 99])
    weights = [np.ones(len(train)), *(difficulty >= c for c in cut)]
    counts = np.zeros((len(weights), len(layouts), groups), dtype="i4")
    for i in range(0, len(train), 64):
        flags = np.unpackbits(packed[i:i+64], axis=2)
        for t, mask in enumerate(weights):
            counts[t] += flags[mask[i:i+64] > 0].sum(0, dtype="i4")
    sizes = np.array([m.sum() for m in weights])
    print("training", len(train), "cut groups", cut, "samples", sizes, flush=True)
    return counts / sizes[:, None, None]


def budget(costs, units):
    max_cost = costs.shape[0] - 1
    trace = np.zeros((groups, units + 1), dtype="u1")
    dp = np.full(units + 1, np.inf)
    dp[0] = 0.
    for g in range(groups):
        end = min((g + 1) * max_cost, units) + 1
        nxt = dp[:end] + costs[0, g]
        for k in range(min(max_cost, end-1), 0, -1):
            alt = dp[:end-k] + costs[k, g]
            better = alt < nxt[k:]
            nxt[k:][better] = alt[better]
            trace[g, k:end][better] = k
        dp[:end] = nxt
    out = np.empty(groups, dtype="i4")
    for g in reversed(range(groups)):
        out[g] = trace[g, units]
        units -= out[g]
    return out


def candidates(costs, original):
    yield "deployed", original
    units = int(original.sum() - groups)
    for i, tail in enumerate((90, 95, 99), 1):
        for share in (0.10, 0.30, 0.60):
            if tail != 95 and share == 0.60:
                continue
            price = ((1-share)*costs[0] + share*costs[i])[1:]
            yield f"p{tail}-{int(100*share)}", 1 + budget(price, units)
    yield "mean", 1 + budget(costs[0, 1:], units)
    for extra in (128, 256):
        for name, weight in (("mean", 0.), ("p95", .3)):
            price = ((1-weight)*costs[0] + weight*costs[2])[1:]
            yield name+"-extra"+str(extra), 1 + budget(price, units + extra)


def main(pilot):
    start = time.monotonic()
    step = 8 if pilot else 1
    tag = "prefix-tail-" + ("pilot" if pilot else "validation")
    layouts = prepare(96, 224)
    widths = np.array(list(layouts))
    ref = choose(96, 224, 1.5) // 32 - 1
    costs = training_costs(layouts, read("metric-train")[::step], ref)
    choices = dict(candidates(costs, ref))
    validation = read("metric-validation")[::step]
    exact = measure(layouts, choices, validation)
    previous = table("prefix160-sections-validation")[::step]
    suffix = np.array([int(r["tail"]) for r in previous])
    if not np.array_equal(exact["deployed"], [int(r["prefix"])+4 for r in previous]):
        raise ValueError("deployed validation counts")
    base = exact["deployed"] + suffix
    unit = fit_price()[1]
    results = []
    for key, assignment in choices.items():
        rows = exact[key] + suffix
        extra = int((assignment-ref).sum())
        scan = 12*extra + 2*int((assignment >= 5).sum() - (ref >= 5).sum())
        delta = scan + (rows - base)*unit
        q95 = np.percentile(rows, 95)
        out = dict(plan=key, validation=len(rows), bytes=int(4*widths[assignment].sum()),
                   changed=int((assignment!=ref).sum()), mean=round(rows.mean(), 3), p95=round(q95, 2),
                   worst5=round(np.sort(rows)[-max(1, len(rows)//20):].mean(), 2),
                   p99=round(np.percentile(rows, 99), 2), maximum=int(rows.max()), scan_delta=scan,
                   estimated_change=round(delta.mean(), 2), lower=int((delta<0).sum()),
                   higher=int((delta>0).sum()), worst_extra=round(delta.max(), 1))
        results.append(out)
        print(key, out["mean"], out["p95"], out["worst5"], out["estimated_change"], flush=True)
    save(tag+".csv", results)
    if not pilot:
        save(tag+"-widths.csv", [dict(group=g, **{k:int(widths[a[g]]) for k,a in choices.items()})
                                 for g in range(groups)])
    print("seconds", round(time.monotonic()-start, 3), "peak KiB", psutil.Process().memory_info().peak_wset//1024)


if __name__ == "__main__":
    main("--full" not in sys.argv)
