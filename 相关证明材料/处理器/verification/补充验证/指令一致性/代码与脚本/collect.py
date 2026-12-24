from pathlib import Path
import re
import sys
import tarfile
from types import SimpleNamespace

work = Path(__file__).resolve().parent
sys.path.insert(0, str(work / "task06"))
from verify import read_csv, write_csv, coverage

out = work / "delivery"
out.mkdir(exist_ok=True)
reference = work / "full-nemu-final"
suites = (work / "full", work / "full-continued")
expected = read_csv(reference / "results.csv")
expected_programs = read_csv(reference / "execution.csv")
program_paths, actual_by_case, execution_by_program = {}, {}, {}
for suite in suites:
    if not (suite / "execution.csv").is_file():
        continue
    for row in read_csv(suite / "execution.csv"):
        if row["rtl"] == row["difftest"] == "pass":
            execution_by_program[row["program"]] = row
            program_paths[row["program"]] = suite
    for row in read_csv(suite / "results.csv"):
        if row["rtl"] == row["difftest"] == "pass":
            actual_by_case[row["program"], row["case"]] = row

results = []
for row in expected:
    actual = actual_by_case.get((row["program"], row["case"]))
    if actual:
        for key in ("instruction", "vd", "mcause", "epc_offset", "observed_vstart", "initial_vd"):
            if actual[key] != row[key]:
                raise ValueError(f"{row['program']}/{row['case']}: {key}")
        row = actual
    results.append(row)
execution = [execution_by_program.get(row["program"], row) for row in expected_programs]
write_csv(out / "results.csv", results)
write_csv(out / "execution.csv", execution)
coverage(SimpleNamespace(out=out), results)
(out / "xiangshan.txt").write_text("", encoding="utf-8")
with (out / "xiangshan.txt").open("w", encoding="utf-8") as short:
    for program, suite in program_paths.items():
        text = (suite / f"{program}.rtl.txt").read_text(errors="replace")
        for line in text.splitlines():
            record = re.sub(r"\x1b\[[0-9;]*m", "", line)
            if re.search("Difftest enabled|HIT GOOD TRAP|instrCnt =|Host time spent", record):
                short.write(f"{program}  {record.strip()}\n")

with (out / "commands.txt").open("w", encoding="utf-8") as runtime:
    for source in (work / "full.txt", work / "continue-4654387.txt"):
        if source.is_file():
            runtime.write(source.read_text(encoding="utf-8", errors="replace"))
            runtime.write("\n")

with tarfile.open(out / "programs.tar.gz", "w:gz") as archive:
    for row in expected_programs:
        program = row["program"]
        suite = program_paths.get(program, reference)
        for folder, suffix in (("elfs", ".elf"), ("elfs", ".bin"), ("cases", ".S"), ("build", ".sig")):
            path = suite / folder / (program + suffix)
            archive.add(path, arcname=f"{program}/{path.name}")

passed = sum(row["rtl"] == "pass" for row in results)
print(f"cases={len(results)} rtl={passed} programs={len(program_paths)} expected_programs={len(execution)}")
