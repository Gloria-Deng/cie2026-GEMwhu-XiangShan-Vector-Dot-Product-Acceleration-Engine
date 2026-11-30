"""Build the bare-metal GEMM images and summarize Kunminghu V2 measurements."""
import argparse
import csv
import ctypes
import math
from pathlib import Path
import re
import statistics
import subprocess

ROOT = Path(__file__).resolve().parent
SHAPES = ((3, 5, 13), (16, 16, 16), (32, 32, 32), (7, 23, 37))
METHODS = ("rvv_outer", "rvv_outer_rows", "vdot_unroll4", "vdotacc_1x4", "vdotacc_4x1")
SCOPES = ("pack", "prepared1", "total1", "prepared2", "total2", "prepared4", "total4")
SEEDS = (1, 2, 3)
GRID = 8


def write_csv(path, columns, rows):
    with path.open("w", encoding="utf-8", newline="") as handle:
        writer = csv.writer(handle, lineterminator="\n")
        writer.writerow(columns)
        writer.writerows(rows)


def command(argv):
    return subprocess.check_output(argv, text=True)


def reference_input(path, shape, reference):
    m, n, k = shape
    matrices = [[(j * (17 + 2 * slot) + 11 + 43 * slot) % 256 - 128 for j in range(m * k)]
                for slot in range(4)]
    b = [(j * 13 + 97) % 256 - 128 for j in range(k * n)]
    weights = (ctypes.c_int8 * len(b))(*b)
    expected = []
    for matrix in matrices:
        a = (ctypes.c_int8 * len(matrix))(*matrix)
        c = (ctypes.c_int32 * (m * n))()
        if reference(a, weights, c, m, n, k):
            raise ValueError(f"C reference failed for shape {shape}")
        expected.append(c[:])

    def values(vector):
        return "{" + ",".join(map(str, vector)) + "}"

    path.write_text(
        "static const int8_t a[4][M*K]={\n" + ",\n".join(map(values, matrices)) + "};\n"
        "static const int8_t b[K*N]=" + values(b) + ";\n"
        "static const int32_t expected[4][M*N]={\n" + ",\n".join(map(values, expected)) + "};\n",
        encoding="utf-8",
    )


def measured_scopes(method):
    return SCOPES[1::2] if method.startswith("rvv") else SCOPES


