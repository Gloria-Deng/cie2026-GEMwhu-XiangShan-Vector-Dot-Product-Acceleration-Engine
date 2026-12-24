"""Generate from one compiled RV64 image, optionally split at the start of shared weights."""
import os,re,resource,shutil,struct,subprocess,tempfile,time
from pathlib import Path

def infer(opt,tokens,count,runner,lib,segments,cache_dump=None):
    n=len(tokens)+count-1
    if n>int(opt["context"]):raise ValueError("context")
    start=time.monotonic()
    with tempfile.TemporaryDirectory() as td:
        out=Path(td)/"generated"
        binary=Path(td)/"input.bin"
        pairing=opt.get("pairing","")
        flags=[{"auto":1,"early":2,"serial":0}[pairing]] if pairing else []
        request=struct.pack("<%dI"%(len(tokens)+2+len(flags)),len(tokens),count,*flags,*tokens)
        with segments[0].open("rb") as src,binary.open("wb") as f:
            at=int(opt["request"])
            f.write(src.read(at));f.write(request)
            src.seek(len(request),1)
            shutil.copyfileobj(src,f,1048576)
            for part in segments[1:]:
                with part.open("rb") as block:shutil.copyfileobj(block,f,1048576)
            if f.tell()!=int(opt["bytes"]):raise ValueError("image length")
        os.environ["BALANCE_PC"]=opt["marker"]
        os.environ["VDOT_IMAGE_STACK_TOP"]=opt["sp"]
        start_result=int(opt["address"],16)
        result_length=4+12*count
        begin,end=start_result,start_result+result_length
        if cache_dump:
            kv=int(opt["kv_address"],16)
            kv_length=n*46080 if opt.get("cache")=="fp32" else int(opt["context"])*12240
            begin,end=min(begin,kv),max(end,kv+kv_length)
        limit=n*(50000000+20000*n)
        info=subprocess.check_output([runner,lib,binary,opt["ok"],opt["bad"],"0",str(limit),
                 hex(begin),str(end-begin),out],text=True)
        with out.open("rb") as f:
            f.seek(start_result-begin)
            result=f.read(result_length)
            if cache_dump:
                f.seek(kv-begin)
                cache_dump.write_bytes(f.read(kv_length))
    taken=struct.unpack_from("<I",result)[0]
    values=[struct.unpack_from("<3I",result,4+12*i) for i in range(taken)]
    ins=int(re.search(r"instructions=(\d+)",info)[1])
    points=list(map(int,re.findall(r"QUERY (\d+)",info)))+[ins]
    if len(points)!=taken:raise ValueError((points,taken))
    measured=dict(prompt=len(tokens),generated=taken,token_ids=" ".join(str(x[0]) for x in values),
        instructions=ins,first=points[0],continuation=ins-points[0],stack=re.search(r"bytes=(\d+)",info)[1],
        seconds=round(time.monotonic()-start,3),peak_kib=resource.getrusage(resource.RUSAGE_CHILDREN).ru_maxrss)
    if pairing:
        widths=[x[2]>>16 for x in values[1:]]
        measured.update(proposed=sum(v-1 for v in widths if v),accepted=widths.count(0),
                        pairs=widths.count(2),quads=widths.count(4),widths=" ".join(map(str,widths)))
        values=[(token,score,rows&65535) for token,score,rows in values]
    return values,measured

