#Write a program to find the factorial of given number.

#!/bin/bash



function find_fact()
{
	num=$1
	i=1
	res=1
	while [ $i -le $num ]
	do
		res=`expr $i \* $res`
		i=`expr $i + 1`
	done
	echo $res

}



echo -e -n "ENTER THE NUMBER: "
read n1

res=$( find_fact $n1 )

echo "Factorial of $n1 = $res"
