#!/usr/bin/env bash
# vcs-version.sh [options] [src-dir]
#  -h  Display this message

set -e


if ( test "$1" = "-h" ); then
  echo ""
  sed -n '3p' $0 | sed -e 's/#//'
  sed -n '5,/^$/p' $0 | sed -e 's/#//'
  exit 1
fi


src_dir="."
if ( test -n "$1" ); then
  src_dir="$1"
fi


if !( git rev-parse --is-inside-work-tree &> /dev/null ); then
  echo "?"
  exit 1;
fi

top_dir=`git rev-parse --show-cdup`
cd ./${top_dir}


if ( git describe --tags --match "rel-*" &> /dev/null ); then
  ver_str=`git describe --tags --match "rel-*" | sed 's/rel-//'`
else
  ver_num="0.0"
  ver_commits=`git rev-list --all | wc -l | tr -d " "`
  ver_sha=`git describe --tags --match "rel-*" --always`
  ver_str="${ver_num}-${ver_commits}-g${ver_sha}"
fi


if !( git diff --quiet ); then
  ver_str="${ver_str}-dirty"
else
  untracked=`git ls-files --directory --exclude-standard --others -t`
  if ( test -n "${untracked}" ); then
    ver_str="${ver_str}-dirty"
  fi  
fi


echo "${ver_str}"


exit 0;

