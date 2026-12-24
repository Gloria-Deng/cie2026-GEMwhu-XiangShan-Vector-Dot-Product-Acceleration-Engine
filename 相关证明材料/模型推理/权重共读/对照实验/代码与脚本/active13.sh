#!/bin/bash
while systemctl --user list-units --state=running --no-legend "gemwhu13-*.service" | grep -q gemwhu13-; do
    sleep 60
done
