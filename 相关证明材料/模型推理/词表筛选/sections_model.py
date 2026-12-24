"""Match the model output and the six layers of K and V to previously executed programs."""
import sys
from dict_check import check, work
from prefix_results import write
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "19"))
from inventory import scan

def compare(tag):
    default = [("first", "first20-hint666soft"), ("serial", "three18-serial"), ("paired", "three18-paired")]
    rejected = [("reject-"+k, "ellipsoid-reject-"+k) for k in ("serial", "paired")]
    for suffix, cases in [("", default), ("-rejection", rejected)]:
        if not all((work / f"{tag}-{case}-verified/execution.csv").is_file() for case, _ in cases):
            continue
        data = []
        for case, ref in cases:
            image = tag+"-"+case
            item = check(image, ref)
            isa = scan(work / image / "f32_dot.elf")
            expected = "outer4+zbb" if tag.endswith("_packet") else "outer4"
            if isa != expected:
                raise ValueError((image, isa, expected))
            data.append(item)
            print(image, isa, item["tokens"], item["instructions"], item["kv_bytes"], flush=True)
        write(tag+suffix+".csv", data)

if __name__ == "__main__":
    compare(sys.argv[1])
