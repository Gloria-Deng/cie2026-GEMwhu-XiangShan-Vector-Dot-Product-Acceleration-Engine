"""Distribute interactive and reference images with shared weights stored once."""
import csv
import mmap
import os
import re
import shutil
import tarfile
import time
from pathlib import Path
from zipfile import ZipFile, ZIP_DEFLATED
import psutil

here=Path(__file__).resolve().parent
root=Path(os.environ.get("GEMWHU_ASSETS",(Path(__file__).resolve().parents[2]/"本机依赖")))


def original_files(name):
    current=root/name
    if current.is_dir():return current
    raise FileNotFoundError(current)


work=original_files("gemwhu-final20")
assets=original_files("gemwhu-selection-202612")
dest=here/"GEMwhu_六层按输入选词.zip"
programs=("ellipsoid","four-packet","sections-packet","sections-rvv","route-packet","route-rvv",
          "full-q8","route-pairs")
images={key:work/("live160-"+key) for key in programs}
images["full"]=work/"first20-hint666soft"
for key in ("first","serial","paired","reject-serial","reject-paired"):
    images[key]=work/("prefix160_route_four_packet-"+key)


def contest(z,repo):
    data=repo/"赛题工程"
    timing=here.parent/"24"
    z.write(timing/"fixed8_core.py","fixed8_core.py")
    config=timing/"fixed8-current-core.csv"
    z.write(config,"runtime/contest/"+config.name)
    with config.open(encoding="utf8") as fp:
        for entry in csv.DictReader(fp):
            z.write(timing/entry["source"],"runtime/contest/"+entry["source"])
            for suffix in (".S",".bin"):
                name=entry["name"]+suffix
                z.write(data/"programs"/name,"runtime/contest/"+name)
    patch=data/"rtl/xiangshan-patch/vdot.patch"
    files=[patch,data/"source_revisions.csv",data/"nemu/apply_nemu_patch.py",
           data/"experiments/vdot_issue/configure.py",
           data/"nemu/cosim/run_image.c",data/"nemu/cosim/probe_offsets.c",
           data/"applications/q8_gemv/qkv_batch/outer4/install_outer4.py",
           data/"rtl/chisel/vdot/vdot/src/vdot/VDotAccUnit.scala",
           timing/"fixed8_reference.sh"]
    for file in files:
        target="source/contest/"+file.name
        if file.suffix in (".sh",".patch"):
            z.writestr(target,file.read_bytes().replace(b"\r\n",b"\n"))
        else:z.write(file,target)
    with z.open("source/contest/upstream.tar","w") as raw, tarfile.open(fileobj=raw,mode="w|") as tar:
        tar.add(data/"sources/NEMU",arcname="NEMU")
        xs=data/"sources/XiangShan"
        for name in ["LICENSE",*re.findall(r"^--- a/(.+)$",patch.read_text(encoding="utf8"),re.M)]:
            tar.add(xs/name,arcname="XiangShan/"+name)


