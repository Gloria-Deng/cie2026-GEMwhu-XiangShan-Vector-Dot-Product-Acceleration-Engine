#!/usr/bin/env python3
"""Join dot dispatch, operand selection, execution, physical writeback and retirement."""

import argparse
from collections import defaultdict, Counter
import csv
from pathlib import Path
import re
from statistics import median
import sys

TOOLS = Path(__file__).resolve().parents[2] / "tools"
sys.path[:0] = [str(TOOLS), str(TOOLS / "fsttool")]
from analyze_vdot_fst import Signals
from fst_scan import extract_signals, iter_vars, open_dll, open_fst


SOURCES = {0: "zero", 1: "forward", 2: "bypass", 3: "bypass2", 4: "imm", 5: "v0",
           6: "regcache", 7: "late_vdot", 8: "reg"}


def is_dot(instr, grouped_q8=False):
    opcode, funct3, funct6 = instr & 0x7f, (instr >> 12) & 7, instr >> 26
    if grouped_q8:
        return opcode == 0x0b and funct3 == 2 and (instr >> 25) in (17, 19, 21, 23, 25)
    return funct3 == 2 and (
        (opcode == 0x57 and funct6 in (0x2c, 0x2e))
        or (opcode == 0x0b and funct6 in (0, 1))
    )


def needs_old(instr, grouped_q8=False):
    if grouped_q8:
        return instr >> 25 != 25
    return (instr & 0x7f) == 0x0b or instr >> 26 == 0x2e


def mapping(index, replay=False):
    roles = {}

    def add(group, prefix, **ports):
        for role, signal in ports.items():
            name = prefix + signal
            roles[f"{group}.{role}"] = index[name]

    units = sorted(name.removesuffix(".io_in_valid") for name in index
                   if name.endswith(".Vdot.io_in_valid"))
    backend = units[0].split(".inner_vfExuBlock.")[0]
    lanes = []
    add("sim", "TOP.SimTop.", clock="clock")
    add("sim", backend + ".inner_ctrlBlock.rob.", cycle="difftest_trap_cycleCnt")
    add("redirect", backend + ".inner_ctrlBlock.io_toExuBlock_flush_",
        valid="valid", rob="bits_robIdx_value", flag="bits_robIdx_flag", level="bits_level")
    for unit in units:
        exu = unit.rsplit(".", 1)[0]
        flat = int(exu.rsplit(".", 1)[1].removeprefix("exus").strip("_") or "0")
        lane = f"VFEX{flat}"
        lanes.append(lane)
        inputs = {"src0": "bits_data_src_0", "src1": "bits_data_src_1"}
        if unit + ".io_in_bits_data_src_2" in index:
            inputs["src2"] = "bits_data_src_2"
        add(lane + ".in", unit + ".io_in_", valid="valid", ready="ready", **inputs)
        add(lane + ".in", exu + ".io_in_bits_", rob="robIdx_value", flag="robIdx_flag", pdest="pdest")
        if unit + ".lateParent_valid" in index:
            add(lane + ".in", unit + ".lateParent_", late="valid", late_rob="bits_robIdx_value",
                late_flag="bits_robIdx_flag", late_pdest="bits_pdest", late_lane="bits_lane")
        if unit + ".dot.io_lateOldVd_valid" in index:
            add(lane + ".late", unit + ".dot.io_lateOldVd_", valid="valid", data="bits")
        add(lane + ".out", unit + ".io_out_", valid="valid", ready="ready",
            rob="bits_ctrl_robIdx_value", flag="bits_ctrl_robIdx_flag",
            pdest="bits_ctrl_pdest", data="bits_res_data")
        bp = backend + f".inner_bypassNetwork.io_fromDataPath_vf_{flat // 2}_{flat % 2}_"
        add(lane + ".operand", bp, valid="valid", ready="ready",
            rob="bits_robIdx_value", flag="bits_robIdx_flag", pdest="bits_pdest")
        for src in range(3):
            add(lane + ".operand", bp, **{f"route{src}": f"bits_dataSources_{src}_value"})

    for slot in range(6):
        add(f"dispatch{slot}", backend + f".inner_ctrlBlock.dispatch.io_fromRename_{slot}_",
            valid="valid", ready="ready", pc="bits_pc", instr="bits_instr", rob="bits_robIdx_value",
            flag="bits_robIdx_flag", pdest="bits_pdest", psrc0="bits_psrc_0",
            psrc1="bits_psrc_1", psrc2="bits_psrc_2")
    for slot in range(8):
        add(f"commit{slot}", backend + ".inner_ctrlBlock.rob.io_commits_",
            enable="isCommit", valid=f"commitValid_{slot}", pc=f"info_{slot}_debug_pc",
            instr=f"info_{slot}_debug_instr", rob=f"robIdx_{slot}_value",
            flag=f"robIdx_{slot}_flag", pdest=f"info_{slot}_basicDebug_pdest")

    wb = backend + ".inner_dataPath.vfRegFilePart0.io_writePorts_"
    ports = sorted(name.removeprefix(wb).removesuffix("_wen") for name in index
                   if name.startswith(wb) and re.search(r"\d+_wen$", name))
    for port in ports:
        add(f"write{port}", wb + port + "_", valid="wen", pdest="addr")
    if replay:
        add("test", backend + ".", forced="vdot03_force_producer")
        for slot, lane in enumerate(lanes):
            add(lane + ".wake", backend + f".inner_vfScheduler.io_toSchedulers_wakeupVec_{slot}_",
                valid="valid", vec_write="bits_vecWen", pdest="bits_pdest")
    return roles, lanes, ports


