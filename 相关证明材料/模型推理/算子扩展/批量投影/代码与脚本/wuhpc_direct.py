from pathlib import Path
import os
import runpy
import socket
import struct
import paramiko

connect = paramiko.SSHClient.connect
def on_wlan(client, hostname, **options):
    wire = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    try:
        wire.settimeout(options.get("timeout", 10))
        wire.setsockopt(socket.IPPROTO_IP, getattr(socket, "IP_UNICAST_IF", 31),
                        struct.pack("!I", int(os.environ["GEMWHU_WHUNET_INDEX"])))
        wire.bind((os.environ["GEMWHU_WHUNET_IP"], 0))
        wire.connect((hostname, options.get("port", 22)))
        return connect(client, hostname, sock=wire, **options)
    except BaseException:
        wire.close()
        raise

paramiko.SSHClient.connect = on_wlan
runpy.run_path(str(Path(__file__).resolve().parents[1] / "wuhpc.py"), run_name="__main__")
