"""Stage the same counter used locally. Only the 16-core free CPU queue is used for simulation."""
import sys,time,tarfile,zstandard,zipfile,shutil,urllib.request
from pathlib import Path
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from whu_positions import command,open_connection
base=(Path(__file__).resolve().parents[2]/"本机依赖")
root=base/"gemwhu-final25/real-xs"
work=root/"whu"
remote="gemwhu25_activity_20261213"
runtime="libstdc++.so.6"
def runtime_file():
    lib=work/"runtime"/runtime
    if lib.is_file():return lib
    lib.parent.mkdir(exist_ok=True,parents=True)
    package=work/"libstdcxx-13.4.0-h934c35e_20.conda"
    if not package.exists():
        urllib.request.urlretrieve("https://conda.anaconda.org/conda-forge/linux-64/"+package.name,package)
    with zipfile.ZipFile(package) as z:
        name=next(s for s in z.namelist() if s.startswith("pkg-"))
        with z.open(name) as raw,zstandard.ZstdDecompressor().stream_reader(raw) as stream:
            with tarfile.open(fileobj=stream,mode="r|") as archive:
                for item in archive:
                    if item.name=="lib/libstdc++.so.6.0.32":
                        with archive.extractfile(item) as inp,lib.open("wb") as out:shutil.copyfileobj(inp,out)
                        return lib
    raise FileNotFoundError(runtime)
def package():
    lib=runtime_file()
    out=work/"dense.tar.zst"
    source={name:root/name for name in ("counter","signal-map.bin","nemu.so")}
    source["dense.bin"]=base/"gemwhu-final20/first20-hint666soft/f32_dot.bin"
    source["whole.sbatch"]=here/"whole.sbatch"
    source["runtime/"+runtime]=lib
    with out.open("wb") as raw,zstandard.ZstdCompressor(level=4).stream_writer(raw) as data:
        with tarfile.open(fileobj=data,mode="w|") as archive:
            for name,file in source.items():archive.add(file,arcname=name,recursive=False)
    print(out.stat().st_size,flush=True)
    return out
def run(mode):
    tick=time.monotonic()
    if mode=="stage":file=package()
    with open_connection() as ssh:
        path=command(ssh,'printf "/project/$USER"')+"/"+remote
        def cmd(s):return command(ssh,'set -eu; umask 077; cd /project/$USER/'+remote+'; '+s)
        if mode=="stage":
            command(ssh,"set -eu; umask 077; cd /project/$USER; mkdir -p "+remote)
            if cmd("test ! -s submitted || echo exists"):raise ValueError("already submitted")
            with open_connection(transfer=True) as ch,ch.open_sftp() as ftp:
                ftp.put(str(file),path+"/dense.tar.zst")
            print(cmd('set -o pipefail; zstd -qdc dense.tar.zst|tar xf -; chmod u+x counter; LD_LIBRARY_PATH=$PWD/runtime ldd ./counter |cut -d " " -f1-3 |sed "s|$PWD|.|g";stat -c "%n %s" counter dense.bin signal-map.bin'))
        elif mode=="submit":
            job=cmd("if ! test -s submitted;then sbatch --parsable whole.sbatch > submitted;fi;cat submitted")
            print(job)
            (work/"job").write_text(job+"\n")
        else:
            job=cmd("cat submitted")
            info=cmd("sacct -nXP -j "+job+" -o JobID,State,ElapsedRaw,AllocCPUS,Start,End,ExitCode")
            print(info)
            size=int(cmd("if test -f dot-ports.bin;then stat -c %s dot-ports.bin;else echo 0;fi"))
            print("sampled cycles",size//80)
            if "COMPLETED" in info:
                dest=work/"dense"
                dest.mkdir(exist_ok=True)
                for name in ("cost.txt","total.csv","scope.csv"):
                    (dest/name).write_text(cmd("cat "+name)+"\n",encoding="utf8")
                report=cmd("grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' report.txt |tail -3")
                (dest/"report.txt").write_text(report+"\n",encoding="utf8")
                (dest/"record-bytes").write_text(str(size))
                print(report)
            elif "RUNNING" in info:print(cmd("head -3 report.txt|cut -c1-22"))
            elif "PENDING" not in info:print(cmd("tail -6 activity-"+job+".txt; tail -4 report.txt"))
    print("seconds",round(time.monotonic()-tick,2))
if __name__=="__main__":run(sys.argv[1])
