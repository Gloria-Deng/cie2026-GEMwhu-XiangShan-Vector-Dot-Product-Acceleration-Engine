"""Capture only decoder inputs that determined the returned tokens, in order."""
import tempfile,time,sys,os,csv
from dual_check import here,requests,Path,save

exe,model=[Path(v).resolve() for v in sys.argv[1:3]]
source=Path(sys.argv[3]) if len(sys.argv)>3 else here/"dual-prompts.csv"
with source.open(encoding="utf8") as f:
    prompts=list(csv.DictReader(f))
start=time.monotonic()
with tempfile.TemporaryDirectory(dir=model.parent) as temp:
    jobs=[(p["name"],"trace",32,p["text"]) for p in prompts]
    rec=requests(exe,model,jobs,temp)
    file=Path(temp)/"queries.bin"
    if file.stat().st_size!=len(rec)*612:raise ValueError(len(rec))
    os.replace(file,model.parent/"queries.bin")
save(model.parent/"queries.csv",rec)
print("captured",len(rec),round(time.monotonic()-start,3))
