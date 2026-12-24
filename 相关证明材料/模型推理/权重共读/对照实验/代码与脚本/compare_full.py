from pathlib import Path
import os,subprocess as sp,shlex,sys,tempfile
cc=os.environ["REAL_CC"]
work=Path.cwd()
original=(work.parent/"first20-hint666soft/f32_dot.bin").read_bytes()
args=shlex.split((work/"full/f32_dot.elf.args").read_text())
infer=Path(next(s for s in args if s.endswith("/infer.c")))
project=next(Path(s) for s in args if s.endswith("/决赛研究/20"))
def build(key,source=None,extra=(),headers=None):
    with tempfile.TemporaryDirectory() as temp:
        tmp=Path(temp)
        ca=args.copy()
        ca[ca.index('-o')+1]=str(tmp/"try.elf")
        if source:
            (tmp/"infer.c").write_text(source)
            ca[ca.index(str(infer))]=str(tmp/"infer.c")
            ca.extend(['-I',str(infer.parent)])
        if headers:
            for name,text in headers.items():(tmp/name).write_text(text)
            ca[0:0]=['-I',temp]
        sp.run([cc+'gcc',*ca,*extra],check=True)
        sp.run([cc+'objcopy','-O','binary',tmp/'try.elf',tmp/'try.bin'],check=True)
        binary=(tmp/'try.bin').read_bytes()
        syms=sp.check_output([cc+'nm','-nS',tmp/'try.elf'],text=True)
        n=next(i for i,(a,b) in enumerate(zip(original,binary)) if a!=b) if binary!=original else -1
        print(key,len(binary)-len(original),'first differ',n,' '.join(l for l in syms.splitlines() if ('forward_layers' in l or l.endswith(' run') or l.endswith(' batch20'))),flush=True)
        if key=="no-force-ffn" or binary==original:
            (work/(key+".elf")).write_bytes((tmp/"try.elf").read_bytes())
            print("different bytes",sum(a!=b for a,b in zip(original,binary)))
        if binary==original:
            print("MATCH",key,flush=True)
            return True
        return False
text=infer.read_text()
ffn=(project/'ffn20.h').read_text()
if __name__=='__main__':
    if build('no-force-ffn',headers={'ffn20.h':ffn.replace('__attribute__((always_inline)) ','')}):sys.exit()
    for funs in (('forward_layers',),('forward','forward_layers')):
        tmp=text
        for f in funs:
            tmp=tmp.replace('static void '+f+'(', 'static inline __attribute__((always_inline)) void '+f+'(')
        if build('force-'+'-'.join(funs),tmp):sys.exit()
    if build('inline-size',extra=['--param=max-inline-insns-single=3000','--param=max-inline-insns-auto=3000']):sys.exit()
    if build('no-force-ffn-baseline',headers={'ffn20.h':ffn.replace('static inline __attribute__((always_inline)) void finish_group20','static void finish_group20')}):sys.exit()
