#!/bin/bash


# accept path from user
# check file or directory
# if file => print time stamp
# if directory => print size
# if not exist => invalid path



echo "Enter path"
read path

if [ -e $path ]
then
	if [ -f $path ]
	then
		echo "$path : Time Stamp :`stat -c %x $path` "
	elif [ -d $path ]
	then
		echo "File type : `stat -c %s $path`"
	fi
else
	echo "Invalid Path..."
fi













