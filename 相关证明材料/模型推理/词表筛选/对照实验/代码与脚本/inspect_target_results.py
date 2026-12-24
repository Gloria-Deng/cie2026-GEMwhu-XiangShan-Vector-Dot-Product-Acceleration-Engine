from csv import DictReader, DictWriter
from pathlib import Path
import re
import struct

from capture_decode_words import CASES, load_case

root = Path(__file__).resolve().parent
jobs = [
    ("greedy", 506, "decode-target-cycles/greedy.txt", "decode-target-cycles/programs", "f32_dot"),
    ("full-draft", 507, "decode-target-cycles/speculative.txt", "decode-target-cycles/programs", "f32_dot_spec"),
    ("fixed-shortlist", 943, "decode-target-shortlist/speculative.txt",
     "decode-target-shortlist/programs", "f32_dot_spec"),
    ("adaptive-shortlist", 2228, "adaptive-length/target-bos5.txt",
     "adaptive-length/production-bos5", "f32_dot_spec"),
    ("rag-mixed", 2859, "rag-runtime-input/target-mixed.txt", "rag-runtime-input/image", ""),
]
done_pattern = re.compile(r"Core 0: HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)")
terminal_color = re.compile(r"\x1b\[[0-9;]*[A-Za-z]")
total_pattern = re.compile(r"Core-0\s+instrCnt\s*=\s*(\d+(?:,\d{3})*),\s*cycleCnt\s*=\s*(\d+(?:,\d{3})*)")
row_pattern = re.compile(r"^(rag_card|rag_score|context|legal|top1|id|scorebits|cycles|rag_cycles)=(\d+)\s*$", re.M)

def read_rows(path):
    with path.open(encoding="utf-8", newline="") as source:
        return list(DictReader(source))

def binary_path(folder, name):
    if name == "":
        config, = read_rows(folder / "execution.csv")
        return root / "rag-runtime-input/target-mixed.bin", int(config["ok"], 16)
    config, = (r for r in read_rows(folder / "programs.csv") if r["name"] == name)
    return folder / config["image"], int(config["ok_pc"], 16)

def is_running(pid, image):
    try:
        args = Path(f"/proc/{pid}/cmdline").read_bytes().split(b"\0")
    except (FileNotFoundError, ProcessLookupError):
        return False
    return bool(args and args[0].endswith(b"/emu") and str(image).encode() in args)

def verify_rag(text):
    export = root / "rag-runtime-input/mixed"
    source = (export / "rag-result.bin").read_bytes()
    card0, card1, score0, score1 = struct.unpack_from("<IIii", source, 8)
    summary, = read_rows(export / "rag-verified.csv")
    candidates = read_rows(export / "rag-candidates.csv")
    ids = [int(row["token_id"]) for row in candidates]
    score_path = root / "rag-runtime-input/target-mixed-nemu-scores.bin"
    scores = list(struct.unpack(f"<{len(ids)}I", score_path.read_bytes()))
    values = {}
    for name, value in row_pattern.findall(text):
        values.setdefault(name, []).append(int(value))
    expected = {"rag_card": [card0, card1], "rag_score": [score0, score1],
                "context": [int(summary["context"])], "legal": [len(ids)],
                "top1": [int(summary["next_id"])], "id": ids, "scorebits": scores}
    if any(values.get(name) != wanted for name, wanted in expected.items()):
        raise ValueError("RAG UART records differ from the verified candidate list")
    stage_path = root / "rag-runtime-input/xiangshan-retrieval-stage.csv"
    if stage_path.exists():
        stage, = read_rows(stage_path)
        lexical_ids = [int(row["token_id"]) for row in candidates if row["piece"] not in {",", "."}]
        captured_ids = list(map(int, stage["sorted_lexical_token_ids"].split()))
        earlier_scores = [int(stage["first_score"]), int(stage["second_score"])]
        if (stage["query"] != summary["query"] or values["rag_cycles"] != [int(stage["retrieval_cycles"])]
                or values["rag_score"] != earlier_scores or captured_ids != lexical_ids):
            raise ValueError("RAG exit output differs from the captured retrieval stage")
    return values["rag_cycles"][0], values["cycles"][0], expected["top1"][0], len(ids)


def decode_capture(job, cycles, instructions, observations):
    case, = (item for item in CASES if item[1] == job)
    _, _, _, _, expected, _ = load_case(case)
    captures = [row for row in observations if row["variant"] == job
                and int(row["observed_cycles"]) <= cycles
                and int(row["committed_instructions"]) <= instructions]
    if not captures:
        return "unobserved", ""
    final = captures[-1]
    tokens = tuple(map(int, final["token_ids"].split(",")))
    if int(final["stored_count"]) != len(expected) or any(
            actual == 0 and wanted != 0 for actual, wanted in zip(tokens, expected)):
        return "incomplete", final["token_ids"]
    return ("matched" if tokens == expected else "different"), final["token_ids"]


capture_path = root / "xiangshan-decode-words.csv"
observations = read_rows(capture_path) if capture_path.exists() else []
results = []
failed = False
for job, pid, filename, programs, name in jobs:
    image, expected_pc = binary_path(root / programs, name)
    if is_running(pid, image):
        print(job, "running")
        continue
    report = terminal_color.sub("", (root / filename).read_text(encoding="utf-8", errors="replace"))
    trap = done_pattern.search(report)
    total = total_pattern.search(report)
    if trap is None or total is None or int(trap[1], 16) != expected_pc or "Difftest enabled" not in report:
        print(job, "missing a verified terminal result")
        failed = True
        continue
    instructions, cycles = [int(item.replace(",", "")) for item in total.groups()]
    try:
        rag_values = verify_rag(report) if name == "" else ("", "", "", "")
    except (KeyError, IndexError, ValueError) as issue:
        print(job, f"terminal RAG check failed: {issue}")
        failed = True
        continue
    verification, token_ids = decode_capture(job, cycles, instructions, observations) if name else ("", "")
    if verification == "different":
        failed = True
    record = {"variant": job, "committed_instructions": instructions, "total_cycles": cycles,
              "retrieval_cycles": rag_values[0], "next_token_cycles": rag_values[1],
              "next_id": rag_values[2], "candidate_tokens": rag_values[3],
              "decode_verification": verification, "decoded_token_ids": token_ids}
    results.append(record)
    print(job, f"cycles={cycles:,} instructions={instructions:,}", verification)

if results:
    greedy = next((row for row in results
                   if row["variant"] == "greedy" and row["decode_verification"] == "matched"), None)
    for row in results:
        row["cycle_reduction_vs_greedy_percent"] = ""
        if (greedy and row["decode_verification"] == "matched"
                and row["decoded_token_ids"] == greedy["decoded_token_ids"]):
            row["cycle_reduction_vs_greedy_percent"] = f'{100 * (1 - row["total_cycles"] / greedy["total_cycles"]):.2f}'
    destination = root / "xiangshan-terminal-results.csv"
    temporary = destination.with_suffix(".tmp")
    with temporary.open("w", newline="", encoding="utf-8") as file:
        writer = DictWriter(file, fieldnames=list(results[0]), lineterminator="\n")
        writer.writeheader()
        writer.writerows(results)
    temporary.replace(destination)
raise SystemExit(1 if failed else 0)
