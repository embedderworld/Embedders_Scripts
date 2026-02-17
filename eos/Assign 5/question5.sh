#Write a Program to find the greatest of three numbers

#!/bin/bash



echo -e -n "Enter num 1: "
read n1

echo -e -n "Enter num 2: "
read n2

echo -e -n "Enter num 3: "
read n3

if [ $n1 -ge $n2 -a $n1 -ge $n3 ]
then
	echo -e -n "$n1 is greater\n"
elif [ $n2 -ge $n3 ]
then
	echo -e -n "$n2 is greater\n"
else
	echo -e -n "$n3 is greater\n"
fi
