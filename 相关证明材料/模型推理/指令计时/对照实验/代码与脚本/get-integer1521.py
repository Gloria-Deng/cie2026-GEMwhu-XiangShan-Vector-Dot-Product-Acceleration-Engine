from pathlib import Path
import sys
moved=next(Path.cwd().glob("*本机资料*/本机归档/E盘不常用数据_20261221"))
sys.path.insert(0,str(moved/'gemwhu-selection-202612/whu-decoding'))
from pathlib import Path
from pathlib import Path
src=((Path(__file__).resolve().parents[1])/"gemwhu-final25/hpc-ports-memory1220.ps1").read_text(encoding='utf-8-sig')
exec("\n".join(src.splitlines()[4:68]))

groups={}
with session(False) as c,c.open_sftp() as ftp:
 base="/project/"+c.get_transport().get_username()+"/gemwhu_final_1220/"
 for group,names in groups.items():
  for name in names:
   prefix=base+group+"/"+name+"/"
   target=h/("first" if group=="first" else "once")/name
   try:files={f.filename:f.st_size for f in ftp.listdir_attr(prefix)}
   except FileNotFoundError:continue
   key=name+"-core.csv"
   if not files.get(key) or not files.get("capture.usage"):
    if files.get("capture.usage"):print(name,"检查执行结果",files)
    continue
   target.mkdir(exist_ok=True,parents=True)
   wanted=[key,name+"-nemu.csv",name+"-xs.txt","report.txt","capture.usage"]
   if group=="first" and name.endswith("vdot8") and files.get("compress.usage") and files.get("ports.bin.zst"):
    wanted.extend(["compress.usage","ports.bin.zst"])
   for file in wanted:
    if (target/file).exists() and (target/file).stat().st_size==files.get(file):continue
    temp=target/(file+".integer1521.partial")
    ftp.get(prefix+file,str(temp))
    if temp.stat().st_size!=files[file]:raise ValueError(name,file)
    temp.replace(target/file)
    print("已取回",name,file,(target/file).stat().st_size,flush=True)
   print(name,"完成",files.get("ports.bin"),files.get("ports.bin.zst"),flush=True)
 for place,keys in [("matched_integer_1222",["group-vdot8-once","tile-vdot8-once"])]:
  for key in keys:
   prefix=base+place+"/"+key+"/"
   target=h/place/key
   try:files={f.filename:f.st_size for f in ftp.listdir_attr(prefix)}
   except FileNotFoundError:continue
   if not files.get("core.usage") or not files.get("core.txt"):continue
   target.mkdir(exist_ok=True,parents=True)
   for file in ["core.txt","report.txt","core.usage"]:
    if (target/file).is_file() and (target/file).stat().st_size==files[file]:continue
    temp=target/(file+".integer1521.partial")
    ftp.get(prefix+file,str(temp))
    if temp.stat().st_size!=files[file]:raise ValueError(key,file)
    temp.replace(target/file)
    print("已取回",key,file,files[file],flush=True)