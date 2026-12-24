"""Execute all 64 held-out requests on both versions of the paired-position policy."""
from smol_policy import read,save,here,samples,trim
import live_model as program
from pathlib import Path
import sys,time

def run(part,parts,version=12,mode_filter=None):
    cases=samples()
    folder=here/f"measured{version}"
    folder.mkdir(exist_ok=True)
    model=f"live-pair48-indexed-96-v{version}cache"
    options=read(program.live.dest/model/"program.csv")[0]
    order=[d for j in range(1,64,2) for d in (j,64+j)]
    for index,doc in enumerate(order[part::parts]):
        prompt,expected=cases[doc]
        for mode in (("serial","auto") if (index+part)%2==0 else ("auto","serial")):
            if mode_filter and mode_filter!=mode:continue
            dst=folder/f"doc{doc}-{mode}.csv"
            if dst.exists() and read(dst):continue
            start=time.monotonic()
            result=program.run(dict(options,pairing=mode),prompt,64)
            if list(map(int,result["token_ids"].split()))!=expected:raise ValueError((doc,mode))
            result.update(doc=doc,corpus="story" if doc<64 else "cqa",before_repeat=trim(expected),
                          inputs=" ".join(map(str,prompt)),wall=round(time.monotonic()-start,3))
            save(dst,[result])
            print(doc,mode,result["instructions"],result["accepted"],result["wall"],flush=True)

if __name__=="__main__":
    run(int(sys.argv[1]),int(sys.argv[2]),sys.argv[3] if len(sys.argv)>3 else 12,
        sys.argv[4] if len(sys.argv)>4 else None)
