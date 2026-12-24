"""Explain changes in switching at the original vdot.vv input pins, including idle phases."""
import argparse
import gzip
import lzma
from struct import Struct

from cpu_measure import read, save
from fixed8_trace import root

sample = Struct("<8xII6Q16x")


def measure(name):
    counts = [[0]*6 for _ in range(2)]
    raw = [None, None]
    fired = [False, False]
    held = [None, None]
    clamped = [None, None]
    splits = [[0, 0, 0, 0, 0] for _ in range(2)]
    archive = root / f"fixed8-{name}-ports.bin.xz"
    if not archive.is_file():
        archive = archive.with_suffix(".gz")
    decompress = lzma.open if archive.suffix == ".xz" else gzip.open
    phases = 0
    with archive.open("rb", buffering=1024*1024) as source, decompress(source, "rb") as stream:
        for data in iter(lambda: stream.read(2 * sample.size * 2048), b""):
            pairs, leftover = divmod(len(data), 2 * sample.size)
            if leftover:
                raise ValueError(name, "incomplete pair of port samples")
            phases += pairs
            for j,(flags,op,wl,wh,xl,xh,pl,ph) in enumerate(sample.iter_unpack(data)):
                i = j % 2
                on = bool(flags & 8) and not flags & 4
                if on and op != 0x67:
                    raise ValueError(name,"unexpected operation",op)
                current = (wl,wh,xl,xh,pl,ph)
                last = raw[i]
                part = splits[i]
                if last is not None and last != current:
                    for k in range(6):
                        counts[i][k] += (last[k] ^ current[k]).bit_count()
                    part[int(on) + int(fired[i])] += (last[0]^wl).bit_count() + (last[2]^xl).bit_count()
                raw[i], fired[i] = current,on
                masked = (wl,xl) if on else (0,0)
                if clamped[i] is not None:
                    part[3] += (masked[0]^clamped[i][0]).bit_count() + (masked[1]^clamped[i][1]).bit_count()
                clamped[i] = masked
                if on:
                    if held[i] is not None:
                        part[4] += (wl^held[i][0]).bit_count() + (xl^held[i][1]).bit_count()
                    held[i] = (wl,xl)
    for i,values in enumerate(counts):
        wl,wh,xl,xh,pl,ph = values
        idle,edge,busy,zero,hold = splits[i]
        ref = next(r for r in read(root/"gated-unit.csv")
                   if r["name"]==name and r["circuit"]=="old" and int(r["unit"])==i)
        if (phases != int(ref["phases"]) or [wl+wh,xl+xh,pl+ph]!=[int(ref[k]) for k in ("w","x","prior")]
                or idle+edge+busy!=wl+xl):
            raise ValueError(name,i,values,"port transitions")
        yield dict(name=name,unit=i,low_bits=wl+xl,high_bits=wh+xh,prior=pl+ph,
                   idle_to_idle=idle,change_valid=edge,valid_to_valid=busy,zero_idle=zero,hold_idle=hold)


if __name__=="__main__":
    p = argparse.ArgumentParser(description="对两套点积入口的实际翻转和两种空闲输入处理方式计数")
    p.add_argument("names",nargs="*",default=["row","reuse"])
    action = p.add_mutually_exclusive_group()
    action.add_argument("--write",action="store_true",help="更新所选程序的两份结果，保留其余程序")
    action.add_argument("--check",action="store_true",help="与已保存的逐实例翻转数比较")
    args = p.parse_args()
    records = []
    for name in args.names:
        units = list(measure(name))
        records.extend(units)
        def both(k):
            return sum(r[k] for r in units)
        print(name,"低八项",both("low_bits"),"空闲保持空闲",both("idle_to_idle"),
              "进出有效状态",both("change_valid"),"保持有效",both("valid_to_valid"),
              "空闲置零",both("zero_idle"),"仅计相邻有效输入",both("hold_idle"))
    if args.check or args.write:
        saved = root / "fixed8-switches.csv"
        table = {(r["name"], int(r["unit"])): r for r in read(saved)} if saved.is_file() else {}
        for r in records:
            key = r["name"], r["unit"]
            if args.check and table.get(key) != {k: str(v) for k, v in r.items()}:
                raise ValueError(key, "逐实例翻转数与记录不符")
            table[key] = r
        if args.write:
            save("control/fixed8-switches.csv",list(table.values()))
