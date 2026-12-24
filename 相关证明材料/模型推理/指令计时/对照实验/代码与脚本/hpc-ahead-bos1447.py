from pathlib import Path
import sys
moved=next(Path.cwd().glob("*本机资料*/本机归档/E盘不常用数据_20261221"))
sys.path.insert(0,str(moved/'gemwhu-selection-202612/whu-decoding'))
from pathlib import Path
src=((Path(__file__).resolve().parents[1])/"gemwhu-final25/hpc-ports-memory1220.ps1").read_text(encoding='utf-8-sig')
exec("\n".join(src.splitlines()[4:68]))

d=((Path(__file__).resolve().parents[1])/"gemwhu-final26/执行首词 复现1221/guess")
stage="compact512_proposal_1221"
names=["tile-vdot8-bos","guess-vdot8-bos"]
(d/"cases.txt").write_text("\n".join(names)+"\n",encoding="utf8",newline="\n")
(d/"run.sbatch").write_text("#!/bin/bash\n#SBATCH --job-name=GEMwhu-3words\n#SBATCH --partition=hpxg\n#SBATCH --nodes=1\n#SBATCH --ntasks=1\n#SBATCH --cpus-per-task=1\n#SBATCH --mem=512M\n#SBATCH --time=23:50:00\n#SBATCH --output=pair-%A_%a.txt\nset -euo pipefail\numask 077\nbase=$PWD\ncd \"$1\"\nname=$(sed -n \"$((SLURM_ARRAY_TASK_ID+1))p\" cases.txt)\nmkdir -p \"$name\"\ncd \"$name\"\ndate -u\n/usr/bin/time -f \"%e %M\" -o core.usage \"$base/emu\" --ram-size=128MB --diff=\"$base/nemu.so\" -i \"../$name.bin\" > report.txt 2>&1\ngrep -E 'Difftest enabled|GOOD TRAP|instrCnt|_CYCLES=' report.txt > core.txt\ncat core.txt\ndate -u\n",encoding="utf8",newline="\n")
with session(True) as client,client.open_sftp() as s:
 dest="/project/"+client.get_transport().get_username()+"/gemwhu_final_1220/"+stage
 s.mkdir(dest,mode=0o700)
 for file in ["cases.txt","run.sbatch",*[n+".bin" for n in names]]:
  p=d/file
  s.put(str(p),dest+"/"+p.name)
  print(p.name,p.stat().st_size,flush=True)
remote("""cd /project/$USER/gemwhu_final_1220
umask 077
if [ $(squeue -h -r -u "$USER"|wc -l) -gt 18 ];then echo "请等已有任务结束";exit 1;fi
if job=$(sbatch --parsable --array=0-1%2 compact512_proposal_1221/run.sbatch compact512_proposal_1221);then printf "%s\\n" "$job" | tee compact512_proposal_1221/job.submitted;fi
squeue -rh -u "$USER" -o '%F %j %T %r'|sort|uniq -c""")