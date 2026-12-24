"""Estimate the value of choosing the scan width from the current activation.

All choices use one ordered Q8 table. Shorter scans reuse its leading columns.
Only the first 89 groups and query statistics are visible to the dispatcher.
"""
from prefix_sections import (np, read, time, psutil, save, stop, fit_price, norm, root,
                             decode, projection, query_codes, partial)
from prefix_sections_export import reader
from prefix_held_compare import read as table
import sys

SHIFTS = (-64, -32, 0, 32, 64)


def variants(layout, extra, packed=False):
    widths = np.repeat(*layout["sections17"].astype("i4").T)
    raw = read("original")[layout["row_to_token17"][:stop]]
    w = (decode(raw) - layout["shift17"]) @ np.linalg.inv(decode(layout["direction17"]))
    maximum = np.minimum(widths + extra, 224)
    vmax = np.repeat(maximum, 4)
    index = np.arange(224)[None, :]
    active = np.where(index < vmax[:, None], w[:, :224], 0.)
    scale = (np.abs(active).max(1)/127.).astype("f4")
    q = np.rint(active / scale.astype("f8")[:, None]).clip(-127,127).astype("f4")
    qscale = q * scale.astype("f8")[:, None]
    slack = 2.**-15
    by_width = {}
    for width in range(64,225,32):
        value = qscale[:, :width]
        magnitude = norm(value)
        error = norm(w[:, :width] - value) + slack*magnitude
        terms = np.vstack((norm(w[:, width:]), error, magnitude))
        terms = np.nextafter(((1.+slack)*terms).astype("f4"), np.float32(np.inf))
        by_width[width] = np.vstack((scale, terms))
    plans = {}
    for delta in SHIFTS:
        requested = np.maximum(64, np.minimum(widths+delta, maximum))
        requested[widths == 224] = 224
        if delta > extra: continue
        chunks = []
        for n in sorted(set(requested), reverse=True):
            r = np.flatnonzero(requested == n)
            lo, hi = 4*r[0], 4*(r[-1]+1)
            chunks.append((int(n), (q[lo:hi,:n].copy(), by_width[n][:,lo:hi].copy())))
        diff = 12*int((requested-widths).sum()//32)
        diff += 2*int((requested>160).sum()-(widths>160).sum())
        plans[delta] = (chunks, diff)
    if packed:
        return q.astype("i1"), by_width, widths, maximum
    return plans, int(4*maximum.sum()), int(np.sum(widths==224))


def statistics(approx, high, true):
    seed = approx.argmax(1)//4
    best = true[np.arange(len(true)),seed]
    running = np.maximum.accumulate(np.column_stack((best,true[:,:-1])), axis=1)
    kept = high.reshape(len(true),-1,4).max(2) >= running
    if np.any(np.max(np.where(kept, true, -np.inf), axis=1) != true.max(1)):
        raise ValueError("a winning group was discarded")
    return 4*(1+kept.sum(1))


def samples(layout, plans, pilot, examples):
    raw = read("original")[layout["row_to_token17"][:stop]]
    previous = reader(layout)
    price = fit_price()[1]
    inputs, measures, exact, observed = [], [], [], []
    for i in range(0,len(examples),32):
        x = examples[i:i+32]
        a = decode(x)
        b = projection(layout["direction17"], x).astype("f8")
        center = a @ layout["shift17"] + norm(a)*layout["pad17"][0]
        packed = query_codes(b[:,:224])
        y = projection(raw,x)
        true = y.reshape(len(x),-1,4).max(2)
        original = statistics(*previous(a,b), true)
        observed.extend(original)
        rows = []
        differences = []
        for delta, (chunks, change) in plans.items():
            results = [partial(b, packed, n, params, center) for n,params in chunks]
            approx, high = (np.hstack(cols) for cols in zip(*results))
            if (high < y).any(): raise ValueError(("upper bound",i,delta))
            n = statistics(approx, high, true)
            rows.append(n)
            differences.append(change + price*(n-original))
        first = approx[:,:pilot*4]
        peak = first.max(1)
        ft = {}
        for k in (64,96,128,160,192,224):
            residual = norm(b[:, k:]).astype("f4")
            ft[f"r{k}"] = residual/np.maximum(norm(b[:,:k]).astype("f4"), 1.e-15)
            ft[f"p{k}"] = peak/np.maximum(residual, 1.e-15)
        inputs.append(np.column_stack(list(ft.values())).astype("f4"))
        measures.append(np.column_stack(differences))
        exact.append(np.column_stack(rows))
    return list(ft), np.vstack(inputs), np.vstack(measures), np.vstack(exact), np.asarray(observed)


def train(x, costs, depth, minleaf):
    chosen = int(costs.sum(0).argmin())
    if not depth or len(x)<2*minleaf: return chosen
    best = float(costs[:,chosen].sum())
    split = None
    total = costs.sum(0)
    for k in range(x.shape[1]):
        order = np.argsort(x[:,k])
        values = x[order,k]
        left = np.cumsum(costs[order],axis=0)[:-1]
        loss = left.min(1)+(total-left).min(1)
        loss[values[:-1]==values[1:]]=np.inf
        loss[:minleaf-1]=np.inf
        loss[len(x)-minleaf:]=np.inf
        pos = loss.argmin()
        if loss[pos] < best:
            split = k, float(np.float32(.5*(float(values[pos])+float(values[pos+1]))))
            best = float(loss[pos])
    if split is None:return chosen
    k, cut = split
    left = x[:,k] <= cut
    return (k, cut, train(x[left],costs[left],depth-1,minleaf),
            train(x[~left],costs[~left],depth-1,minleaf))


def predict(tree, x):
    if isinstance(tree, int): return np.full(len(x),tree)
    k, cut, l, r = tree
    return np.where(x[:,k]<=cut, predict(l,x), predict(r,x))


def flatten(tree, names, plans, node="root"):
    if isinstance(tree, int):
        yield dict(node=node, feature="", threshold="", shift=list(plans)[tree])
    else:
        k, cut, l, r = tree
        yield dict(node=node, feature=names[k], threshold=cut, shift="")
        yield from flatten(l, names, plans, node+"L")
        yield from flatten(r, names, plans, node+"R")


def main(full):
    start = time.monotonic()
    layout = dict(np.load(root/"prefix160-sections.npz"))
    step = 1 if full else 8
    trainset = read("metric-train")[::step]
    valset = read("metric-validation")[::step]
    old = table("prefix160-sections-validation")[::step]
    suffix = np.array([int(r["tail"]) for r in old])
    result = []
    for extra in (0,32,64):
        plans, size, pilot = variants(layout,extra)
        names, x, target, _, _ = samples(layout, plans, pilot, trainset)
        _, trial, cost, rows, base = samples(layout, plans, pilot, valset)
        if not np.array_equal(base,[int(r["prefix"])+4 for r in old]):raise ValueError("validation reference")
        routes = {f"fixed-{shift}":np.full(len(trial),idx) for idx,shift in enumerate(plans)}
        routes["oracle"] = cost.argmin(1)
        for depth in (1,2,3,4):
            tree = train(x,target,depth,max(15,len(x)//100))
            routes[f"depth{depth}"] = predict(tree,trial)
            if full and depth == 3 and extra in (0,32):
                save("prefix-route-rule-"+str(extra)+".csv",list(flatten(tree,names,plans)))
        for key, choice in routes.items():
            idx = np.arange(len(choice)),choice
            n = rows[idx]+suffix
            d = cost[idx]
            item = dict(extra=extra, plan=key, table_bytes=size, positions=len(choice),
                        mean=round(n.mean(),3), p95=round(np.percentile(n,95),2),
                        worst5=round(np.sort(n)[-max(1,len(n)//20):].mean(),2),
                        estimated_change=round(d.mean(),2), lower=int((d<0).sum()), higher=int((d>0).sum()),
                        worst_extra=round(d.max(),1), **{f"shift_{k}":int((choice==i).sum()) for i,k in enumerate(plans)})
            result.append(item)
            print(extra,key,item["mean"],item["p95"],item["estimated_change"],item["worst_extra"],flush=True)
    for row in result:
        for shift in SHIFTS: row.setdefault(f"shift_{shift}",0)
    save("prefix-route-"+("validation" if full else "trial")+".csv",result)
    print("seconds",round(time.monotonic()-start,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)


if __name__=="__main__": main("--full" in sys.argv)
