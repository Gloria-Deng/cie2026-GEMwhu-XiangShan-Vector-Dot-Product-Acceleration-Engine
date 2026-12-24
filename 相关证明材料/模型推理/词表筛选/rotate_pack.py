"""Materialize the rotated index and the original Q8_0 rows with a single consistent permutation."""
from rotate_rows import smol
from lane_order import folder,n,np,here,save,usage
from domain_fit import unpack,widths
from balanced import tile
def export():
    order=np.fromfile(folder/"rotated.bin","<u2")
    inv=np.argsort(order).astype("<u2")
    dest=folder/"rotated"
    dest.mkdir(exist_ok=True)
    if not np.array_equal(order[inv],np.arange(n)):raise ValueError("vocabulary")
    order.tofile(dest/"logical.bin");inv.tofile(dest/"physical.bin")
    tr,code,s,info,guards=unpack("had256")
    d,q=smol()
    with (dest/"q8.q").open("wb") as codes,(dest/"q8.d").open("wb") as scales:
        for j in range(0,n,1024):
            take=order[j:j+1024]
            tile(q[take]).tofile(codes)
            d[take].reshape(-1,4,18).transpose(0,2,1).astype("<f4").tofile(scales)
    tile(tr[1]).tofile(dest/"basis.q")
    tr[0].reshape(-1,4,18).transpose(0,2,1).astype("<f4").tofile(dest/"basis.d")
    for name,lo,hi in (("head",0,256),("part",256,384),("end",384,512)):
        with (dest/(name+".q")).open("wb") as f:
            for j in range(0,n,1024):tile(code[order[j:j+1024],lo:hi]).tofile(f)
        np.stack([s[order].reshape(-1,4),info[hi][0][order].reshape(-1,4)],1).astype("<f4").tofile(dest/(name+".meta"))
    np.asarray([*guards,*[v for k in widths for v in info[k][1:]]],"<f8").tofile(dest/"parameters")
    row=dict(layout="had256",rows=len(q),qid_bytes=order.nbytes+inv.nbytes,
        vocab_bytes=sum((dest/k).stat().st_size for k in ["q8.q","q8.d"]),
        index_bytes=sum((dest/k).stat().st_size for k in ["basis.q","basis.d","parameters",
                         "head.q","head.meta","part.q","part.meta","end.q","end.meta"]),**usage())
    print(row)
    save("rotate-pack",[row],here)
if __name__=="__main__":export()