def write_csv(path, rows, columns):
    with path.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.DictWriter(stream, columns)
        writer.writeheader()
        writer.writerows(rows)


def observe(sig, lanes, wb_ports, grouped_q8=False):
    def val(group, role, time):
        return sig.v(group + "." + role, time)

    def tag(group, time):
        return tuple(val(group, name, time) for name in ("flag", "rob", "pdest"))

    def fire(group, time):
        return val(group, "valid", time) and val(group, "ready", time)

    history = []
    active = {}
    writes = defaultdict(list)
    last_issue = {}
    for time, cycle in sig.series["sim.cycle"]:
        if not val("sim", "clock", time):
            continue
        if val("redirect", "valid", time):
            flag = val("redirect", "flag", time)
            rob = val("redirect", "rob", time)
            level = val("redirect", "level", time)
            for ident, row in list(active.items()):
                younger = bool(ident[0] ^ flag) ^ (ident[1] > rob)
                if younger or (ident[:2] == (flag, rob) and level):
                    row["cancel_cycle"] = cycle
                    del active[ident]
        for slot in range(6):
            group = f"dispatch{slot}"
            if not fire(group, time):
                continue
            instr = val(group, "instr", time)
            if not is_dot(instr, grouped_q8):
                continue
            ident = tag(group, time)
            row = dict(dispatch_cycle=cycle, pc=hex(val(group, "pc", time)), instr=hex(instr),
                       rob_flag=ident[0], rob_index=ident[1], pdest=ident[2])
            for src in range(3 if needs_old(instr, grouped_q8) else 2):
                row[f"psrc{src}"] = val(group, f"psrc{src}", time)
            active[ident] = row
            history.append(row)

        for lane in lanes:
            group = lane + ".late"
            prior = last_issue.get(lane)
            if (prior and prior["issue_cycle"] == cycle - 1 and
                    group + ".valid" in sig.series and val(group, "valid", time)):
                prior["late_cycle"] = cycle
                prior["late_data"] = f"0x{val(group, 'data', time):08x}"
            group = lane + ".operand"
            if val(group, "valid", time) and (row := active.get(tag(group, time))) is not None:
                if val(group, "ready", time):
                    row["operand_cycle"] = cycle
                    for src in range(3):
                        if f"psrc{src}" in row:
                            route = val(group, f"route{src}", time)
                            row[f"route{src}"] = SOURCES.get(route, str(route))
                else:
                    row.setdefault("blocked_operand_cycles", []).append(cycle)
            group = lane + ".in"
            if fire(group, time) and (row := active.get(tag(group, time))) is not None:
                row.update(lane=lane, issue_cycle=cycle)
                last_issue[lane] = row
                if group + ".late" in sig.series and val(group, "late", time):
                    for role in ("late_rob", "late_flag", "late_pdest", "late_lane"):
                        row[role] = val(group, role, time)
                for src in range(3):
                    if f"psrc{src}" in row:
                        row[f"src{src}"] = f"0x{val(group, f'src{src}', time):032x}"
            group = lane + ".out"
            if val(group, "valid", time) and (row := active.get(tag(group, time))) is not None:
                row.setdefault("result_cycle", cycle)
                if val(group, "ready", time):
                    row.update(output_cycle=cycle, result=f"0x{val(group, 'data', time):032x}")
        for port in wb_ports:
            group = f"write{port}"
            if val(group, "valid", time):
                writes[val(group, "pdest", time)].append((cycle, port))
        for slot in range(8):
            group = f"commit{slot}"
            if not val(group, "enable", time) or not val(group, "valid", time):
                continue
            ident = tag(group, time)
            if is_dot(val(group, "instr", time), grouped_q8) and (row := active.pop(ident, None)) is not None:
                row["commit_cycle"] = cycle
                for wb_cycle, port in writes[ident[2]]:
                    if row.get("result_cycle", cycle) <= wb_cycle <= cycle:
                        row.update(write_cycle=wb_cycle, write_port=port)
                        break
    for row in history:
        if "blocked_operand_cycles" in row:
            row["blocked_operand_cycles"] = "/".join(map(str, row["blocked_operand_cycles"]))
    return history