def include_core(z):
    repo=here.parents[1]
    kit=next(p for parent in (repo,repo.parent)
             for p in parent.glob("本机依赖/共用工具/codex-gemwhu-07/kunshan-portable"))
    lab=root/"gemwhu-final23/lab23"
    if (kit/"nemu.so").read_bytes()!=(work/"nemu.so").read_bytes():raise ValueError("NEMU")
    z.write(lab/"competition.bin","runtime/competition.bin")
    z.write(lab/"competition.dis","source/competition.dis")
    timing=here.parent/"24"
    contest(z,repo)
    for name in ("fixed8_qkv.py","fixed8_qkv.c","fixed8_schedule.py","fixed8_schedule.h","fixed8_reuse.h"):
        z.write(timing/name,name)
    for name in ("fixed8_model.py","fixed8_cluster.py","fixed8_head.py","fixed8_head.c","fixed8_tile.py","fixed8_tile.h",
                 "fixed8_rollout.py","fixed8_proposal.py","fixed8_history.py","fixed8_history.h","fixed8-cosim_layout.h","fixed8_full_scores.c",
                 "fixed8_tail.py","fixed8_tail.h","fixed8_tail_data.h","fixed8_short.py","fixed8_short.h","fixed8_short_story.py",
                 "fixed8_pair.py","fixed8_panel.h",
                 "fixed8_compact.py","fixed8_compact.h","fixed8_compact_model.py","fixed8_compact_pair.h",
                 "fixed8_layout.py","fixed8_portable.h",
                 "fixed8_select.py","fixed8_select.h","fixed8_linux.py","fixed8_linux.c"):
        z.write(timing/name,name)
    for name in ("fixed8_cli.py","fixed8_cli.h","fixed8_cli.mk","fixed8_cli_pack.py",
                 "fixed8_cli_check.py","fixed8-stories-nemu.csv","fixed8-tail-stories.csv","fixed8-linux-example.csv","标准RVV续写.md"):
        z.write(timing/name,name)
    z.write(timing/"fixed8-stories-rvv-linux","runtime/fixed8-model/stories-rvv-linux")
    for key in ("rvv","vdot8","reuse4-rvv","reuse4-vdot8",
                "vocab-rvv","vocab-vdot8","distinct-rvv","distinct-vdot8",
                "select-rvv","select-vdot8","select2-vdot8","stories-rvv","stories-vdot8",
                "compact-overlap-vdot8","compact-overlap512-vdot8","compact-rvv512-rvv","compact-move-vdot8","compact-rotate-vdot8","compact-packed-vdot8",
                "compact-overlap-old-vdot8","compact-overlap-story-vdot8","compact-rvv","compact-story-rvv",
                "compact-portable-rvv","compact-portable-story-rvv",
                "compact-rvv512-story-rvv","compact-overlap512-story-vdot8",
                "compact-bias-vdot8","compact-rvvbias-rvv","compact-bias512-vdot8","compact-rvvbias512-rvv",
                "compact-bias-story-vdot8","compact-rvvbias-story-rvv"):
        for ext in (".bin","-program.csv"):
            z.write(timing/("fixed8-model-"+key+ext),"runtime/fixed8-model/"+key+ext)
    for program in ("programs.csv","compare-programs.csv","compare-rvv.bin","compare-vdot8.bin",
                    "affine-programs.csv","affine-rvv.bin","affine-vdot8.bin","select-rvv.bin","select-vdot8.bin","distinct-rvv.bin",
                    "distinct-vdot8.bin","vocab-rvv.bin","vocab-vdot8.bin"):
        z.write(timing/("fixed8-head-"+program),"runtime/fixed8-head/"+program)
    for stage in ("head","first"):
        base="fixed8-short-"+stage+"-"
        folder="runtime/fixed8-short/"+stage+"/"
        table=timing/(base+"programs.csv")
        z.write(table,folder+"programs.csv")
        with table.open(encoding="utf8") as source:
            for item in csv.DictReader(source):
                name=item["method"]
                if not name.startswith("original"):
                    z.write(timing/(base+name+".bin"),folder+name+".bin")
    for suffix in (".bin","-program.csv"):
        z.write(timing/("fixed8-short-story"+suffix),"runtime/fixed8-short/story"+suffix)
    for name in ("count","scores"):
        z.write(timing/f"fixed8-{name}-x86_64.bin","runtime/fixed8-rollout/"+name)
    for source in ("fixed8-rollout-steps.csv","fixed8-rollout-queries.q8"):
        z.write(timing/source,"runtime/fixed8-rollout/"+source)
    for ext in (".bin","-program.csv"):
        for label in ("pairs","mixed24","mixed16","mixed8"):
            program=label+"-vdot8"+ext
            z.write(timing/("fixed8-history-"+program),"runtime/fixed8-rollout/"+program)
        for stem in ("shared-vdot8","compare-vdot8","block32-shared-vdot8","block32-compare-vdot8",
                     "compact-shared-vdot8","compact-compare-vdot8",
                     "compact512-shared-vdot8","compact512-compare-vdot8",
                     "compact512-shared-rvv","compact512-compare-rvv",
                 "bias512-compare-vdot8","bias512-compare-rvv"):
            program=stem+ext
            z.write(timing/("fixed8-rollout-"+program),"runtime/fixed8-rollout/"+program)
        for isa in ("rvv","vdot8"):
            program="affine-"+isa+ext
            z.write(timing/("fixed8-tile-"+program),"runtime/fixed8-tile/"+program)
    for method in ("group","tile","guess"):
        for ext in (".bin","-program.csv"):
            program=method+"-vdot8"+ext
            z.write(timing/("fixed8-rollout-"+program),"runtime/fixed8-rollout/"+program)
        for isa in ("rvv","vdot8"):
            for ext in (".bin","-program.csv"):
                program=f"{method}-{isa}{ext}"
                z.write(timing/("fixed8-tile-"+program),"runtime/fixed8-tile/"+program)
    for isa in ("rvv","vdot8"):
        for suffix in (".bin","-program.csv"):
            program="block32-"+isa+suffix
            z.write(timing/("fixed8-tile-"+program),"runtime/fixed8-tile/"+program)
    programs=timing/"fixed8-qkv-programs.csv"
    z.write(programs,"runtime/qkv/programs.csv")
    with programs.open(encoding="utf8") as f:
        for item in csv.DictReader(f):
            file=item["method"]+".bin"
            z.write(timing/("fixed8-qkv-"+file),"runtime/qkv/"+file)
    z.write(timing/"fixed8_timing.py","fixed8_timing.py")
    for d in ("fixed8-november","fixed8-december"):
        for file in sorted((timing/d).glob("fixed8-timing*")):
            z.write(file,d+"/"+file.name)
    testdir=repo/"赛题工程/experiments/throughput/measured_20261103/programs"
    config=timing/"fixed8-november/fixed8-timing-programs.csv"
    z.write(config,"runtime/timing/programs.csv")
    with config.open(encoding="utf8") as fp:
        for entry in csv.DictReader(fp):
            for suffix in (".bin",".S"):
                name=entry["name"]+suffix
                z.write(testdir/name,"runtime/timing/"+name)
    for name in ("compare.S","compare.ld","build.sh"):
        z.write(here.parent/"23/lab23"/name,"source/"+name)
    for name in ("XiangShan.LICENSE","DiffTest.LICENSE","YunSuan.LICENSE","ChiselAIA-LICENSE",
                 "ChiselIOPMP-LICENSE","RocketChip-LICENSE.Berkeley","hardfloat-LICENSE","zlib.LICENSE"):
        z.write(repo/"赛题工程/licenses"/name,"licenses/"+name)
    z.write(root/"gemwhu-final26/verilator-copyright","licenses/verilator-copyright")
    with (kit/"emu").open("rb") as f, mmap.mmap(f.fileno(),0,access=mmap.ACCESS_READ) as data:
        with z.open("runtime/emu","w") as out:
            start=0
            paths=(rb"/project/[^\0\r\n]{1,128}?(?=/verilator/share/verilator/include/verilated)"
                   rb"|/tmp02/[^/\0\r\n]+(?=/gemwhu-outer4-07-20261127/core-5cpu-fixed)")
            for m in re.finditer(paths,data):
                while start<m.start():
                    end=min(start+1048576,m.start())
                    out.write(data[start:end])
                    start=end
                out.write(b".".ljust(len(m[0]),b"/"))
                start=m.end()
            data.seek(start)
            shutil.copyfileobj(data,out,1048576)


