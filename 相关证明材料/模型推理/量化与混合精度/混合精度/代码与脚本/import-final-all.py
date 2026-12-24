import csv
import io
import math
import tarfile
from pathlib import Path

root = Path("相关证明材料/applications/mixed_precision/results")
deployment = root / "deployment"
models = {"q8_0", "q4_0", "iq4_nl", "llama_iq4_nl", "mix_12", "mix_21", "mix_30", "mix_35"}

def records(data):
    return list(csv.DictReader(io.StringIO(data.decode("utf-8"))))

def by_model(name):
    return {row["model"]: row for row in records((root / name).read_bytes())}

sizes = by_model("native-confirmation.csv")
frozen = by_model("final-quality/budgets.csv")
with tarfile.open("E:/cie-mixed-14/final-all.tar.gz") as archive:
    def member(name):
        with archive.extractfile("./" + name) as source:
            return source.read()

    files = {}
    scores = {}
    for model in sorted(models):
        summary_name = model + ".csv"
        windows_name = model + "-windows.csv"
        files[summary_name] = member(summary_name)
        files[windows_name] = member(windows_name)
        score, = records(files[summary_name])
        windows = records(files[windows_name])
        assert len(windows) == 1880 and score["windows"] == "1880" and score["context"] == "128"
        assert score["scored_tokens"] == "118440" and score["gguf_bytes"] == sizes[model]["gguf_bytes"]
        assert all(row["window"] == str(i) and row["scored_tokens"] == "63" for i, row in enumerate(windows, 1))
        cumulative = sum(float(row["nll"]) for row in windows)
        assert f"{math.exp(cumulative / 118440):.6f}" == score["ppl"]
        if model in frozen:
            assert score["ppl"] == frozen[model]["ppl"]
        scores[model] = score["ppl"]

    intervals = member("intervals.csv")
    intervals_rows = records(intervals)
    expected = {(name, "f32") for name in models}
    expected.update({("mix_35", "mix_12"), ("mix_30", "q8_0"), ("llama_iq4_nl", "mix_21")})
    assert len(intervals_rows) == 22
    for length in ("10", "50"):
        assert {(r["model"], r["comparison"]) for r in intervals_rows if r["block_windows"] == length} == expected
    for name, content in files.items():
        file = deployment / "final-windows" / name
        if file.is_file():
            assert file.read_bytes() == content
        else:
            file.write_bytes(content)
    (deployment / "native-final-all-paired.csv").write_bytes(intervals)

print("All eight model scores and three paired contrasts are archived.")
for row in intervals_rows:
    if row["block_windows"] == "50":
        print(row["model"], row["comparison"], row["delta_ppl"], row["ci95_low"], row["ci95_high"], row["one_sided95_high"])
