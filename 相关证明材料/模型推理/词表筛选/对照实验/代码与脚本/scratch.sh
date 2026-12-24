id
ls -la "$HOME" | awk '$1 ~ /^l/'
lfs quota -u "$USER" /scratch | head -20
find /scratch -mindepth 1 -maxdepth 1 -user "$USER" -type d -printf '%p\n' 2>/dev/null | head -20
find /scratch -mindepth 1 -maxdepth 1 \( -name "*$USER*" -o -name "*$(id -u)*" \) -printf '%p %u\n' 2>/dev/null | head -30
getent passwd "$USER" | cut -d: -f 1,6,7
