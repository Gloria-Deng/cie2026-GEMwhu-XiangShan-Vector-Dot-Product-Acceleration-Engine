from pathlib import Path
src=((Path(__file__).resolve().parents[2])/"gemwhu-final25/hpc-ports-memory1220.ps1").read_text(encoding='utf-8-sig')
exec("\n".join(src.splitlines()[4:68]))

from pathlib import Path
cases=("vocab-vdot8","distinct-vdot8","select-vdot8","select2-vdot8")
with session(True) as c,c.open_sftp() as ftp:
 base="/project/"+c.get_transport().get_username()+"/gemwhu_final_1220/power/"
 keys=[f"{design}-{i}{result}" for design in ("old","foldtable") for i in (0,1) for result in (".usage",".saif.gz","-physical.txt","-equivalent.txt","-virtual.txt")]
 for case in cases:
  try:files={f.filename:f.st_size for f in ftp.listdir_attr(base+case)}
  except FileNotFoundError:continue
  out=study/"25/control/gated"/case
  print(case,sum(bool(files.get(k)) for k in keys),"/",len(keys))
  if not all(files.get(k) for k in keys):continue
  out.mkdir(parents=True,exist_ok=True)
  for key in keys:
   dst=out/key
   if dst.is_file() and dst.stat().st_size==files[key]: continue
   ftp.get(base+case+"/"+key,str(dst))
  print("已取回",sum(files[k] for k in keys),"B")
