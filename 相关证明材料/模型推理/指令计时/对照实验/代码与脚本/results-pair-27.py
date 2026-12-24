from pathlib import Path
src=((Path(__file__).resolve().parents[1])/"gemwhu-final25/hpc-ports-memory1220.ps1").read_text(encoding='utf-8-sig')
exec("\n".join(src.splitlines()[4:68]))

from pathlib import Path
import csv
parent=((Path(__file__).resolve().parents[1])/"gemwhu-final24/short-1220/results")
pair=((Path(__file__).resolve().parents[1])/"gemwhu-final24/pair-1221")
def results(name):
  with (pair/name/"nemu.csv").open() as f:
    return [r["method"] for r in csv.DictReader(f)]
comp=pair.parent/"compact1221"
jobs=[("compact_intscale_1221",["bias","rvvbias"]),("compact_dualpref_1221",["compact-single512","compact-pair512"]),("compact_portable_1221",["portable"]),("compact_ahead_1221",["overlap512","rotate512","rvv512","split512"]),("compact_rvv_1221",["rvv"]),("compact_pair_1221",["compact-single","compact-pair","compact-move"]),("compact_qkv_1221",["overlap","rotate","move","packed"]),("short/out",[k+"-long-rv" for k in ("wide-vdot8","separate-vdot8","overlap-vdot8","separate-rvv")]),
      ("short_rvv_control_1221",["original-rvv-long-rv"]),
      ("short_slide_1221",["slide-vdot8-long-rv","rotate-vdot8-long-rv"]),
      ("two_qkv_1221",results("initial")),("two_qkv_panel1221",results("panel")[2:]),("two_qkv_tune1221",results("tune")[1:])]
with session(True) as c,c.open_sftp() as s:
  base="/project/"+c.get_transport().get_username()+"/gemwhu_final_1220/"
  for task,keys in jobs:
    for k in keys:
      prefix=base+task+"/"+k+"/"
      dest=(comp/"results" if task.startswith("compact_") else pair/"results" if task.startswith("two_qkv") else parent)/k
      if (dest/"core.usage").is_file():continue
      try:
        sizes={f.filename:f.st_size for f in s.listdir_attr(prefix)}
      except FileNotFoundError:continue
      files=["core.txt","core.usage"]
      if task.startswith(("two_qkv","short_slide","compact_")):files.insert(0,"report.txt")
      if not sizes.get("core.usage"):continue
      if not all(sizes.get(f) for f in files):
        print(k,"尚未写出结果",list(sizes));continue
      dest.mkdir(exist_ok=True,parents=True)
      for f in files:
        s.get(prefix+f,str(dest/f))
      print(task,k,(dest/"core.usage").read_text().strip(),sizes["core.txt"],flush=True)