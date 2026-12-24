from pathlib import Path
import sys,subprocess as sp,time,csv,os
run=Path(__file__).resolve().parent
base=run.parent
old=base/'selected/unpacked'
data=base.parent/'gemwhu-final27'
model={'openelm':data/'openelm/openelm.gguf','qwen':data/'transfer/qwen25/qwen.gguf'}
def read(p):
 with p.open(encoding='utf8') as f:return list(csv.DictReader(f))
def write(p,data):
 with p.open('w',newline='',encoding='utf8')as f:
  out=csv.DictWriter(f,data[0]);out.writeheader();out.writerows(data)
system=sys.argv[1];build=run/system
tests=list(map(int,sys.argv[2:]))
width=system.split('-')[-1]
qemu=base/'rv/usr/bin/qemu-riscv64-static'
libc=base/'rv/usr/riscv64-linux-gnu'
ref=read(run/'release-examples.csv')
now=time.monotonic()
for idx in tests:
 r=ref[idx]
 tag=f"{idx}-{r['model']}-{r['index']}"
 stem=build/tag
 scores=stem.with_suffix('.csv')
 req=[sys.executable,'-B',build/'generate.py',r['model'],model[r['model']],r['prompt'],'--k',r['k'],'--build',build,
      '--steps',str((8,16,16,32)[idx]),'--check','--tokens','--scores',scores]
 if r['index']=='rotate4':req+=['--index',old/('elm.idx'if r['model']=='openelm'else 'qw.idx')]
 elif system=='host':req+=['--index',old/'out'/(r['model']+'-center4.idx')]
 if not system.startswith('host'):
  req+=['--runner',f'{qemu} -L {libc} -cpu rv64,v=true,vlen={width},elen=64,vext_spec=v1.0']
 cmd=['/usr/bin/time','-f','%e %M','-o',stem.with_suffix('.usage'),*req]
 x=time.monotonic()
 p=sp.run(cmd,capture_output=True)
 stem.with_suffix('.out').write_bytes(p.stdout)
 stem.with_suffix('.err').write_bytes(p.stderr)
 print(system,tag,round(time.monotonic()-x,2),'s',p.returncode,p.stderr.decode('utf8',errors='replace')[-560:],flush=True)
 if p.returncode:raise SystemExit(p.returncode)
 answer,tokens=p.stdout.decode('utf8').rstrip('\n').rsplit('\n',1)
 rows=read(scores)
 if tokens!=' '.join(t['token']for t in rows):raise ValueError(tag)
 print('x86 text',answer==r['output'],'ids',tokens==r['token_ids'],answer[:80],flush=True)
 print('exact',sum(int(t['exact'])for t in rows),'all',sum(int(t['vocabulary']) for t in rows),
       'top',sum(len(t['top'].split())for t in rows),'usage',stem.with_suffix('.usage').read_text().strip(),flush=True)
print('total',system,round(time.monotonic()-now,2))
