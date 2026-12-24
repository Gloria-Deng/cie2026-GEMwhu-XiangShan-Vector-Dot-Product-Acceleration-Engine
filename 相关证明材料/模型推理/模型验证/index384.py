"""Construct the 384-column RV64 index from the common 256+128 layout during loading."""
import mmap


def write384(output, source, start=0):
    rows = 49152
    head = start + ((580*18*(32+4)+63)//64)*64 + 64
    part = head + rows*(128+8)
    scales = part + rows*64
    end = scales + rows*8
    with mmap.mmap(source.fileno(), 0, access=mmap.ACCESS_READ) as data:
        output.write(data[start:head])
        for group in range(rows//16):
            offset = head + group*2048
            output.write(data[offset:offset+2048])
            offset = part + group*1024
            tile = data[offset:offset+1024]
            output.write(b"".join(tile[j:j+16] for col in range(0,256,16)
                                  for j in range(col,1024,256)))
        for offset in range(scales, end, 64):
            m = data[offset:offset+64]
            output.write(m[:16]+m[32:48]+m[16:32]+m[48:])
        output.write(data[end:end+rows*(64+8)])