def match_count(shape, method, scope):
    m, n, k = shape
    if scope == "pack":
        step = 8 if method == "vdot_unroll4" else 16
        return n * ((k + step - 1) // step * step)
    return m * n * int(scope[-1])


def build(out, prefix, host_cc):
    out.mkdir(parents=True, exist_ok=False)
    rows = []
    (out / "compiler.txt").write_text(command([prefix + "gcc", "--version"]), encoding="utf-8")
    reference_lib = out / "reference.so"
    command([host_cc, "-O2", "-shared", "-fPIC", "-I" + str(ROOT / "include"),
             ROOT / "src/vdot_gemm.c", "-o", reference_lib])
    reference = ctypes.CDLL(str(reference_lib.resolve())).vdot_gemm_reference
    reference.argtypes = [ctypes.POINTER(ctypes.c_int8), ctypes.POINTER(ctypes.c_int8),
                          ctypes.POINTER(ctypes.c_int32), *[ctypes.c_size_t] * 3]
    reference.restype = ctypes.c_int
    inputs = out / "inputs"
    inputs.mkdir()
    for m, n, k in SHAPES:
        shape_input = inputs / f"{m}x{n}x{k}"
        shape_input.mkdir()
        reference_input(shape_input / "acc16_input.h", (m, n, k), reference)
        for impl, method in enumerate(METHODS):
            name = f"gemm15_{m}x{n}x{k}_{method}"
            elf = out / (name + ".elf")
            sources = [ROOT / "baremetal/start.S", ROOT / "baremetal/acc16_measure.c",
                       ROOT / "src/vdot_gemm.c"]
            macros = ["-DRVV_GEMM_ASM"]
            if impl < 2:
                sources.append(ROOT / "src/rvv_gemm.c")
            elif impl == 2:
                macros = ["-DVDOT_GEMM_ASM"]
            else:
                macros = ["-DVDOT_GEMM_ACC16_ASM"]
                sources.append(ROOT / "src/vdot_gemm_acc16.c")
            command([
                prefix + "gcc", "-march=rv64gcv", "-mabi=lp64d", "-nostdlib", "-ffreestanding",
                "-O2", "-fno-tree-vectorize", "-fno-unroll-loops", "-mcmodel=medany",
                "-ffunction-sections", "-fdata-sections", "-Wall", "-Wextra", "-Werror",
                "-Wl,--build-id=none,--gc-sections", "-Wl,-T," + str(ROOT / "baremetal/link_landing.ld"),
                "-I" + str(ROOT / "include"), "-I" + str(shape_input),
                *macros, f"-DIMPL={impl}", f"-DM={m}", f"-DN={n}",
                f"-DK={k}", "-o", elf, *sources,
            ])
            image = out / (name + ".bin")
            command([prefix + "objcopy", "-O", "binary", elf, image])
            asm = command([prefix + "objdump", "-d", elf])
            (out / (name + ".asm")).write_text(asm, encoding="utf-8")
            symbols = command([prefix + "nm", elf])
            stop = int(re.search(r"(?m)^([0-9a-f]+) T GEMM15_OK$", symbols)[1], 16)
            offset = int(re.search(r"(?m)^([0-9a-f]+) R gemm15_scope$", symbols)[1], 16) - 0x80000000
            binary = bytearray(image.read_bytes())
            for scope in measured_scopes(method):
                binary[offset] = SCOPES.index(scope)
                case = f"{name}_{scope}"
                (out / (case + ".bin")).write_bytes(binary)
                rows.append((case, m, n, k, method, scope, hex(stop), match_count((m, n, k), method, scope)))
            image.unlink()
    rows.sort(key=lambda row: (row[5] not in ("pack", "prepared1", "total1"),
                               -(row[1] * row[2] * row[3]), row[5], row[4]))
    columns = ("name", "M", "N", "K", "method", "scope", "stop", "matched")
    write_csv(out / "programs.csv", columns, rows)
    write_csv(out / "jobs.csv", ("seed", *columns), ((seed, *row) for row in rows for seed in SEEDS))
    print(f"Built {len(rows)} GEMM images for {len(rows) * len(SEEDS)} Slurm tasks")


def analyze(programs, results, out):
    with (programs / "jobs.csv").open(encoding="utf-8") as handle:
        jobs = list(csv.DictReader(handle))
    records, summaries = [], []
    samples = {}
    for job in jobs:
        output = f"{job['name']}_seed{job['seed']}.txt"
        report = (results / output).read_text(encoding="utf-8", errors="replace")
        values = {key.lower(): int(value, 16) for key, value in
                  re.findall(r"GEMM15_([A-Z0-9]+)=([0-9a-f]{16})", report)}
        if ("Difftest enabled." not in report
                or "HIT GOOD TRAP at pc = " + job["stop"] not in report
                or values.get("matched") != int(job["matched"]) or "cycles" not in values):
            raise ValueError(f"Incomplete differential run: {output}")
        shape = tuple(int(job[axis]) for axis in ("M", "N", "K"))
        measured = values["cycles"]
        lower = measured // GRID * GRID
        key = (*shape, job["method"], job["scope"])
        samples.setdefault(key, []).append(lower)
        records.append((*key, job["seed"], measured, lower, lower + GRID - 1, values["matched"], output))
    for shape in SHAPES:
        for method in METHODS:
            for scope in SCOPES:
                key = (*shape, method, scope)
                native = method.startswith("rvv")
                if native and scope == "pack":
                    summaries.append((*key, 0, 0, 0, 0))
                    continue
                equivalent = "prepared" + scope[-1] if native and scope.startswith("total") else scope
                values = samples[(*shape, method, equivalent)]
                summaries.append((*key, len(values), min(values), statistics.median(values),
                                  max(values) + GRID - 1))
    out.mkdir(parents=True, exist_ok=True)
    dims = ("M", "N", "K", "method", "scope")
    write_csv(out / "measurements.csv", (*dims, "seed", "rdcycle", "lower", "upper", "matched_values",
                                        "output"), records)
    write_csv(out / "summary.csv", (*dims, "seeds", "min_lower", "median_lower", "max_upper"), summaries)
    write_comparison(summaries, out)
    print(f"DiffTest passed for {len(records)} separate measurements")


def write_comparison(summaries, out):
    ranges = {tuple(row[:5]): row[6:] for row in summaries}
    medians = {key: values[1] for key, values in ranges.items()}
    rows = []
    slopes = []
    thresholds = []
    for shape in SHAPES:
        for scope in SCOPES:
            cycles = [medians[(*shape, method, scope)] for method in METHODS]
            best_rvv = min(cycles[:2])
            rows.append((*shape, scope, *cycles, cycles[2] - best_rvv,
                         cycles[3] - best_rvv, cycles[4] - best_rvv))
        shape_slopes = {}
        for method in METHODS:
            cycle = {scope: medians[(*shape, method, scope)] for scope in SCOPES}
            lower2, median2, upper2 = ranges[(*shape, method, "prepared2")]
            lower4, median4, upper4 = ranges[(*shape, method, "prepared4")]
            marginal = ((lower4 - upper2) / 2, (median4 - median2) / 2, (upper4 - lower2) / 2)
            shape_slopes[method] = marginal
            slopes.append((*shape, method, cycle["pack"],
                           *marginal, (cycle["total4"] - cycle["total2"]) / 2))
        native = [min(v) for v in zip(*(shape_slopes[method] for method in METHODS[:2]))]
        for method in METHODS[2:]:
            _, pack, pack_upper = ranges[(*shape, method, "pack")]
            _, custom_median, custom_upper = shape_slopes[method]
            gain = native[1] - custom_median
            gain_lower = native[0] - custom_upper
            direct = []
            for count in (1, 2, 4):
                scope = f"total{count}"
                rvv_lower = min(ranges[(*shape, rvv, scope)][0] for rvv in METHODS[:2])
                if ranges[(*shape, method, scope)][2] < rvv_lower:
                    direct.append(count)
            thresholds.append((*shape, method, gain, gain_lower,
                               math.floor(pack / gain) + 1 if gain > 0 else "",
                               math.floor(pack_upper / gain_lower) + 1 if gain_lower > 0 else "",
                               direct[0] if direct else ""))
    write_csv(out / "comparison.csv", ("M", "N", "K", "scope", *METHODS, "fixed8_minus_best_rvv",
                                        "acc16_1x4_minus_best_rvv", "acc16_4x1_minus_best_rvv"), rows)
    write_csv(out / "reuse_slopes.csv", ("M", "N", "K", "method", "pack_median_lower",
                                          "prepared_marginal_lower", "prepared_marginal_cycles",
                                          "prepared_marginal_upper", "total_marginal_cycles"), slopes)
    write_csv(out / "reuse_thresholds.csv", ("M", "N", "K", "method", "estimated_gain_per_call",
                                              "gain_lower", "estimated_first_win",
                                              "conservative_first_win_estimate",
                                              "first_tested_strict_win"), thresholds)


def main():
    parser = argparse.ArgumentParser()
    actions = parser.add_subparsers(dest="action", required=True)
    generator = actions.add_parser("build")
    generator.add_argument("--out", type=Path, required=True)
    generator.add_argument("--prefix", default="riscv64-unknown-elf-")
    generator.add_argument("--host-cc", default="cc")
    analyzer = actions.add_parser("analyze")
    for name in ("programs", "results", "out"):
        analyzer.add_argument("--" + name, type=Path, required=True)
    args = parser.parse_args()
    if args.action == "build":
        build(args.out, args.prefix, args.host_cc)
    else:
        analyze(args.programs, args.results, args.out)


if __name__ == "__main__":
    main()
