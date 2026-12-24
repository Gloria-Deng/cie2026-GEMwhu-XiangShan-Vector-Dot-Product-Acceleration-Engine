from nemu import *
root=out
scratch=root/"broadcast"
scratch.mkdir(exist_ok=True)
os.chdir(scratch)
for name in ["vocab.bin","wide.weights","scales.bin","inputs.bin"]:
    if not Path(name).exists(): os.link(root/name,name)
chosen=[i for i,r in enumerate(rows) if (r["case"],r["context"]) in
        [("bos16","1"),("story65","110"),("story65","124")]]
with (src/"broadcast.csv").open("w",newline="") as f:
    w=csv.writer(f)
    w.writerow("method case context id score_bits groups instructions stack".split())
    for name,flags in [("broadcast",["-DBROADCAST17"]),("maxreg",["-DMAX17","-fno-math-errno"]),
                       ("both",["-DBROADCAST17","-DMAX17","-fno-math-errno"])]:
        names[10]=name
        sym=build(10,extra=flags)
        for i in chosen: w.writerow(measure(10,sym,i))

