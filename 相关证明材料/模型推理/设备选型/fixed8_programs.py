"""Measure the first generated-token write in the actual 5- and 16-token requests."""
import argparse
import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile

import first
from inventory import here,read,write


def collect(kit,programs,shared=False,compact=False):
    sys.path.insert(0,str(here.parent/"24"))
    import fixed8_model as model
    from fixed8_select import arrange
    sys.path.insert(0,str(kit))
    from live224_core import ref
    from live224_head import questions
    from live160 import tok
    opening=next(ids for case,ids,n in questions(kit) if case=="opening")
    reference={r["case"]:r for r in read(here/"route-cases-kv.csv") if r["kind"]=="route224"}
    cfg=next(r for r in read(here/"candidates.csv") if r["model"]=="q8_0_shared")
    rows=[]
    with tempfile.TemporaryDirectory() as t:
        tmp=Path(t)
        runner=first.build(tmp,kit)
        if compact:
            from functools import partial
            from fixed8_compact import normal_pack
            offsets,embed=model.make_weights(kit,tmp,"route-packet",partial(arrange,short=3),layer_pack=normal_pack)
        else:
            offsets,embed=model.make_weights(kit,tmp,"route-packet",arrange)
        requests=[("opening14",opening,16)] if shared else [("bos5",[1],5),("opening14",opening,16)]
        modes=("tile","affine") if shared else ("stories",)
        kernels={"rvv":("compact-story-rvv","rvv"),"vdot8":("compact-overlap-story-vdot8","overlap"),
                 "portable":("compact-portable-story-rvv","portable"),
                 "rvvbias":("compact-rvvbias-story-rvv","rvvbias"),
                 "bias":("compact-bias-story-vdot8","bias")}
        methods=tuple(kernels) if compact else ("rvv","vdot8")
        for case,ids,n in requests:
            for mode,method in ((m,i) for m in modes for i in methods):
                name=mode+"-"+method
                if compact:name,kernel=kernels[method]
                r=read(programs/(name+"-program.csv"))[0]
                code=(programs/(name+".bin")).read_bytes()
                from fixed8_select import run_image
                data,path=run_image(tmp,kit,r,code,ids,n,case,True,embed)
                expected=reference[case]
                if data["tokens"]!=expected["words"] or int(expected["matched_bytes"])!=data["kv_bytes"]:
                    raise ValueError(case,name)
                value=subprocess.check_output([runner,ref/"nemu.so",path,"0","0",r["compact_result"],
                    str(data["nemu"])],text=True,env=dict(os.environ,VDOT_IMAGE_STACK_TOP=r["_compact_stack_top"]))
                start,token=re.search(r"FIRST (\d+) (\d+)",value).groups()
                if token!=data["tokens"].split()[0]:raise ValueError(case,"首词不同")
                print(case,name,"首词写回",start,"词号",token,"整段",data["nemu"],flush=True)
                command='--text "'+tok.decode(ids[1:])+'" -n '+str(n)+' '+method
                folder="fixed8_select.py"
                kind="select_"+method
                if shared:
                    command=f"--case opening --kind {mode} --isa {method}"
                    folder="fixed8_tile.py"
                    kind=mode+"_"+method
                if compact:
                    tag = "opening" if case=="opening14" else "bos5"
                    command=f"--case {tag} --kernel {kernel}"
                    folder="fixed8_compact_model.py"
                    kind="compact_story_"+method
                extensions=["dot8"] if int(r["vdot_sites"]) else []
                if compact and method!="portable":
                    extensions.append("vlen128" if "bias" in kernel else "zvfhmin")
                rows.append(dict(case=case,kind=kind,folder=folder,image=command,
                    prompt=len(ids),request=n,context=79,outputs=data["generated"],first_id=token,
                    extensions="+".join(extensions),gguf=cfg["gguf_bytes"],
                    quality=cfg["worst_delta_ppl"],weights=(tmp/"weights.bin").stat().st_size,
                    image_bytes=path.stat().st_size,ram=data["ram"],total=data["nemu"],first=start,
                    after=data["nemu"]-int(start),kv_bytes=data["kv_bytes"],tokens=data["tokens"]))
    write("fixed8-compact-cases.csv" if compact else "fixed8-shared-cases.csv" if shared else "fixed8-cases.csv",rows)


if __name__=="__main__":
    p=argparse.ArgumentParser(description="以完整请求的第一次写回计量标准 RVV 与原题八项")
    p.add_argument("kit",type=Path,help="六层按输入选词包的解压目录")
    p.add_argument("--programs",type=Path,help="可指定另行编译的程序目录")
    layout=p.add_mutually_exclusive_group()
    layout.add_argument("--compact",action="store_true",help="用同一份四行权重比较查表、整数恢复缩放和半精度转换")
    layout.add_argument("--shared",action="store_true",help="同一开头比较两位置共读及附加的后缀上界")
    a=p.parse_args()
    image="fixed8-tile" if a.shared else "fixed8-model"
    collect(a.kit.resolve(),(a.programs or a.kit/"runtime"/image).resolve(),a.shared,a.compact)
