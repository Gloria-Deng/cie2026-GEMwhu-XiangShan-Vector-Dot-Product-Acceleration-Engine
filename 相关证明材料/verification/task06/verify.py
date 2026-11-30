"""Build ACT4 self-checking ELFs and execute them on NEMU and Kunminghu V2."""

import argparse
import csv
import re
import shlex
import shutil
import struct
import subprocess
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

from cases import HERE, instructions, write_test


def run(command, output=None, check=True):
    command = [str(arg) for arg in command]
    print("+", shlex.join(command), flush=True)
    started = time.monotonic()
    if output:
        with output.open("w", encoding="utf-8") as handle:
            result = subprocess.run(command, stdout=handle, stderr=subprocess.STDOUT, text=True)
        result.stdout = output.read_text(encoding="utf-8", errors="replace")
    else:
        result = subprocess.run(command, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    elapsed = time.monotonic() - started
    if check and result.returncode:
        raise RuntimeError(result.stdout.strip())
    return result, elapsed


def write_csv(path, rows):
    with path.open("w", newline="", encoding="utf-8") as handle:
        writer = csv.DictWriter(handle, fieldnames=rows[0].keys())
        writer.writeheader()
        writer.writerows(rows)


def read_csv(path):
    with path.open(newline="", encoding="utf-8") as handle:
        return list(csv.DictReader(handle))


def build_tests(args, sources):
    from act.build import build
    from act.build_plan import _compiler_cmd, gen_compile_tasks
    from act.config import Config, check_ref_model_version
    from act.parse_test_constraints import extract_yaml_config

    stock_config = args.act4 / "config/sail/sail-rv64-max"
    config_dir = args.out / "dut"
    config_dir.mkdir(exist_ok=True)
    for source, destination in (
        (stock_config / "rvtest_config.h", "rvtest_config.h"),
        (stock_config / "rvmodel_macros.h", "base_rvmodel_macros.h"),
        (HERE / "kunminghu_macros.h", "rvmodel_macros.h"),
    ):
        shutil.copyfile(source, config_dir / destination)
    settings = (stock_config / "sail.json").read_text(encoding="utf-8")
    settings = settings.replace('"vlen_exp": 10', '"vlen_exp": 7')
    model_config = config_dir / "sail.json"
    model_config.write_text(settings, encoding="utf-8")

    config = Config(
        name="kunminghu-v2-vdotbench", udb_config=stock_config / "sail-rv64-max.yaml",
        linker_script=stock_config / "link.ld", dut_include_dir=config_dir,
        compiler_exe=Path(args.riscv_prefix + "gcc"), ref_model_exe=args.sail,
    )
    check_ref_model_version(config)
    version_commands = [[config.ref_model_exe, "--version"], [config.compiler_exe, "--version"]]
    versions = [run(command)[0].stdout.splitlines()[0] for command in version_commands]
    (args.out / "versions.txt").write_text("\n".join(versions) + "\n", encoding="utf-8")
    tests_dir = args.out / "act-env"
    shutil.copytree(args.act4 / "tests/env", tests_dir / "env", dirs_exist_ok=True)
    utils = tests_dir / "env/utils.h"
    original = utils.read_text(encoding="utf-8")
    start = original.index("#define LA(reg,val)")
    end = original.index("// CSR Macros", start)
    # GNU as emits zero fill for this norelax alignment. Branch over each padding region.
    alignment = ".align UNROLLSZ ;"
    jump_alignment = "j 98f ; \\\n    .align UNROLLSZ ; \\\n    98: ;"
    compatible = original[:start] + original[start:end].replace(alignment, jump_alignment) + original[end:]
    utils.write_text(compatible, encoding="utf-8")
    include_files = tuple((tests_dir / "env").glob("*.h")) + tuple(config_dir.glob("*.h"))
    tasks = []
    for source in sources:
        tasks.extend(gen_compile_tasks(
            Path(source.name), extract_yaml_config(source), args.out, 64, config,
            _compiler_cmd(config, 64, tests_dir),
            compile_inputs=(*include_files, config.linker_script),
            sail_inputs=(model_config, config.ref_model_exe), fast=True,
        ))
    result = build(tasks, jobs=args.jobs, verbose=True)
    if result.failed:
        for error in result.errors:
            print(error.task_name, error.command, error.output, sep="\n")
        raise SystemExit(1)


def symbols(prefix, elf):
    result, _ = run([prefix + "nm", "--defined-only", elf])
    return {fields[2]: int(fields[0], 16) for line in result.stdout.splitlines()
            if len(fields := line.split()) == 3}


def image(args, elf):
    binary = elf.with_suffix(".bin")
    run([args.riscv_prefix + "objcopy", "-O", "binary", elf, binary])
    return binary, symbols(args.riscv_prefix, elf)


def execute(args, source, profile, mutated=None):
    elf = args.out / "elfs" / source.with_suffix(".elf").name
    binary, labels = image(args, elf)
    pc, fail = labels["vdotbench_pass"], labels["vdotbench_fail"]
    nemu = mutated or (args.competition_nemu if profile == "competition" else args.nemu)
    emu = args.competition_emu if profile == "competition" else args.emu
    suffix = f".{mutated.parent.name}" if mutated else ""
    result, nemu_seconds = run(
        [args.runner, nemu, binary, hex(pc), hex(fail), "0", "250000"],
        args.out / f"{source.stem}{suffix}.nemu.txt", check=False,
    )
    passed = result.returncode == 0 and f"IMAGE PASS pc={pc:#x}" in result.stdout
    failed = result.returncode == 1 and f"IMAGE FAIL pc={fail:#x}" in result.stdout
    if not (failed if mutated else passed):
        raise RuntimeError(f"{source.stem}: NEMU exit {result.returncode}\n{result.stdout}")
    if mutated or args.nemu_only:
        return {"nemu": "fail" if mutated else "pass", "rtl": "", "difftest": "",
                "nemu_seconds": f"{nemu_seconds:.3f}", "rtl_seconds": "", "instructions": "", "cycles": ""}

    command = [emu, "-i", binary, f"--diff={nemu}", "--ram-size=256MB", "-s", "1", "-I", "250000"]
    if args.stage != "standard":
        command.append("--no-squash")
    output = args.out / f"{source.stem}.rtl.txt"
    result, rtl_seconds = run(command, output, check=False)
    clean = re.sub(r"\x1b\[[0-9;]*m", "", result.stdout)
    if (result.returncode or "Difftest enabled" not in clean
            or not re.search(rf"HIT GOOD TRAP at pc = 0x0*{pc:x}\b", clean, re.I)):
        raise RuntimeError(f"{source.stem}: XiangShan exit {result.returncode}. See {output}")
    count = re.search(r"instrCnt\s*=\s*([\d,]+).*?cycleCnt\s*=\s*([\d,]+)", clean, re.S)
    return {"nemu": "pass", "rtl": "pass", "difftest": "pass", "nemu_seconds": f"{nemu_seconds:.3f}",
            "rtl_seconds": f"{rtl_seconds:.3f}", "instructions": count[1].replace(",", "") if count else "",
            "cycles": count[2].replace(",", "") if count else ""}


def signature(args, source, observed=None):
    rows = read_csv(source.with_suffix(".csv"))
    if observed is None:
        path = args.out / "build" / source.with_suffix(".sig").name
        values = [int(line.strip(), 16) for line in path.read_text().splitlines() if line.strip()]
    else:
        values = list(struct.unpack(f"<{len(observed) // 8}Q", observed))
    for index, row in enumerate(rows):
        lo, hi, cause, epc_offset, vstart = values[1 + index * 5: 6 + index * 5]
        row.update(vd=f"{hi:016x}{lo:016x}", mcause=cause, epc_offset=epc_offset, observed_vstart=vstart)
        if observed is None:
            if (cause != int(row["expected_cause"]) or epc_offset or vstart != int(row["vstart"])
                    or (cause and row["vd"] != row["initial_vd"])
                    or (not cause and int(row["vd"][:-8], 16))):
                raise RuntimeError(f"Unexpected Sail result: {source.stem}/{row}")
    return rows


def mutation_comparison(args, source, library):
    status = execute(args, source, "general", mutated=library)
    assert status["nemu"] == "fail"
    elf = args.out / "build" / f"{source.stem}.sig.elf"
    binary, labels = image(args, elf)
    start, end = labels["begin_signature"], labels["end_signature"]
    dump = args.out / f"{source.stem}.{library.parent.name}.observed.bin"
    run([args.runner, library, binary, hex(labels["write_tohost_pass"]), hex(labels["write_tohost_fail"]),
         "0", "250000", hex(start), str(end - start), dump])
    differences = []
    for expected, actual in zip(signature(args, source), signature(args, source, dump.read_bytes())):
        if expected["vd"] != actual["vd"]:
            differences.append({
                "mutation": library.parent.name, "operation": expected["operation"], "case": expected["case"],
                "rules": expected["rules"], "expected_vd": expected["vd"], "actual_vd": actual["vd"],
            })
    if not differences:
        raise RuntimeError(f"No vector result differs in {library}")
    return differences


def coverage(args, records):
    rows = []
    for rule in read_csv(HERE / "rules.csv"):
        matched = [r for r in records if rule["rule"] in r["rules"].split("|")]
        rows.append({**rule, "cases": len(matched),
                     "sail": len(matched), "nemu": sum(r["nemu"] == "pass" for r in matched),
                     "rtl": sum(r["rtl"] == "pass" for r in matched),
                     "difftest": sum(r["difftest"] == "pass" for r in matched)})
    write_csv(args.out / "coverage.csv", rows)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("stage", choices=("standard", "first", "full"))
    for option in ("act4", "sail", "out", "runner", "nemu", "emu", "competition-nemu", "competition-emu"):
        parser.add_argument("--" + option, type=lambda p: Path(p).resolve(), required=True)
    parser.add_argument("--riscv-prefix", default="riscv64-unknown-elf-")
    parser.add_argument("--jobs", type=int, default=1)
    parser.add_argument("--nemu-only", action="store_true", help="generate the ELFs and run independent NEMU")
    parser.add_argument("--program", action="append", default=[], help="run the named program from the selected stage")
    parser.add_argument("--mutation", type=lambda p: Path(p).absolute(), action="append", default=[])
    args = parser.parse_args()
    args.out.mkdir(parents=True, exist_ok=True)
    cases_path = args.out / "cases"
    cases_path.mkdir(exist_ok=True)
    import sys
    sys.path.insert(0, str(args.act4 / "framework/src"))

    spec = instructions()
    if args.stage == "standard":
        standard = args.act4 / "tests/rv64i/I/I-add-00.S"
        groups = [(standard, "general")]
    elif args.stage == "first":
        groups = [(write_test(cases_path, "fixed8", "general", "first", spec["fixed8"]), "general")]
    else:
        groups = [(write_test(cases_path, op, "general", "suite", data), "general") for op, data in spec.items()]
        for op in ("fixed8", "acc"):
            for profile in ("general", "competition"):
                groups.append((write_test(cases_path, op, profile, "comparison", spec[op]), profile))
    if args.program:
        available = {source.stem for source, _ in groups}
        if missing := sorted(set(args.program) - available):
            parser.error("unknown programs: " + ", ".join(missing))
        groups = [(source, profile) for source, profile in groups if source.stem in args.program]
    build_tests(args, [source for source, _ in groups])
    reference = {
        source.stem: signature(args, source) for source, _ in groups
    } if args.stage != "standard" else {}
    summaries, records = [], []
    failures = []
    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        runs = [pool.submit(execute, args, source, profile) for source, profile in groups]
        for (source, profile), result in zip(groups, runs):
            try:
                status = result.result()
            except RuntimeError as error:
                failures.append(str(error))
                print(error, flush=True)
                continue
            summaries.append({"program": source.stem, "profile": profile, **status})
            if source.stem in reference:
                records.extend({"program": source.stem, **row, **status} for row in reference[source.stem])
                write_csv(args.out / "results.csv", records)
                coverage(args, records)
            write_csv(args.out / "execution.csv", summaries)
    if args.stage == "full":
        for op in ("fixed8", "acc"):
            comparisons = {f"comparison_{profile}_{op}" for profile in ("general", "competition")}
            if args.program and not comparisons.issubset(args.program):
                continue
            pair = [r for r in records if r["operation"] == op and "encoding_pair" in r["rules"].split("|")]
            if len(pair) != 2 or len({(r["vd"], r["mcause"]) for r in pair}) != 1:
                raise RuntimeError(f"Competition/general result mismatch: {op}")
        if args.mutation:
            operations = {"unsigned_weight": "fixed8", "upper_preserved": "fixed8", "wrong_q4_half": "q4_high"}
            differences = []
            passed = {summary["program"] for summary in summaries if summary["nemu"] == "pass"}
            for library in args.mutation:
                program = f"suite_general_{operations[library.parent.name]}"
                if program in passed:
                    source = next(s for s, _ in groups if s.stem == program)
                    differences.extend(mutation_comparison(args, source, library))
            if differences:
                write_csv(args.out / "mutations.csv", differences)
    if failures:
        raise SystemExit(1)


if __name__ == "__main__":
    main()
