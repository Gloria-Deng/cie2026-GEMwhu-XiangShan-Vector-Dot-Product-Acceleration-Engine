sinfo -p batch,test1 -N -h -o "%P %c %m %t %f" | sort | uniq -c | head -24
scontrol show partition batch | grep -E 'MaxCPUs|DefaultTime|MaxTime|QoS|DefMem'
sacctmgr show assoc user=$USER format=partition,qos,maxtres,grptres -P -n
