"""Read the existing WHU jobs. Do not alter or submit jobs."""
import csv
from io import StringIO
from pathlib import Path
import re
import paramiko

here = Path(__file__).resolve().parent
info = Path("D:/Desktop/超算/武大超算/超算.txt").read_text(encoding="utf-8-sig")

def setting(name):
    return re.search(name+r"：([^；\s]+)", info)[1]

with paramiko.SSHClient() as ssh:
    ssh.load_host_keys(str(Path.home()/".ssh/known_hosts"))
    ssh.connect(setting("登录节点"), username=setting("用户名"), password=setting("密码"),
                allow_agent=False, look_for_keys=False, timeout=10)
    def read(command):
        _, stdout, stderr = ssh.exec_command("cd /project/$USER/gemwhu_decode_20261211 && "+command)
        return stdout.read().decode().strip()

    stamp=read("date -Iseconds")
    attempts=read("sacct --duplicates -XnP -j 5083919,5085257 -o JobID,State,Start,End,ElapsedRaw,AllocCPUS,ExitCode")
    with (here/"allocations.csv").open("w",newline="") as out:
        writer=csv.writer(out)
        writer.writerow("observed job state start end seconds cpus exit core_hours".split())
        for fields in csv.reader(StringIO(attempts),delimiter="|"):
            writer.writerow([stamp,*fields,round(int(fields[4])*int(fields[5])/3600,4)])
    bos_dir="../gemwhu_final17_bos_20261212"
    bos_jobs=read("squeue -hr -j 5083919 -o '%i|%T'; sacct -XnP -j 5083919 -o JobID,State")
    state=dict(line.split("|",1) for line in bos_jobs.splitlines() if "|" in line)
    bos=[]
    with (here.parent/"17/bos17.csv").open() as cases17:
        for i,case in enumerate(csv.DictReader(cases17)):
            job=f"5083919_{i}"
            report=read(f"cd {bos_dir}; if test -f bos-{job}.txt; then grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt|ABORT|Assertion' bos-{job}.txt | tail -8; fi")
            report=re.sub(r"\x1b\[[0-9;]*[A-Za-z]","",report)
            pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",report)
            counts=re.search(r"instrCnt\s*=\s*([0-9,]+),\s*cycleCnt\s*=\s*([0-9,]+)",report)
            passed=bool(state.get(job)=="COMPLETED" and "Difftest enabled" in report and pc and
                        int(pc[1],16)==int(case["ok_pc"],16) and counts)
            if report:
                (here.parent/"17"/(case["method"]+"-rtl.txt")).write_text(report+"\n",encoding="utf8")
            bos.append(dict(observed=stamp,job=job,method=case["method"],state=state.get(job,"unknown"),
                            verified=int(passed),cycles=counts[2].replace(",","") if passed else "",
                            instructions=counts[1].replace(",","") if passed else ""))
    with (here.parent/"17/bos-status.csv").open("w",newline="") as out:
        write=csv.DictWriter(out,fieldnames=list(bos[0]))
        write.writeheader()
        write.writerows(bos)
    bos_dir="../gemwhu_stream20_20261212"
    bos_jobs=read("sacct -XnP -j 5085257 -o JobID,State")
    state=dict(line.split("|",1) for line in bos_jobs.splitlines() if "|" in line)
    started=read(f"cd {bos_dir}; grep -xE 'full|segment' stream-5085257.txt").splitlines()
    bos=[]
    with (here.parent/"20/bos20.csv").open() as cases17:
        for i,case in enumerate(csv.DictReader(cases17)):
            job="5085257"
            name=case["method"]
            status=state.get(job,"unknown")
            if name=="full" and "segment" in started:
                status="COMPLETED"
            elif status=="RUNNING" and name not in started:
                status="WAITING"
            report=read(f"cd {bos_dir}; if test -f {name}-{job}.txt; then grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt|ABORT|Assertion' {name}-{job}.txt | tail -8; fi")
            report=re.sub(r"\x1b\[[0-9;]*[A-Za-z]","",report)
            pc=re.search(r"HIT GOOD TRAP at pc = (0x[0-9a-fA-F]+)",report)
            counts=re.search(r"instrCnt\s*=\s*([0-9,]+),\s*cycleCnt\s*=\s*([0-9,]+)",report)
            passed=bool(status=="COMPLETED" and "Difftest enabled" in report and pc and
                        int(pc[1],16)==int(case["ok_pc"],16) and counts)
            if report:
                (here.parent/"20"/(case["method"]+"-rtl.txt")).write_text(report+"\n",encoding="utf8")
            bos.append(dict(observed=stamp,job=job,method=case["method"],state=status,
                            verified=int(passed),cycles=counts[2].replace(",","") if passed else "",
                            instructions=counts[1].replace(",","") if passed else ""))
    with (here.parent/"20/bos-status.csv").open("w",newline="") as out:
        write=csv.DictWriter(out,fieldnames=list(bos[0]))
        write.writeheader()
        write.writerows(bos)
    cases=list(csv.DictReader(StringIO(read("cat cases.csv"))))
    jobs=dict(line.split("|",1) for line in read("sacct -XnP -j 5066162 -o JobID,State").splitlines())
    records=[]
    for i,c in enumerate(cases):
        job=f"5066162_{i}"
        case=c["variant"]
        folder="decode/"+case
        cycles,instr,count,tokens=next(csv.reader([read(f"tail -1 {folder}/progress.csv")]))
        status=read(f"cd {folder}; grep -aE 'Difftest enabled|HIT GOOD TRAP|Core-0 .*instrCnt' emulator.txt | tail -5")
        final=read(f"cd {folder}; if test -s result.csv; then cat result.csv; fi")
        n=int(c["nemu_instructions"])
        rec=dict(observed=stamp,job=job,variant=case,state=jobs.get(job,"unknown").split(" by ")[0],
                 progress_cycles=cycles,progress_instructions=instr,stored=count,tokens=tokens,
                 expected_pc=c["ok_pc"],diff_marker=int("Difftest enabled" in status),
                 nemu_total=n,nemu_per_output=n/5,final_cycles="",verified=0)
        if final:
            result=next(csv.DictReader(StringIO(final)))
            (here/(case+".txt")).write_text(status+"\n"+final+"\n",encoding="utf8")
            if (rec["state"]=="COMPLETED" and rec["diff_marker"] and
                "HIT GOOD TRAP at pc = "+c["ok_pc"] in status and result["word_match"]=="1"
                and result["token_ids"]==c["token_ids"]=="9038,2501,263,931,29892"):
                rec.update(verified=1,final_cycles=result["cycles"])
        records.append(rec)

with (here/"jobs.csv").open("w",newline="") as f:
    writer=csv.DictWriter(f,fieldnames=list(records[0]))
    writer.writeheader()
    writer.writerows(records)

