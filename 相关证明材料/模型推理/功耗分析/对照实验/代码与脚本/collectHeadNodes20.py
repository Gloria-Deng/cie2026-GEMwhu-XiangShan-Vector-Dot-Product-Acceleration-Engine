from pathlib import Path
src=((Path(__file__).resolve().parents[2])/"gemwhu-final25/hpc-ports-memory1220.ps1").read_text(encoding='utf-8-sig')
exec("\n".join(src.splitlines()[4:68]))

import re,shutil
d=h/"head-results"
names=(h/"cases.txt").read_text().splitlines()
with session(True) as c, c.open_sftp() as ftp:
 base="/project/"+c.get_transport().get_username()+"/gemwhu_final_1220/head/results/"
 for key in names:
  target=d/key
  if (target/"measure.usage").is_file() and (target/"measure.usage").stat().st_size>0:continue
  try:files={p.filename:p.st_size for p in ftp.listdir_attr(base+key)}
  except FileNotFoundError:continue
  if not files.get("measure.usage") or not files.get(key+"-xs.txt"):continue
  target.mkdir(parents=True,exist_ok=True)
  for name in (key+"-xs.txt","measure.usage"):
   ftp.get(base+key+"/"+name,str(target/name))
with (study/"24/fixed8-head-nemu.csv").open(encoding="utf8") as fp:ref={r["method"]+"-"+r["case"]:r for r in csv.DictReader(fp)}
out=[]
for key in names:
 folder=d/key
 if not (folder/"measure.usage").is_file():continue
 sec,peak=(folder/"measure.usage").read_text().split()
 row=ref[key]
 source=folder/(key+"-xs.txt")
 text=source.read_text(encoding="utf8")
 pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",text)
 stats=re.search(r"Core-0\s+instrCnt\s*=\s*([\d,]+),\s*cycleCnt\s*=\s*([\d,]+)",text)
 if not pc or not stats or "Difftest enabled" not in text or int(pc[1],16)!=int(row["pc"],16):raise ValueError(key,text[-350:])
 ins,cycles=[int(v.replace(",","")) for v in stats.groups()]
 if ins!=int(row["nemu"])+6:raise ValueError(key,ins)
 dest="fixed8-head-"+key+"-xs.txt"
 shutil.copyfile(source,study/"24"/dest)
 out.append(dict(row,instructions=ins,cycles=cycles,seconds=sec,peak_kib=peak,source=dest))
 print(key,cycles,sec,peak)
if out:
 with (study/"24/fixed8-head-core.csv").open("w",encoding="utf8",newline="") as fp:
  w=csv.DictWriter(fp,out[0])
  w.writeheader();w.writerows(out)
 print(len(out),"计时完成，主机用时合计",round(sum(float(r["seconds"]) for r in out),2),"秒")

