#!/bin/bash
set -euo pipefail
work=/mnt/e/codex-gemwhu-07/openroad26
root=/var/tmp/gemwhu-ubuntu-jammy-dec1
mkdir -p "$root"
if [[ ! -s "$root/etc/os-release" ]]; then tar -xf "$work/ubuntu-base-22.04.5-base-amd64.tar.gz" -C "$root"; fi
mkdir -p "$root/dev"
for device in 'null 1 3' 'zero 1 5' 'random 1 8' 'urandom 1 9' 'tty 5 0'; do
  read -r name major minor <<< "$device"
  if [[ ! -c "$root/dev/$name" ]]; then
    rm -f -- "$root/dev/$name"
    mknod -m 666 "$root/dev/$name" c "$major" "$minor"
  fi
done
cp -L /etc/resolv.conf "$root/etc/resolv.conf"
mkdir -p "$root/etc/ssl/certs"
cp /etc/ssl/certs/ca-certificates.crt "$root/etc/ssl/certs/"
cat > "$root/etc/apt/sources.list" <<'APT'
deb https://archive.ubuntu.com/ubuntu jammy main universe
deb https://archive.ubuntu.com/ubuntu jammy-updates main universe
deb https://security.ubuntu.com/ubuntu jammy-security main universe
APT
printf '#!/bin/sh\nexit 101\n' > "$root/usr/sbin/policy-rc.d"
chmod 755 "$root/usr/sbin/policy-rc.d"
cp "$work/openroad_26Q2-1164-g08f67ee5ec_amd64-ubuntu-22.04.deb" "$root/tmp/openroad.deb"
chroot "$root" apt-get -qq -o Acquire::Retries=1 -o Acquire::https::Timeout=18 update
chroot "$root" env DEBIAN_FRONTEND=noninteractive apt-get -qq install --no-install-recommends -y /tmp/openroad.deb
stage=$(mktemp -d /var/tmp/gemwhu-openroad-runtime.XXXXXX)
mkdir -p "$stage/lib"
cp "$root/usr/bin/openroad" "$stage/openroad.bin"
chroot "$root" /usr/bin/openroad -version
chroot "$root" ldd /usr/bin/openroad > "$stage/ldd.txt"
awk '$2 == "=>" && $3 ~ /^\// { print $3 } $1 ~ /^\// { print $1 }' "$stage/ldd.txt" | sort -u | while read -r lib; do
  resolved=$(chroot "$root" readlink -f "$lib")
  cp -L "$root$resolved" "$stage/lib/$(basename "$lib")"
done
cp -a "$root/usr/share/tcltk/tcl8.6" "$stage/tcl8.6"
cp -a "$root/usr/lib/tcltk/x86_64-linux-gnu/tclreadline2.3.8" "$stage/tclreadline2.3.8"
cat > "$stage/openroad" <<'SH'
set -euo pipefail
here=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
export TCL_LIBRARY="$here/tcl8.6"
export TCLLIBPATH="$here/tclreadline2.3.8"
exec "$here/lib/ld-linux-x86-64.so.2" --library-path "$here/lib" "$here/openroad.bin" "$@"
SH
chmod 755 "$stage/openroad"
"$stage/openroad" -version
printf 'help detailed_route\nexit\n' | "$stage/openroad" -no_init -no_splash
[[ -f "$stage/lib/libortools.so.9" ]]
tar -czf "$work/runtime.tar.gz" -C "$stage" .