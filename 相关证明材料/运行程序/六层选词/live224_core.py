"""Run the contest word or a fixed six-layer image on NEMU and Kunminghu V2."""
import argparse
import csv
import os
from pathlib import Path
import re
import shutil
import struct
import subprocess
import tempfile
import time

runtime = Path(__file__).resolve().parent / "runtime"
ref = Path(os.environ.get("GEMWHU_REFERENCE",runtime)).resolve()


def save_events(report, excerpt):
    items = ("miss_req_allocate", "miss_req_load_allocate", "miss_req_prefetch_allocate",
             "replay_dcache_miss", "VfUopAfterArb", "stall_cycle_dispatch", "mem_stall_anyload",
             "mem_stall_l1miss", "mem_stall_l2miss", "mem_stall_l3miss", "vlSplit_0", "vlSplit_1")
    records = {}
    for line in report.splitlines():
        start = line.find("SimTop.cpu.l_soc.core_with_l2.core.")
        if start == -1:
            continue
        match = re.fullmatch(r"(.+): (\w+),\s+(\d+)", line[start:].strip())
        if not match:
            continue
        block, event, value = match.groups()
        key = block.split(".")[-2] if event == "split_out" else event
        if key in items:
            records[key] = (match[0], int(value))
    if records:
        dest = excerpt.with_name(excerpt.stem.removesuffix("-xs") + "-events.txt")
        dest.write_text("".join(records[k][0] + "\n" for k in items), encoding="utf8")
        return {k: records[k][1] for k in items}


def simulate(binary, ok, instructions, excerpt=None):
    start = time.monotonic()
    command = [runtime/"emu", "--ram-size=128MB", f"--diff={ref/'nemu.so'}", "-i", binary]
    print("正在执行昆明湖 V2 整核差分……", flush=True)
    with tempfile.TemporaryFile() as output:
        run = subprocess.run(command, cwd=binary.parent, stdout=output, stderr=subprocess.STDOUT)
        output.seek(0)
        text = output.read().decode(errors="replace")
    report = re.sub(r"\x1b\[[0-9;]*m", "", text)
    trap = re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)", report)
    counts = re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)", report)
    if (run.returncode or "Difftest enabled" not in report or not trap or not counts
            or int(trap[1],16) != int(ok,16)):
        raise RuntimeError(report[-2400:])
    retired, cycles = [int(x.replace(",","")) for x in counts.groups()]
    if retired != instructions+6:
        raise ValueError(f"整核提交 {retired} 条，NEMU 执行 {instructions} 条，差值与启动及退出程序不符")
    if excerpt:
        lines=[line.strip() for line in report.splitlines() if any(k in line for k in
               ("Difftest enabled","HIT GOOD TRAP","Core-0 instrCnt"))]
        excerpt.write_text("\n".join(lines)+"\n",encoding="utf8")
        save_events(report, excerpt)
    print(f"整核差分通过，成功地址 {trap[1]}，提交 {retired:,} 条，完整程序 {cycles:,} 周期")
    print(f"本机仿真用时 {time.monotonic()-start:.2f} 秒", flush=True)
    return cycles


def reference(binary, ok, bad, address, size, stack=None):
    out = binary.parent/"output"
    env = os.environ.copy()
    if stack:
        env["VDOT_IMAGE_STACK_TOP"] = stack
    cmd = [ref/"run_image",ref/"nemu.so",binary,ok,bad,"0","3000000000",address,str(size),out]
    report = subprocess.check_output(cmd, text=True, env=env)
    count = int(re.search(r"IMAGE PASS pc=\S+ instructions=(\d+)", report)[1])
    return count, out.read_bytes()


