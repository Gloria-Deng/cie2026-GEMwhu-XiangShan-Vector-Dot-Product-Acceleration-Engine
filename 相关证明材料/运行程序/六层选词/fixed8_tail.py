"""Build a second, translated ellipsoid bound for the original Q8 suffix, without moving rows."""
import argparse
from pathlib import Path
import subprocess
import sys
import tempfile
import time

import numpy as np

import fixed8_model as model

here = Path(__file__).resolve().parent


def unpack(raw):
    blocks = raw.reshape(-1, 9, 34)
    scales = blocks[:, :, :2].copy().view("<f2").reshape(-1, 9)
    return scales, blocks[:, :, 2:].view("i1")


def decode(raw):
    d, q = unpack(raw)
    return (d.astype("f8")[:, :, None] * q).reshape(-1, 288)


def encode(center):
    v = center.reshape(9, 32)
    d = (np.max(abs(v), axis=1) / 127).astype("<f2")
    q = np.rint(v / d[:, None]).clip(-127, 127).astype("i1")
    return np.column_stack((d.view("u1").reshape(9, 2), q.view("u1"))).ravel()


def projection(basis, raw):
    """Same nine FP32 partial sums as project_rows4, with exact integer block products."""
    d, q = unpack(raw)
    scale, w = unpack(basis)
    out = np.zeros((len(raw), len(basis)), "f4")
    for k in range(9):
        dots = q[:, k].astype("f4") @ w[:, k].astype("f4").T
        out += dots * (d[:, k, None].astype("f4") * scale[None, :, k].astype("f4"))
    return out.astype("f8")


class Suffix:
    def __init__(self, kit):
        from live224_weights import parts, plain_q8, vocabulary
        self.kit = kit
        layout = parts(kit, "first")
        self.mapfile = layout["row_to_token17"]
        self.original = vocabulary(layout)
        ids = np.fromfile(self.mapfile, "<u2", 15072)
        self.ends = np.fromfile(layout["ends17"], "<u2", 129)[4:].astype(int)
        saved = np.frombuffer(self.original, "u1").reshape(-1, 306)
        self.w = decode(saved[ids[self.ends[0]:]])
        self.anchor = self.w[15041-self.ends[0]]
        self.basis = np.frombuffer(plain_q8(layout["basis17"].read_bytes(), 32, 288, True),
                                   "u1").reshape(32, 306)
        self.beta = np.fromfile(layout["beta17"], "<f8", 32)
        self.pad = np.fromfile(layout["normpad17"], "<f8", 1)[0]
        self.old = np.fromfile(layout["radii17"], "<f4", 128*17).reshape(128, 17)[4:]
        b = decode(self.basis)
        metric = np.eye(288) + (b.T*self.beta) @ b
        self.eigen = np.linalg.eigvalsh(metric)[0]
        self.inverse = np.linalg.inv(metric)
        self.am = self.inverse @ self.anchor
        self.projection = (self.w @ self.am) / (self.anchor @ self.am)
        self.norm = np.linalg.norm(self.w, axis=1).max()
        self.segment = np.repeat(np.arange(len(self.old)), np.diff(self.ends))

    def center(self, count, scale):
        p = self.projection[:count]
        return scale * (self.w[:count].sum(0)-p.sum()*self.anchor) / (count-p.sum())

    def radii(self, center):
        axis = self.anchor - center
        dual = self.inverse @ axis
        shifted = self.w-center
        k = np.rint((shifted @ dual)*(16/(axis @ dual))).clip(0, 16).astype(int)
        shifted -= (k/16)[:, None]*axis
        length = np.sqrt(np.maximum(0, ((shifted @ self.inverse)*shifted).sum(1)))
        pad = max(1., self.norm, length.max()) * 2**-16 / min(1., np.sqrt(self.eigen))
        groups = np.full_like(self.old, -1.)
        np.maximum.at(groups, (self.segment, k), (length+pad).astype("<f4"))
        return np.maximum.accumulate(groups[::-1], axis=0)[::-1].copy(), pad

    def query(self, raw):
        x = decode(raw)
        squared = (x*x).sum(1)*self.pad
        for beta, z in zip(self.beta, projection(self.basis, raw).T, strict=True):
            squared += beta*(z*z)
        return x, x @ self.anchor, np.sqrt(squared)


def upper(query, radii, center=None):
    x, anchor, length = query
    base = x @ center if center is not None else np.zeros(len(x))
    delta = anchor-base
    out = np.full((len(x), len(radii)), -np.inf)
    for k, radii_k in enumerate(radii.T):
        present = radii_k >= 0
        if present.any():
            block = (base+(k/16)*delta)[:, None] + length[:, None]*radii_k[present]
            out[:, present] = np.maximum(out[:, present], block)
    return out


