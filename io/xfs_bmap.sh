#!/sw/bash/bin/sh -f
# SPDX-License-Identifier: GPL-2.0
# Copyright (c) 2003 Silicon Graphics, Inc.  All Rights Reserved.
#

OPTS=""
VERSION=false
USAGE="Usage: xfs_bmap [-adelpvV] [-n nx] file..."

while getopts "adeln:pvV" c
do
	case $c in
	a)	OPTS=$OPTS" -a";;
	d)	OPTS=$OPTS" -d";;
	e)	OPTS=$OPTS" -e";;
	l)	OPTS=$OPTS" -l";;
	n)	OPTS=$OPTS" -n "$OPTARG;;
	p)	OPTS=$OPTS" -p";;
	v)	OPTS=$OPTS" -v";;
	V)	VERSION=true;;
	\?)	echo $USAGE 1>&2
		exit 2
		;;
	esac
done
$VERSION && xfs_io -p xfs_bmap -V

shift `expr $OPTIND - 1`

while [ "$1" != "" ]
do
	xfs_io -r -p xfs_bmap -c "bmap $OPTS" "$1"
	status=$?
	[ $status -ne 0 ] && exit $status
	shift
done
exit 0