def record_replay_wakeup(path, sig, lanes):
    edges = [(time, cycle) for time, cycle in sig.series["sim.cycle"] if sig.v("sim.clock", time)]
    [refusal] = [cycle for time, cycle in edges if sig.v("test.forced", time)]
    names = {"forced_refusal": "test.forced"}
    for lane in lanes:
        for role in ("valid", "vec_write", "pdest"):
            names[f"{lane.lower()}_{role}"] = f"{lane}.wake.{role}"
    rows = [
        {"cycle": cycle, **{column: sig.v(role, time) for column, role in names.items()}}
        for time, cycle in edges if refusal - 2 <= cycle <= refusal + 13
    ]
    write_csv(path, rows, ["cycle", *names])

def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("fst", type=Path)
    parser.add_argument("out", type=Path)
    parser.add_argument("--replay-wakeup", type=Path)
    parser.add_argument("--grouped-q8", action="store_true", help="Read only the five 4x4 projection instructions")
    parser.add_argument("--fstlib", type=Path, default=TOOLS / "fsttool/fstapi.dll")
    args = parser.parse_args()
    fst = str(args.fst.resolve())
    lib = open_dll(str(args.fstlib.resolve()))
    ctx = open_fst(lib, fst)
    index = {re.sub(r"\s+\[[^]]+\]$", "", name): (h, width)
             for h, width, _, name in iter_vars(lib, ctx)}
    lib.fstReaderClose(ctx)
    roles, lanes, ports = mapping(index, args.replay_wakeup is not None)
    handles = defaultdict(list)
    for role, (handle, _) in roles.items():
        handles[handle].append(role)
    sig = Signals(extract_signals(lib, fst, handles), handles,
                  {role: width for role, (_, width) in roles.items()})
    rows = observe(sig, lanes, ports, args.grouped_q8)
    if args.replay_wakeup:
        record_replay_wakeup(args.replay_wakeup, sig, lanes)
    cols = ["pc", "instr", "rob_flag", "rob_index", "pdest", "psrc0", "psrc1", "psrc2",
            "dispatch_cycle", "lane", "blocked_operand_cycles", "operand_cycle", "issue_cycle", "route0", "route1", "route2",
            "src0", "src1", "src2", "late_rob", "late_flag", "late_pdest", "late_lane",
            "late_cycle", "late_data",
            "result_cycle", "output_cycle", "result",
            "write_cycle", "write_port", "cancel_cycle", "commit_cycle"]
    write_csv(args.out, rows, cols)
    committed = [r for r in rows if "commit_cycle" in r]
    issues = Counter(r["issue_cycle"] for r in committed)
    if not issues or any("result_cycle" not in r for r in committed):
        raise ValueError("waveform does not contain complete dot execution and retirement")
    gaps = [b["issue_cycle"] - a["issue_cycle"] for a, b in zip(committed, committed[1:])
            if a["pdest"] in (b.get("psrc0"), b.get("psrc1"), b.get("psrc2"))]
    print(f"committed={len(committed)} issued_cancelled="
          f"{sum('issue_cycle' in r and 'cancel_cycle' in r for r in rows)} "
          f"dual_issue_cycles={sum(n == 2 for n in issues.values())} "
          f"median_dependent_gap={median(gaps) if gaps else '-'}")


if __name__ == "__main__":
    main()