def model_sources(z):
    apps=here.parents[1]/"赛题工程/applications"
    def copy(folder,subdir,names):
        for file in names.split():z.write(folder/file,"source/"+subdir+file)
    z.write(here/"live224_build.py","live224_build.py")
    z.write(here/"live224-flags.csv","source/live224-flags.csv")
    z.write(root/"gemwhu-final26/llama-77026f6e-LICENSE","licenses/llama-77026f6e-LICENSE")
    z.write(apps/"gemm/baremetal/start.S","source/start.S")
    z.write(apps/"q8_gemv/transformer_layer/link.ld","source/link.ld")
    copy(work/"llama/ggml","ggml/","""include/ggml-alloc.h include/ggml-backend.h include/ggml-cpu.h
        include/ggml.h include/gguf.h src/ggml-common.h src/ggml-impl.h src/ggml-quants.c src/ggml-quants.h
        src/ggml-cpu/quants.h src/ggml-cpu/ggml-cpu-impl.h src/ggml-cpu/simd-mappings.h
        src/ggml-cpu/arch/riscv/quants.c""")
    copy(apps/"q8_gemv","q8/","""vdot_q8.h qkv_batch/qkv.c qkv_batch/qkv.h qkv_batch/qkv_dispatch.c
        qkv_batch/measured_128868695/qkv_profile.h transformer_layer/sequence/infer.c
        transformer_layer/sequence/attention_integer.h llama-cpp-riscv-q8.patch""")
    copy(here.parent/"17","17/","""ellipsoid.h radius.h radius_solo.h split.h prefix160.h prefix_sections.h
        prefix_sections_asm.py prefix_route_asm.py prefix_asm.py prefix_packet.py prefix_portable.py
        prefix_route.py prefix_route_export.py prefix-route-rule-32.csv prefix-route-validation.csv""")
    copy(here.parent/"18","18/","""pairs_decode.h unseen.csv unseen-route.csv history-predicted.csv
         history-pairs.bin history-mixed24.bin history-mixed16.bin history-mixed8.bin""")
    copy(work/"live160-route-pairs","18/","pairs18.h")
    copy(here.parent/"20","20/","batch.h ffn20.h outer20.h prefill.h silu.h stripe.h")
    for key,folder in images.items():
        copy(folder,"model/"+key+"/","model.h outer.S weights.S")


