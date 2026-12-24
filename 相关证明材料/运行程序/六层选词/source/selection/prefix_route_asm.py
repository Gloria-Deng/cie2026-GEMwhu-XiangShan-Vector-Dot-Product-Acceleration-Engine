"""Choose one of the exact scans from a common 224-coordinate section."""
import struct


def routed(sections, route, ahead, loops):
    raw, extra, shifts, merged = route
    rules = {name:(key, val, shift) for name,key,val,shift in raw}
    width, common = sections[0]
    remaining = sum(g for n,g in sections[1:])
    body = loops([(width,common,width)],ahead,0,merged)
    body.extend(["vfredmax.vs v9,v10,v10","vfmv.f.s ft4,v9"])

    def dispatch(node):
        feature,threshold,shift = rules[node]
        if not feature:
            body.append(f"j .Lscan{shifts.index(int(shift))}")
            return
        k = int(feature[1:])
        offset = 12*(k//32-1)
        code = struct.unpack("<I",struct.pack("<f",float(threshold)))[0]
        body.extend([f"li t0,{code}","fmv.w.x ft1,t0",f"flw ft2,{offset}(a5)"])
        if feature.startswith("p"):
            body.extend(["fmul.s ft3,ft1,ft2","fle.s t0,ft4,ft3"])
        else:
            body.extend([f"flw ft3,{offset+4}(a5)","fmul.s ft3,ft1,ft3","fle.s t0,ft2,ft3"])
        body.append(f"beqz t0,.L{node}R")
        dispatch(node+"L")
        body.append(f".L{node}R:")
        dispatch(node+"R")

    dispatch("root")
    for ix, shift in enumerate(shifts):
        body.append(f".Lscan{ix}:")
        if ix: body.extend([f"li t0,{(32 if merged else 64)*remaining*ix}","add a2,a2,t0"])
        plan=[(max(64,min(n+shift,224)),g,min(n+extra,224)) for n,g in sections[1:]]
        body.extend(loops(plan,ahead,common,merged))
        if ix != len(shifts)-1:body.append("j .Lscan_done")
    body.append(".Lscan_done:")
    return body
