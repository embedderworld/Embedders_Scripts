#Write a shell script to accept the name from the user and check whether user entered
#name is file or directory. If name is file display its size and if it is directory display its
#contents.


#!bin/bash




echo -n " Enter name "
read name


if [ -e $name ]
then
	if [ -d $name ]
	then
		echo "$name is a directory "
		echo -e -n "Content inside $name: "
		ls $name
	else
		echo "$name is a file "
		echo -e -n "Size of the file: "
		ls -s -h $name
	fi
else
	echo "Invalid name"
fi