def dot(binary, a, b):
    v16 = a + [9,-10,11,-12,13,-14,15,-16]
    v24 = b + [1,2,3,4,-5,-6,-7,-8]
    expected = (sum(x*y for x,y in zip(a,b)),0,0,0)
    image = bytearray((runtime/"competition.bin").read_bytes())
    struct.pack_into("<32b8i", image, 0x1000, *v16, *v24, 10,20,30,40, *expected)
    binary.write_bytes(image)
    word = struct.unpack_from("<I", image, 0x30)[0]
    print(f"vdot.vv  {word:#010x}，两个源的低八项分别为", *a, "和", *b)
    ok = "0x80000068"
    count, data = reference(binary, ok, "0x80000074", "0x80001040", 16)
    result = struct.unpack("<4i", data)
    if result != expected:
        raise ValueError((expected, result))
    print(f"整数计算与 NEMU 一致，v8 的四个 32 位字为", *result, f"（{count} 条指令）", flush=True)
    simulate(binary, ok, count)


def write_model(binary, name):
    folder = runtime/name
    if "GEMWHU_IMAGES" in os.environ:
        shutil.copyfile(Path(os.environ["GEMWHU_IMAGES"])/(name+".bin"), binary)
    else:
        with binary.open("wb") as fp:
            for part in (folder/"parts.txt").read_text().splitlines():
                fp.write((runtime/"parts"/part).read_bytes())


def model(binary, name):
    with (runtime/name/"programs.csv").open() as fp:
        row = next(csv.DictReader(fp))
    write_model(binary,name)
    n = int(row["generate"])
    count, data = reference(binary, row["ok_pc"], row["bad_pc"], row["dump_address"], 20+4*n, row["stack_top"])
    tokens = struct.unpack_from(f"<{n}I",data,20)
    expected = (17623,332,681) if name.startswith("reject-") else (9038,2501,263)[:n]
    if struct.unpack_from("<I",data)[0] != n or tokens != expected:
        raise ValueError((expected,tokens))
    print(f"Stories15M  {name}，NEMU 执行 {count:,} 条，输出词号", *tokens, flush=True)
    simulate(binary, row["ok_pc"], count)


def model_nemu(name, dest):
    from live224_verify import model as engine
    folder = runtime / name
    engine.paths[name] = folder
    engine.programs[name] = engine.read(folder)
    prompt = list(map(int, (folder / "prompt.txt").read_text().strip().split(",")))
    n = int(engine.programs[name]["generate"])
    run = engine.infer(name, prompt, n, history=True)
    reference_run = engine.infer("full-q8", prompt, n, history=True)
    if any(run[k] != reference_run[k] for k in ("tokens", "history")):
        raise ValueError(name, "与完整 Q8 遍历的词号或有效 KV 不一致")
    result = dict(case=name, tokens=run["tokens"], nemu=run["instructions"],
                  ram=run["ram"], kv_bytes=run["kv_bytes"])
    with dest.open("w", encoding="utf8", newline="") as out:
        writer = csv.DictWriter(out, result)
        writer.writeheader()
        writer.writerow(result)
    print(f'Stories15M  {name}，NEMU 执行 {run["instructions"]:,} 条，输出词号 {run["tokens"]}，'
          f'{run["kv_bytes"]:,} B 有效 KV 与完整遍历一致', flush=True)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="默认运行赛题固定八项点积。六层整核仿真耗时数小时。")
    parser.add_argument("--a", type=int, nargs=8, default=[1,-2,3,-4,5,-6,7,-8])
    parser.add_argument("--b", type=int, nargs=8, default=[8,7,6,5,-4,-3,-2,-1])
    parser.add_argument("--model", choices=["full","first","serial","paired","reject-serial","reject-paired"])
    parser.add_argument("--nemu-out", type=Path, help="配合 --model，只执行 NEMU，核对完整遍历并保存词号、指令数、内存和有效 KV 用量")
    args = parser.parse_args()
    if args.nemu_out is not None:
        if not args.model:
            parser.error("--nemu-out 请配合 --model 指定六层程序")
        model_nemu(args.model, args.nemu_out)
        raise SystemExit
    with tempfile.TemporaryDirectory() as temp:
        binary = Path(temp)/"program.bin"
        if args.model:
            model(binary,args.model)
        else:
            if any(x < -128 or x > 127 for x in args.a+args.b):
                parser.error("每项必须是 −128 至 127 的有符号整数")
            dot(binary, args.a, args.b)
