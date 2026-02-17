#Write a program to print the table of a given number.

#!/bin/bash



function print_table()
{

	i=1
	res=0
	while [ $i -le 10 ]
	do
		res=`expr $i \* $1`
		echo " $res "
		i=`expr $i + 1`
	done
}

echo -n "Enter the number: "
read n1

print_table $n1