def score_groups(suffix, raw, data):
    """Get the actual score before each suffix band and the best value remaining after it."""
    from fixed8_rollout import compile_scores
    dtype = np.dtype([("first", "<u4"), ("bits", "<u4"), ("second", "<u4"),
                      ("next_bits", "<u4"), ("prefix", "<f4", 1792), ("tail", "<f4", 124)])
    before, remaining = [], []
    with tempfile.TemporaryDirectory() as name:
        tmp = Path(name)
        compile_scores(tmp, suffix.kit)
        (tmp/"vocab.q8").write_bytes(suffix.original)
        for start in range(0, len(raw), 512):
            block = raw[start:start+512]
            out = subprocess.check_output([tmp/"scores", tmp/"vocab.q8", suffix.mapfile], input=block.tobytes())
            result = np.frombuffer(out, dtype)
            for r, ref in zip(result, data[start:start+len(block)], strict=True):
                if (int(r["first"]), int(r["bits"])) != (int(ref["token"]), int(ref["bits"])):
                    raise ValueError("全词表计算与保存的首选不符", start, ref)
            prefix = result["prefix"].max(1)
            tail = result["tail"]
            before.append(np.maximum.accumulate(np.column_stack((prefix, tail[:, :-1])), axis=1))
            remaining.append(np.maximum.accumulate(tail[:, ::-1], axis=1)[:, ::-1])
    return np.concatenate(before), np.concatenate(remaining)


def reads(suffix, bounds, before):
    passed = np.logical_and.accumulate(bounds >= before, axis=1).sum(1)
    return suffix.ends[passed]-suffix.ends[0]


def summary(label, exact, original):
    return dict(method=label, positions=len(exact), rows=int(exact.sum()), mean=round(float(exact.mean()), 6),
                p95=int(np.percentile(exact, 95)), maximum=int(exact.max()), skipped=int((exact == 0).sum()),
                improved=int((exact < original).sum()), worse=int((exact > original).sum()),
                saved_pct=round(100*(1-float(exact.sum())/original.sum()), 6))


def candidate(suffix, count, scale, fmt):
    center = suffix.center(count, scale)
    if fmt == "q8":
        stored = encode(center)
        center = decode(stored)[0]
    else:
        stored = center.astype("<f4")
        center = stored.astype("f8")
    radii, pad = suffix.radii(center)
    return stored, center, radii, pad


def tune(suffix, raw, data, out):
    before, remaining = score_groups(suffix, raw, data)
    query = suffix.query(raw)
    old = upper(query, suffix.old)
    original = reads(suffix, old, before)
    if np.any(original != [int(r["tail"]) for r in data]) or np.any(old < remaining):
        raise ValueError("原上界或读取行数与逐位置记录不同")
    options = []
    print("原后缀", summary("original", original, original), flush=True)
    for count in (256, 512, 1024, 2048):
        for step in (8, 10, 11, 12, 13, 14):
            for fmt in ("fp32", "q8"):
                stored, center, radii, pad = candidate(suffix, count, step/10, fmt)
                new = upper(query, radii, center)
                slack = float((new-remaining).min())
                single = reads(suffix, new, before)
                if slack < 0:
                    raise ValueError(count, step, fmt, slack)
                for stops in (1, 4, 8, 12, 16, 24, 32, 124):
                    joint = old.copy()
                    joint[:, :stops] = np.minimum(joint[:, :stops], new[:, :stops])
                    exact = reads(suffix, joint, before)
                    options.append(dict(count=count, scale=step/10, format=fmt, stops=stops,
                        extra_bytes=stored.nbytes+radii[:stops].nbytes, padding=pad, min_slack=slack,
                        alone_rows=int(single.sum()), alone_worse=int((single>original).sum()),
                        **summary("joint", exact, original)))
        print("完成选参", count, "行", flush=True)
    model.save(out/"fixed8-tail-tune.csv", options)
    for fmt in ("fp32", "q8"):
        for stops in (1, 4, 8, 12, 16, 24, 32, 124):
            best = min((r for r in options if r["format"] == fmt and r["stops"] == stops),
                       key=lambda r:r["rows"])
            print(fmt, stops, best["count"], best["scale"], best["extra_bytes"], best["mean"],
                  best["p95"], best["maximum"], best["skipped"], flush=True)


def deployed(suffix):
    raw, center, radii, pad = candidate(suffix, 2048, 1.3, "q8")
    return raw, center, radii[:16], pad


