"""Manage only the named sets of independent image runs with the existing WHU access helper."""
from pathlib import Path
import csv,sys,time,re
here=Path(__file__).resolve().parent
root=(Path(__file__).resolve().parents[2]/"本机依赖")
sys.path.insert(0,str(root/"gemwhu-selection-202612/whu-decoding"))
from whu import open_connection
def command(client,cmd):
    _,out,err=client.exec_command(cmd,timeout=120)
    text=out.read().decode()
    if out.channel.recv_exit_status():raise RuntimeError(err.read().decode()[:240])
    return text.strip()
def run(group,mode):
    folder=root/"gemwhu-final17"/("queue-"+group)
    manifest=list(csv.DictReader((here/f"whu-{group}.csv").open()))
    target="gemwhu17_"+group+"_20261213"
    with open_connection() as ssh:
        remote=command(ssh,'printf "/project/$USER"')+"/"+target
        def remote_command(cmd):return command(ssh,'set -e;umask 077;cd /project/$USER/'+target+';'+cmd)
        if mode=="send":
            command(ssh,"set -e; umask 077; cd /project/$USER; mkdir -p "+target)
            if remote_command('test ! -s submitted || echo submitted'):raise ValueError("already submitted")
            path=folder/"selection.tar.zst"
            t=time.monotonic()
            with open_connection(transfer=True) as channel,channel.open_sftp() as sftp:
                sftp.put(str(path),remote+"/selection.tar.zst",confirm=True)
            info=remote_command('set -o pipefail;zstd -qdc selection.tar.zst |tar -xf -;test -x ../gemwhu_decode_20261211/emu;test -r ../gemwhu_decode_20261211/nemu.so;while read -r n;do stat -c "%n %s" "$n.bin";done <names')
            expected=[r["name"]+".bin "+r["bytes"] for r in manifest]
            if expected!=info.splitlines():raise ValueError(info)
            print(group,len(manifest),path.stat().st_size,round(time.monotonic()-t,2),flush=True)
        elif mode=="submit":
            job=remote_command('if test -s submitted;then cat submitted;else sbatch --parsable --array=0-'+str(len(manifest)-1)+' position.sbatch >submitted;cat submitted;fi')
            if not job.isdigit():raise ValueError(job)
            print(group,job,flush=True)
            (folder/"job").write_text(job+"\n")
        else:
            job=remote_command("cat submitted")
            if not job.isdigit():raise ValueError(job)
            lines=remote_command("sacct -nXP -j "+job+" -o JobID,State,ElapsedRaw,AllocCPUS,Start,End,ExitCode")
            records={row[0]:row for row in csv.reader(lines.splitlines(),delimiter="|") if row and row[0]}
            reports=remote_command("for t in "+job+"_[0-9]*.txt; do if test -f \"$t\"; then echo FILE=$t;head -n 1 \"$t\";grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt|^resource ' \"$t\"|tail -4;fi;done")
            files={p.splitlines()[0]:p.splitlines()[1:] for p in reports.split("FILE=")[1:]}
            data=[]
            for item in manifest:
                number=job+"_"+item["index"]
                _,state,elapsed,cpus,start,end,rc=records.get(number,[number,"PENDING","0","0","","",""])
                output=files.get(number+".txt",[])
                s=re.sub(r"\x1b\[[0-9;]*[a-zA-Z]","","\n".join(output))
                pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",s)
                counts=re.search(r"Core-0 instrCnt = ([0-9,]+), cycleCnt = ([0-9,]+)",s)
                usage=re.search(r"resource ([0-9.]+) ([0-9]+)",s)
                if state=="COMPLETED":
                    if not (counts and pc and output[0]==item["name"] and "Difftest enabled" in s and usage and int(pc[1],16)==int(item["ok_pc"],16)):
                        raise ValueError(number,s[-400:])
                    ins,cycles=[int(v.replace(",","")) for v in counts.groups()]
                    if ins!=int(item["instructions"])+6:raise ValueError(number,ins,item)
                    (here/(item["name"]+"-whu.txt")).write_text(s+"\n",encoding="utf8")
                data.append(dict(job=number,name=item["name"],state=state,start=start,end=end,elapsed_s=elapsed,
                           allocation_h=round(int(elapsed)*int(cpus)/3600,5),verified=int(state=="COMPLETED"),
                           instructions=ins if state=="COMPLETED" else "",cycles=cycles if state=="COMPLETED" else "",
                           peak_kib=usage[2] if usage else ""))
                print(number,item["name"],state,data[-1]["cycles"])
            with (here/f"whu-{group}-results.csv").open("w",newline="") as f:
                writer=csv.DictWriter(f,fieldnames=list(data[0]));writer.writeheader();writer.writerows(data)
if __name__=="__main__":
    for part in sys.argv[2:]:run(part,sys.argv[1])