def split(folder):
    binary=(folder/"f32_dot.bin").read_bytes()
    weights=(folder/"weights.bin").read_bytes()
    start=binary.index(weights[:128])
    if binary[start:]!=weights:raise ValueError(folder)
    addresses=sorted({int(a) for a in re.findall(r"weight_image \+ (\d+)",(folder/"weights.S").read_text())})
    boundaries=[0,*[start+a for a in addresses],len(binary)]
    for lo,hi in zip(boundaries,boundaries[1:]):
        yield binary[lo:hi]


def pack():
    start=time.monotonic()
    seen={}
    rows=[]
    with (here/"live224-fixed-addresses.csv").open(encoding="utf8") as fp:
        fixed={r["method"]:r for r in csv.DictReader(fp)}
    pending=dest.with_suffix(".zip.tmp")
    with ZipFile(pending,"w",compression=ZIP_DEFLATED) as z:
        include_core(z)
        z.writestr("现场复现.cmd",(here/"live224_demo.cmd").read_text(encoding="ascii").replace("\n","\r\n"))
        for file in sorted((here/"live224-head").iterdir()):
            if file.is_file():z.write(file,"live224-head/"+file.name)
        for file in ("live224_weights.py","live224_head.py","live224_scores.py","live224_ggml.cpp",
                     "live224_layers.py","live224_layer_compare.py",
                     "live224-tensors.csv","live224-gguf-header.bin","live224-head-symbols.txt",
                     "live160.py","live224.py","live224_check.py","live224_verify.py","live224_core.py",
                     "live160-cases.csv","live224-verify.csv","live224-ending.txt","六层按输入选词.md"):
            if file.endswith(".md"):
                guide=(here/file).read_text(encoding="utf8")
                z.writestr("README.md",guide.replace("(../24/标准RVV续写.md)","(标准RVV续写.md)"))
            else:
                z.write(here/file,file)
        for key,folder in images.items():
            names=[]
            added=total=0
            for piece in split(folder):
                total+=len(piece)
                if piece not in seen:
                    name=f"part{len(seen):03d}.bin"
                    seen[piece]=name
                    z.writestr("runtime/parts/"+name,piece)
                    added+=len(piece)
                names.append(seen[piece])
            z.writestr("runtime/"+key+"/parts.txt","\n".join(names)+"\n")
            for file in ("programs.csv","offsets.txt" if key in programs else "prompt.txt"):
                z.write(folder/file,"runtime/"+key+"/"+file)
            if key in fixed:
                locations="".join(f"{fixed[key][s]} {t} {s}\n" for s,t in
                                  (("keys","b"),("values","b"),("prompt_tokens","R")))
                if key=="full":
                    locations+=(here.parent/"24/fixed8-qkv-symbols.txt").read_text(encoding="ascii")
                z.writestr("runtime/"+key+"/offsets.txt",locations)
            rows.append(dict(method=key,image_bytes=total,new_bytes=added,shared_bytes=total-added,parts=len(names)))
        z.write(here.parents[1]/"赛题工程/licenses/NEMU-LICENSE","licenses/NEMU-LICENSE")
        z.write(root/"gemwhu-final26/sentencepiece-LICENSE","licenses/sentencepiece-LICENSE")
        z.write(work/"nemu.so","runtime/nemu.so")
        z.write(assets/"delivery-09/runtime/run_image","runtime/run_image")
        z.write(assets/"heldout-outer4/tokenizer.model","runtime/tokenizer.model")
        for file in ("__init__.py","_version.py","_sentencepiece.cpython-312-x86_64-linux-gnu.so"):
            z.write(assets/"heldout-outer4/python/sentencepiece"/file,"runtime/python/sentencepiece/"+file)
        model_sources(z)
        z.write(here/"live160_build.sh","source/live160_build.sh")
    del seen
    with ZipFile(pending) as z:
        for key,folder in images.items():
            listing=z.read("runtime/"+key+"/parts.txt").decode().splitlines()
            with (folder/"f32_dot.bin").open("rb") as original:
                for name in listing:
                    data=z.read("runtime/parts/"+name)
                    if original.read(len(data))!=data:raise ValueError(key,name)
                if original.read(1):raise ValueError(key,"程序长度不同")
    for path,items in (("live224-storage.csv",rows[:len(programs)]),("live224-core-storage.csv",rows[len(programs):])):
        with (here/path).open("w",newline="") as f:
            writer=csv.DictWriter(f,rows[0])
            writer.writeheader()
            writer.writerows(items)
    pending.replace(dest)
    print(dest.name,dest.stat().st_size,"bytes",sum(r["image_bytes"] for r in rows),
          "before",sum(r["new_bytes"] for r in rows),"shared layout",
          round(time.monotonic()-start,3),"seconds",psutil.Process().memory_info().peak_wset//1024,"KiB")


if __name__=="__main__":pack()
