"""Use the same two-thread OpenROAD installation and Nangate45 platform on WHU."""
from pathlib import Path
import subprocess as sp
import sys,tarfile,time
here=Path(__file__).resolve().parent
sys.path.insert(0,str(here.parent/"17"))
from whu_positions import command,open_connection
root=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-final24")
queue=root/"whu-route"
package=queue/"flow.tar.gz"
remote="gemwhu24_route_20261215"
def prepare(mode):
    queue.mkdir(exist_ok=True)
    cmd="""set -eu
work="$PWD/本机依赖"/gemwhu-final24
cmp "$work/old/unit.sdc" "$work/$1/unit.sdc"
tar -hczf "$work/whu-route/flow.tar.gz" \\
    -C "$PWD/本机依赖"/gemwhu-selection-202612 eda/lib eda/openroad eda/openroad.bin eda/sta.bin eda/share \\
    -C "$work" platform sweep.tcl \\
    -C "$PWD/相关证明材料/赛题工程" synth/route_vector_unit.tcl synth/sta_vector_unit.tcl applications/q8_gemv/qkv_batch/outer4/physical_ties.tcl
"""
    sp.run(["wsl","-e","bash","-c",cmd,"flow",mode],check=True)
    print(package.stat().st_size)
def receive(mode,ftp):
    dest=root/mode
    path="/project/"+ftp.get_channel().get_transport().get_username()+"/"+remote+"/"+mode+"/"
    job=(queue/(mode+".job")).read_text().strip()
    out=queue/(mode+"-results.tar.gz")
    ftp.get(path+"batch-"+job+".txt",str(dest/"batch.txt"))
    ftp.get(path+"finished.tar.gz",str(out))
    items="route.txt route.cost routed.v routed.spef timing.txt sta.cost sweep.txt sweep.cost paths.txt paths.cost drc.rpt"
    with tarfile.open(out,"r:gz") as src:
        for name in items.split():
            (dest/name).write_bytes(src.extractfile(name).read())
    print(mode,job,out.stat().st_size,flush=True)
def work(mode,action):
    if mode not in ("pairedgap","pairedmask","pairedsep","pairedcold","pairedsign","pairedmix","pairedones","pairedshared","pairedquiet","pairedradix","paired","widesplit"):raise ValueError(mode)
    if action=="prepare":return prepare(mode)
    if action=="receive":
        with open_connection(transfer=True) as conn,conn.open_sftp() as ftp:
            receive(mode,ftp)
        return
    start=time.monotonic()
    dest=root/mode
    with open_connection() as conn:
        base=command(conn,'printf "/project/$USER"')+"/"+remote
        def cmd(s):
            return command(conn,"set -eu;umask 077;cd "+base+";"+s)
        def upload(p,name):
            with open_connection(transfer=True) as transport,transport.open_sftp() as ftp:
                ftp.put(str(p),base+"/"+name)
        if action=="send":
            command(conn,"umask 077;mkdir -p "+base+"/"+mode)
            if cmd("if [ -e "+mode+"/job ];then cat "+mode+"/job;fi"):raise RuntimeError(mode)
            size=cmd("if test -s flow.tar.gz;then stat -c %s flow.tar.gz;else echo 0;fi")
            if int(size)!=package.stat().st_size:upload(package,package.name)
            cmd("gzip -t flow.tar.gz")
            for p in (dest/"unit.sdc",dest/"mapped.v",here/"paths.tcl",here/"cell_route.sbatch"):upload(p,mode+"/"+p.name)
        elif action=="submit":
            job=cmd("cd "+mode+";if ! test -s job;then sbatch --parsable cell_route.sbatch > job;fi; cat job")
            if not job.isdigit():raise ValueError(job)
            (queue/(mode+".job")).write_text(job+"\n")
            print(mode,job,flush=True)
        elif action=="status":
            job=cmd("cat "+mode+"/job")
            if not job.isdigit():raise ValueError(job)
            status=cmd("sacct -nXP -j "+job+" -o JobID,State,ElapsedRaw,AllocCPUS,Start,End,ExitCode")
            print(status)
            print(cmd("cd "+mode+";test ! -f batch-"+job+".txt || tail -6 batch-"+job+".txt|cut -c1-140"))
            if "COMPLETED" in status:
                with open_connection(transfer=True) as transport,transport.open_sftp() as ftp:
                    receive(mode,ftp)
                (dest/"scheduler.txt").write_text(status+"\n")
    print(round(time.monotonic()-start,3))
if __name__=="__main__":work(*sys.argv[1:])
