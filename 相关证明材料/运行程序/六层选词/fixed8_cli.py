"""Build one RV64GCV Linux executable containing the six layers, BPE and exact output head."""
from pathlib import Path
import argparse
import struct
import shutil
import subprocess
import sys
import tempfile

import fixed8_model as model
from fixed8_select import arrange,route_header
from fixed8_linux import linux_source


def write_tokenizer(kit,tmp,assembly):
    sys.path.insert(0,str(kit/"runtime/python"))
    import sentencepiece as sp
    tok=sp.SentencePieceProcessor(model_file=str(kit/"runtime/tokenizer.model"))
    regular=range(259,tok.get_piece_size())
    pieces=[tok.decode([0]).encode(),b"",b""]+[bytes([i]) for i in range(256)]
    pieces.extend(tok.id_to_piece(i).replace("▁"," ").encode() for i in regular)
    order=sorted(regular,key=pieces.__getitem__)
    ranks={v:i for i,v in enumerate(sorted({tok.get_score(i) for i in regular},reverse=True))}
    priority=[0]*259+[ranks[tok.get_score(i)] for i in regular]
    offsets=[0]
    for word in pieces:offsets.append(offsets[-1]+len(word))
    arrays={"bytes":b"".join(pieces),"offset":struct.pack("<32001I",*offsets),
            "order":struct.pack("<31741H",*order),"rank":struct.pack("<32000H",*priority)}
    for key,data in arrays.items():
        name="text_"+key+"24"
        (tmp/(name+".bin")).write_bytes(data)
        assembly.write(f'.balign 4\n.globl {name}\n{name}:\n.incbin "{name}.bin"\n')
    print("分词表",len(pieces),"项，",sum(map(len,arrays.values())),"B")
    return max(map(len,pieces))


def source_tree(kit,tmp,dest,length):
    here=Path(__file__).resolve().parent
    dest.mkdir(parents=True,exist_ok=True)
    for name in ("infer.c","route24.h","model.h","weights.S"):
        shutil.copyfile(tmp/name,dest/name)
    for part in tmp.glob("*.bin"):shutil.copyfile(part,dest/part.name)
    for name in ("fixed8_linux.c","fixed8_cli.h","fixed8_reuse.h","fixed8_select.h","fixed8_short.h",
                 "fixed8_tail.h","fixed8_tail_data.h","fixed8_compact.h","fixed8_portable.h",
                 "fixed8_tile.h","fixed8_compact_pair.h","fixed8_layout.py"):
        shutil.copyfile(here/name,dest/name)
    for pattern in ("ggml/**/*.h","ggml/src/ggml-quants.c","q8/**/*.h","selection/prefix_sections.h","shared_weights/*.h"):
        for part in (kit/"source").glob(pattern):
            target=dest/part.relative_to(kit/"source")
            target.parent.mkdir(exist_ok=True,parents=True)
            shutil.copyfile(part,target)
    makefile=(here/"fixed8_cli.mk").read_text().replace("@MAX@",str(length))
    (dest/"Makefile").write_text(makefile)


def add_pair(code):
    """Share two positions only when the packed scales and the vector length allow it."""
    code=code.replace("static void forward_layers(int pos,",'''#if defined(FIXED8_AUTO) && FIXED8_NORMAL && !defined(FIXED8_SINGLE)
#define FIXED8_COMPACT_PAIR
#define FIXED8_PACK 5
#define COMPACT_BIAS
#include "fixed8_tile.h"
#undef COMPACT_BIAS
#undef FIXED8_PACK
#endif
static void forward_layers(int pos,''',1)
    code=code.replace("        const struct layer *w = &layers[index];",'''#ifdef FIXED8_COMPACT_PAIR
        if (batch==2 && __riscv_vlenb()==16) {
            layer2x2(index,pos,dot);
            continue;
        }
#endif
        const struct layer *w = &layers[index];''',1)
    code=code.replace("    for (int pos = 0; pos < input_count26;) {",'''#ifdef FIXED8_COMPACT_PAIR
    const int prompt_batch = __riscv_vlenb()==16 ? 2 : PROMPT_BATCH;
#else
    const int prompt_batch = PROMPT_BATCH;
#endif
    for (int pos = 0; pos < input_count26;) {''',1)
    code=code.replace('remaining < PROMPT_BATCH ? remaining : PROMPT_BATCH','remaining < prompt_batch ? remaining : prompt_batch')
    return code.replace('input_count26 < PROMPT_BATCH ? input_count26 : PROMPT_BATCH','input_count26 < prompt_batch ? input_count26 : prompt_batch')


