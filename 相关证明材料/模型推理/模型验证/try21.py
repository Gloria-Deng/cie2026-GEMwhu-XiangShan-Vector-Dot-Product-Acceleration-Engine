"""Run the two user-facing commands on a fresh offline installation."""
from review21 import unpack,here
import re,tempfile,subprocess as sp,sys
from pathlib import Path
def verify(s):
    m=re.findall(r"^输出词号 (.+) 首词精算行 (\d+)\n输入位置 (\d+) 复用 (\d+) 首词指令 (\d+) 总指令 (\d+)",s,re.M)
    if len(m)!=6:raise ValueError(len(m))
    for a,b in zip(m[:3],m[3:]):
        if a[:4]!=b[:4] or int(b[4])-int(a[4])!=64495 or int(b[5])-int(a[5])!=8*64495:raise ValueError((a,b))
    if [r[3] for r in m[:3]]!=['0','2','2']:raise ValueError(m)
    return m

def main():
    with tempfile.TemporaryDirectory(dir=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final26")) as d:
        unpack(d)
        def call(tool,*args,text=None):
            r=sp.run([sys.executable,"-B",tool,*args],input=text,cwd=d,text=True,stdout=sp.PIPE,check=True)
            print(r.stdout,flush=True)
            return r.stdout
        call("use21.py","choose","--context","192","--head","shared","--ram","120586240")
        call("use21.py","choose","--cache","q8","--context","2048","--head","shared")
        args=("--context","96","--head","shared","--adaptive","--tokens","8")
        sample="Once\nOnce\nOnce upon a time\n\n"
        updated=call("use21.py","chat",*args,text=sample)
        previous=call("session30.py",*args,text=sample)
        verify(updated+"\n"+previous)
if __name__=="__main__":main()
