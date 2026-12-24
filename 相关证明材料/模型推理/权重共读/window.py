"""Use a common contiguous region of the unchanged 32k layout. Measure startup through verification."""
from pathlib import Path
import csv,os,struct,re
import measure as m
folder=m.out/"window20"
folder.mkdir(exist_ok=True)
os.chdir(folder)
i,row=next((i,r) for i,r in enumerate(m.read(m.src.parent/"17/positions.csv")) if (r["case"],r["context"])==("story65","124"))
raw=(m.prev/"inputs.bin").read_bytes()[i*306:(i+1)*306]
limit=128
with (m.src/"window.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("name rows token bits groups instructions ok_pc".split())
    for name,method,compact in [("complete","full",False),("segment","segment",False),
                                ("scan","segment",True),("packed","packed",True)]:
        expected=limit if method=="full" else sum(int(g)<limit for g in row["groups"].split())
        sym=m.build(method,True,(row["full_id"],row["full_bits"],expected),offset=compact,preload=compact,compact=compact,groups=limit)
        data=bytearray(Path(method+".img").read_bytes())
        start=int(sym["width"],16)-0x80000000
        data[start:start+310]=struct.pack("<I",1)+raw
        Path(name+".bin").write_bytes(data)
        report=m.run(m.runtime/"run_image",m.out/"nemu.so",name+".bin",sym["done20"],sym["bad20"],"0","5000000",sym["answer"],"8052",name+".out")
        answer=Path(name+".out").read_bytes()
        token,bits,count=struct.unpack_from("<III",answer)
        if method!="full":
            assert [j for j,b in enumerate(answer[52:]) if b]==[int(g) for g in row["groups"].split() if int(g)<limit]
        w.writerow([name,limit*4,token,bits,count,re.search(r"instructions=(\d+)",report)[1],sym["done20"]])
        f.flush()