def export(suffix, out):
    raw, center, radii, pad = deployed(suffix)
    d, q = unpack(raw)
    def array(ctype, key, values, convert, width):
        lines = [", ".join(convert(v) for v in values[i:i+width]) for i in range(0, len(values), width)]
        return f"static const {ctype} {key}[] = {{\n    " + ",\n    ".join(lines) + "\n};\n"
    text = "/* Generated by fixed8_tail.py from the deployed Stories15M Q8_0 weights. */\n"
    text += array("uint16_t", "tail_scale24", d.view("<u2").ravel(), str, 9)
    text += array("int8_t", "tail_code24", q.ravel(), str, 32)
    text += array("float", "tail_radius24", radii.ravel(), lambda v:float(v).hex()+"f", 17)
    (out/"fixed8_tail_data.h").write_text(text, encoding="ascii", newline="\n")
    print("保存", len(radii), "个停止点", raw.nbytes+radii.nbytes, "B，半径余量", pad)


def evaluate(suffix, tag, raw, data, out):
    start = time.monotonic()
    before, remaining = score_groups(suffix, raw, data)
    stored, center, radii, pad = deployed(suffix)
    old, joint, slack = [], [], []
    for i in range(0, len(raw), 512):
        query = suffix.query(raw[i:i+512])
        old_bounds = upper(query, suffix.old)
        new_bounds = upper(query, radii, center)
        combined = old_bounds.copy()
        combined[:, :len(radii)] = np.minimum(combined[:, :len(radii)], new_bounds)
        actual = remaining[i:i+512]
        leader = before[i:i+512]
        old.append(reads(suffix, old_bounds, leader))
        joint.append(reads(suffix, combined, leader))
        slack.append((combined-actual).min(axis=1))
    original, new, margins = map(np.concatenate, (old, joint, slack))
    result = []
    for i, ref in enumerate(data):
        expected = int(ref["tail"] if "tail" in ref else ref["suffix_rows"])
        if original[i] != expected or new[i] > original[i] or margins[i] < 0:
            raise ValueError(tag, i, expected, original[i], new[i], margins[i])
        result.append(dict(position=i, token=ref["token"], bits=ref["bits"], original=original[i],
                           joint=new[i], min_slack=margins[i]))
    model.save(out/("fixed8-tail-"+tag+".csv"), result)
    summary_row = dict(sample=tag, original_rows=int(original.sum()), original_mean=float(original.mean()),
                       **summary("joint", new, original), min_slack=float(margins.min()),
                       seconds=round(time.monotonic()-start, 3))
    print(summary_row, flush=True)
    return summary_row


def independent(suffix, folder, out):
    results = []
    for tag, stem in (("held","test"), ("fresh","fresh"), ("stratified","stratified")):
        source = folder/("fixed8-tail-"+stem+".q8")
        if not source.exists():
            source = folder/("metric-"+stem+".bin")
        raw = np.fromfile(source, "u1").reshape(-1, 306)
        data = model.rows(here.parent/"selection"/("prefix160-route-"+tag+".csv"))
        results.append(evaluate(suffix, tag, raw, data, out))
    raw = np.fromfile(here/"fixed8-rollout-queries.q8", "u1").reshape(-1, 306)
    data = [r for r in model.rows(here/"fixed8-head-steps.csv") if r["method"] == "select-vdot8"]
    results.append(evaluate(suffix, "rollout", raw, data, out))
    model.save(out/"fixed8-tail-evaluation.csv", results)


def main():
    cli = argparse.ArgumentParser(description="按原 Q8 权重为后 7904 行增加第二组上界")
    cli.add_argument("--kit", type=Path, default=here)
    cli.add_argument("--out", type=Path, default=here)
    cli.add_argument("--tune", type=Path, help="独立选参用的 Q8 末层输入")
    cli.add_argument("--reference", type=Path, default=here.parent/"selection/prefix160-route-validation.csv")
    cli.add_argument("--export", action="store_true", help="为原题和标准 RVV 导出同一份附加表")
    cli.add_argument("--evaluate", type=Path, help="独立的 80、128、264 篇末层输入所在目录")
    args = cli.parse_args()
    sys.path.insert(0, str(args.kit.resolve()))
    start = time.monotonic()
    args.out.mkdir(exist_ok=True, parents=True)
    suffix = Suffix(args.kit.resolve())
    if args.export:
        export(suffix, args.out)
    if args.evaluate:
        independent(suffix, args.evaluate, args.out)
    if args.tune:
        raw = np.fromfile(args.tune, "u1").reshape(-1, 306)
        tune(suffix, raw, model.rows(args.reference), args.out)
    print("从原权重计算用时", round(time.monotonic()-start, 3), "秒")


if __name__ == "__main__":
    main()
