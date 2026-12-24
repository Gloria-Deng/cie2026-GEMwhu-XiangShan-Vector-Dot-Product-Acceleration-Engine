"""Compare every generated ID and all committed F32 keys and values on RV64."""
import argparse
import csv
from pathlib import Path

import live160 as model

programs = {
    "full-q8": "完整 Q8 遍历",
    "route-packet": "按输入逐词",
    "route-pairs": "按输入试猜",
}
for key in programs:
    folder = model.kit/key if model.kit.is_dir() else model.work/("live160-"+key)
    model.paths[key] = folder
    model.programs[key] = model.read(folder)


def verify(text, count, choices=programs):
    prompt = [model.tok.bos_id(), *model.tok.encode(text)]
    print("输入词号", *prompt, flush=True)
    rows = []
    for key, label in choices.items():
        row = model.infer(key, prompt, count, history=True)
        kv = row.pop("history")
        if not rows:
            reference = kv
        elif row["tokens"] != rows[0]["tokens"] or kv != reference:
            raise ValueError(f"{label} 与完整 Q8 遍历的输出词号或有效 KV 不一致")
        rows.append(row)
        print(f'{label}    {row["ram"]:,} B    {row["instructions"]:,} 条 NEMU 指令', flush=True)
    trial = rows[-1]
    accepted = trial["accepted"]
    rejected = trial["drafted"]-accepted
    delta = 100*(trial["instructions"]/rows[1]["instructions"]-1)
    if trial["method"]=="first":
        print(f"按输入选择较同一首词的完整遍历少用 {-delta:.2f}% 的指令")
    else:
        action = f"试猜接受 {accepted} 次，拒绝 {rejected} 次" if trial["drafted"] else "本次未试猜"
        change = abs(trial["instructions"]-rows[1]["instructions"])
        amount = f"{change:,} 条指令" if abs(delta)<0.005 else f"{abs(delta):.2f}% 的指令"
        print(f"{action}，较按输入逐词{'少' if delta < 0 else '多'}用 {amount}")
    ids = list(map(int, trial["tokens"].split()))
    if len(ids)<count:
        print(f"生成上限 {count} 个词元，第 {len(ids)} 个词元为结束标记 {ids[-1]}，本次已结束")
    print("输出词号", *ids)
    print("故事", model.tok.decode(prompt+ids))
    print(f'三种程序的全部输出词号和 {len(reference):,} B 有效 KV 一致', flush=True)
    return rows


def fixed_programs():
    cases = [
        ("first", "", 1, "full", "first"),
        ("bos", "", 3, "serial", "paired"),
        ("john", "John was an", 3, "reject-serial", "reject-paired"),
    ]
    for case, text, count, a, b in cases:
        for key in (a,b):
            folder = model.kit/key
            model.paths[key] = folder
            model.programs[key] = model.read(folder)
        entries = {"full-q8": "交互版完整 Q8 遍历", a: "整核程序 "+a, b: "整核程序 "+b}
        for row in verify(text, count, entries):
            yield dict(case=case, **row)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="用完整 Q8 遍历核对六层逐词选词与试猜")
    parser.add_argument("prompt", nargs="?", help="英文开头，省略时核对一次接受与一次拒绝")
    parser.add_argument("-n", type=int, help="生成 1 至 16 个词元，默认 3")
    parser.add_argument("--fixed", action="store_true", help="将整核计时用的六份固定程序与交互版完整 Q8 遍历核对")
    parser.add_argument("--out", type=Path, help="保存本次逐程序结果")
    args = parser.parse_args()
    try:
        if args.fixed:
            if args.prompt is not None or args.n is not None:parser.error("--fixed 使用整核计时的输入和输出长度")
            rows = list(fixed_programs())
        else:
            cases = [("custom", args.prompt)] if args.prompt is not None else [("bos", ""), ("john", "John was an")]
            count = 3 if args.n is None else args.n
            rows = [dict(case=case, **r) for case, text in cases for r in verify(text, count)]
        if args.out:
            with args.out.open("w", newline="") as f:
                writer = csv.DictWriter(f, fieldnames=rows[0].keys())
                writer.writeheader()
                writer.writerows(rows)
    except ValueError as exc:
        parser.error(str(exc))
