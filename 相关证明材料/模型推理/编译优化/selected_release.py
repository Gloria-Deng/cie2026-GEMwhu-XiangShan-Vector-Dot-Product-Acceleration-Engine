"""Assemble source-only distributions and read the exported source back before building it."""
from pathlib import Path
import os,sys,shutil
from zipfile import ZipFile,ZIP_DEFLATED
from selected_prepare import target,here,assets,make
candidate=here/"GGML-Exact-Last-Token.zip"
project=assets/"gemwhu-final23/selected"
def archive():
    make()
    extra={"README.md":"末位置生成.md","README-en.md":"Selected-usage.md",
           "selected_rvv.sh":"selected_rvv.sh","clang-policy.patch":"clang-policy.patch",
           "generate.py":"generate.py","selected_requests.py":"selected_requests.py","selected-prompts.csv":"selected-prompts.csv"}
    files={f.relative_to(target).as_posix():f for f in sorted(target.rglob("*")) if f.suffix in (".sh",".patch",".py",".cpp",".hpp")}
    files.update({n:here/s for n,s in extra.items()})
    for family in ("qwen","openelm"):
        for key in ("short","long"):
            for part in ("","-summary"):
                fn=f"selected-{family}-{key}{part}.csv"
                files["results/"+fn]=here/fn
    for name in ("release-examples.csv", "selected-rank-runs.csv", "selected-rank-steps.csv"):
        files["results/"+name]=here/name
    save(candidate,files,project/"unpacked")
def save(out,files,dest):
    with ZipFile(out,"w",ZIP_DEFLATED,compresslevel=9) as pack:
        for arc,src in files.items():pack.write(src,arc)
    with ZipFile(out) as pack:
        pack.extractall(dest)
        if set(pack.namelist())!=set(files):raise ValueError(out)
    for arc,src in files.items():
        if (dest/arc).read_bytes()!=src.read_bytes():raise ValueError(arc)
    print(out.name,len(files),out.stat().st_size)
def standalone():
    import openelm_release as app
    app.pack()
    original=app.here/"GGML-OpenELM-Exact-Select.zip"
    dest=app.app/"unpacked"
    with ZipFile(original) as archive:
        archive.extractall(dest)
        for n in archive.namelist():
            if n in app.files:path=app.src/n
            else:path=app.here/{"README.md":"OpenELM本地生成.md","README-en.md":"OpenELM-usage.md"}.get(n,n)
            if path.read_bytes()!=(dest/n).read_bytes():raise ValueError(n)
        print(original.name,len(archive.namelist()),"read back")
if __name__=="__main__":
    sys.path.insert(0,str(here.parent/"27"))
    for task in sys.argv[1:]:
        {"both":archive,"openelm":standalone}[task]()
