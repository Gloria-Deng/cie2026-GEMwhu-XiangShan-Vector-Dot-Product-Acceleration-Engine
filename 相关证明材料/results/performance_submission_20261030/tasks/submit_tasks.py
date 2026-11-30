#!/usr/bin/env python3
import csv
from datetime import datetime,timezone
from pathlib import Path
import re
import subprocess
import sys

root=Path(__file__).resolve().parents[1]
tasks=root/'tasks'
plans=[('build','01_build.sbatch','24:00:00'),('prepare','02_prepare.sbatch','24:00:00'),
       ('hello','03_hello.sbatch','02:30:00'),('wave','04_wave.sbatch','02:30:00'),
       ('dot','05_dot.sbatch','24:00:00'),('gemm','06_gemm.sbatch','24:00:00')]

for name,script,limit in plans:
 cmd=['sbatch','--test-only','--kill-on-invalid-dep=yes','--output='+str(root/(name+'-%j.txt')),str(tasks/script)]
 if name=='prepare':cmd.append('1')
 p=subprocess.run(cmd,cwd=root,capture_output=True,text=True)
 (root/(name+'_submission_check.txt')).write_text(p.stdout+p.stderr)
 if p.returncode:raise SystemExit('Submission check failed: '+name+': '+p.stdout+p.stderr)
print('ALL_SUBMISSION_CHECKS_PASS',flush=True)
if '--submit' not in sys.argv:raise SystemExit(0)
with (root/'submission_started.txt').open('x') as f:f.write(datetime.now(timezone.utc).isoformat()+'\n')
rows=[]
ids={}
for name,script,limit in plans:
 cmd=['sbatch','--parsable','--kill-on-invalid-dep=yes','--output='+str(root/(name+'-%j.txt'))]
 dependency=''
 if name=='prepare':dependency='afterany:'+ids['build']
 elif name=='hello':dependency='afterok:'+ids['prepare']
 elif name=='wave':dependency='afterok:'+ids['hello']
 elif name in ('dot','gemm'):dependency='afterok:'+ids['wave']
 if dependency:cmd+=['--dependency='+dependency]
 cmd.append(str(tasks/script))
 if name=='prepare':cmd.append(ids['build'])
 p=subprocess.run(cmd,cwd=root,capture_output=True,text=True)
 (root/(name+'_submission_reply.txt')).write_text(p.stdout+p.stderr)
 if p.returncode or not re.fullmatch(r'[0-9]+(?:;[^\s]+)?\s*',p.stdout):
  raise SystemExit('Submission result requires inspection: '+name+': '+p.stdout+p.stderr)
 job=p.stdout.strip().split(';')[0];ids[name]=job
 rows.append(dict(task=name,job_id=job,dependency=dependency,cpus=16,memory_mb=90000,time_limit=limit,
                  script='tasks/'+script,submitted_utc=datetime.now(timezone.utc).isoformat()))
 with (root/'submitted_tasks.csv').open('w',newline='') as f:
  w=csv.DictWriter(f,fieldnames=list(rows[0]));w.writeheader();w.writerows(rows)
 print(name,job,dependency or 'none',flush=True)
(root/'submission_complete.txt').write_text('SUBMITTED_ALL_6_TASKS\n')