def build(kit,prefix,output,source=None):
    sys.path.insert(0,str(kit))
    with tempfile.TemporaryDirectory() as temp:
        tmp=Path(temp)
        offsets,_=model.make_weights(kit,tmp,"route-packet",arrange)
        model.prepare(tmp,"stories-rvv",offsets,prefix,"route-packet")
        route_header(kit,tmp)
        linux_source(tmp,trace=False)
        infer=tmp/"infer.c"
        code=infer.read_text().replace('#include "fixed8_reuse.h"',
            '#include "fixed8_reuse.h"\n#ifdef FIXED8_PORTABLE\n#include "fixed8_portable.h"\n#endif')
        original="    project_rows4(out,weight,x,columns/QK8_0,rows);"
        code=code.replace(original,"#ifdef FIXED8_PORTABLE\n"+original.replace("project_rows4","project_compact")+
                          "\n#else\n"+original+"\n#endif",1)
        infer.write_text(add_pair(code))
        header=tmp/"model.h"
        header.write_text(header.read_text().replace("extern const int prompt_tokens[];",
                                                    "static int prompt_tokens[PROMPT_COUNT];"))
        start,end=offsets["coarse17"],offsets["factor17"]
        with (tmp/"weights.bin").open("rb") as data:
            data.seek(start)
            old=data.read(end-start)
        compact=b"".join(old[i+2:i+34] for i in range(0,len(old),34))
        (tmp/"coarse-short.bin").write_bytes(compact)
        with (tmp/"weights.S").open("w") as asm:
            asm.write('.section .rodata.model,"a",@progbits\n.balign 64\nweight_image:\n')
            asm.write(f'''#ifdef FIXED8_SHORT
#ifdef FIXED8_PORTABLE
.incbin "weights-packed.bin",0,{start}
#else
.incbin "weights.bin",0,{start}
#endif
.incbin "coarse-short.bin"
.incbin "weights.bin",{end}
#define SAVED24 {end-start-len(compact)}
#else
.incbin "weights.bin"
#define SAVED24 0
#endif
''')
            for k,v in offsets.items():
                if k!="prompt_tokens":
                    delta=" - SAVED24" if v>=end else ""
                    asm.write(f".globl {k}\n.set {k}, weight_image + {v}{delta}\n")
            length=write_tokenizer(kit,tmp,asm)
        src=tmp/"src"
        source_tree(kit,tmp,src,length)
        if source:shutil.copytree(src,source,dirs_exist_ok=True)
        subprocess.run(["make","-s","GCC="+str(prefix)+"gcc"],cwd=src,check=True)
        shutil.copyfile(src/"gemwhu-rvv",output)
    output.chmod(0o755)
    print(output.name,output.stat().st_size,"B，Linux RV64GCV 静态程序")


if __name__=="__main__":
    p=argparse.ArgumentParser(description="从六层运行包编译单文件 Linux RV64GCV 续写程序")
    p.add_argument("--kit",type=Path,default=Path(__file__).resolve().parent)
    p.add_argument("--prefix",default="riscv-none-elf-")
    p.add_argument("--out",type=Path,default=Path("gemwhu-rvv"))
    p.add_argument("--source",type=Path,help="另存直接用 Make 编译的 C 源码、模型和分词表")
    a=p.parse_args()
    build(a.kit.resolve(),a.prefix,a.out.resolve(),a.source)
