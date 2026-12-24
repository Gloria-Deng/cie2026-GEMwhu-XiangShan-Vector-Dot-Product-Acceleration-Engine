from pathlib import Path
src=((Path(__file__).resolve().parents[2])/"gemwhu-final25/hpc-ports-memory1220.ps1").read_text(encoding='utf-8-sig')
exec("\n".join(src.splitlines()[4:68]))

groups={"first":["vocab-vdot8","distinct-vdot8","distinct-rvv","select-vdot8","select2-vdot8"],"once":["group-rvv","tile-rvv","group-vdot8","tile-vdot8"]}
with session(True) as c,c.open_sftp() as ftp:
 base="/project/"+c.get_transport().get_username()+"/gemwhu_final_1220/"
 for group,names in groups.items():
  for name in names:
   prefix=base+group+("/results/" if group=="once" else "/")+name+"/"
   target=h/group/name
   try:files={f.filename:f.st_size for f in ftp.listdir_attr(prefix)}
   except FileNotFoundError:continue
   key=name+"-core.csv"
   if not files.get(key) or not files.get("capture.usage"):
    if files.get("capture.usage"):print(name,"检查执行结果",files)
    continue
   target.mkdir(exist_ok=True,parents=True)
   wanted=[key,name+"-nemu.csv",name+"-xs.txt","capture.usage","report.txt"]
   if group=="first" and name.endswith("vdot8") and files.get("compress.usage") and files.get("ports.bin.zst"):
    wanted.extend(["compress.usage","ports.bin.zst"])
   for file in wanted:
    if (target/file).exists() and (target/file).stat().st_size==files.get(file):continue
    ftp.get(prefix+file,str(target/file))
    print("已取回",name,file,(target/file).stat().st_size,flush=True)
   print(name,"完成",files.get("ports.bin"),files.get("ports.bin.zst"),flush=True)

