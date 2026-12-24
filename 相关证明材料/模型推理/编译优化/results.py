from pathlib import Path
import re,csv,statistics
d=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final23")
p=Path(__file__).parent
for m in ["stock","full","plain","greedy","audit","copy_greedy"]:
    data=[]; mem=[]; init=[]
    for i in range(1,4):
        f=(p if m.startswith("copy") else d)/f"{m}{i}.csv"
        v=f.read_text().splitlines()
        if f.parent==d: (p/f.name).write_bytes(f.read_bytes())
        data.extend(csv.DictReader(v[:-1]))
        mem.append(int(re.search("rss_KiB=(\\d+)",v[-1])[1]))
        init.append(float(re.search("init_ms=([0-9.]+)",v[-1])[1]))
    print(m,len(data),sum(int(x["violations"]) for x in data),sum(int(x["rows"]) for x in data),statistics.median(mem),statistics.median(init),statistics.median(float(x["ms"]) for x in data))
