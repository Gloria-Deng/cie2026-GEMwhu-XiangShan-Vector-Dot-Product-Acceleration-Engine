"""Read the same fixed-eight measurements for the slides and the speaking card."""
from pathlib import Path
import csv

folder=Path(__file__).resolve().parents[1]/"24"
current="fixed8-december/fixed8-timing-fit.csv"
previous="fixed8-november/fixed8-timing-fit.csv"


def figures(path=current):
    with (folder/path).open(encoding="utf-8-sig") as f:
        observations=list(csv.DictReader(f))
    result={}
    for name in ("independent","dependent"):
        data={r["implementation"]:float(r["cycles_per_dot"]) for r in observations if r["mode"]==name}
        custom=data.pop("vdot")
        best=min(data.values())
        result[name]=(best,custom,best/custom)
    return result


def model_work():
    """All columns use the same unit. Matched top-1 measurements can stand on their own."""
    families=("scan","select")
    measured=all((folder/f"fixed8-{name}-core.csv").is_file() for name in families)
    if not measured or (folder/"fixed8-model-core.csv").is_file():
        families=("model",*families)
    name="core" if measured else "nemu"
    data={}
    for family in families:
        with (folder/f"fixed8-{family}-{name}.csv").open(encoding="utf-8-sig") as f:
            for r in csv.DictReader(f):
                data[r["method"]]=int(r["cycles" if measured else "nemu"])
    return measured,data
