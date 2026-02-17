#Write a shell script to determine whether a given number is prime or not

#!/bin/bash



function check_prime()
{

	num=$1

	#echo "$iterator is the iterator value"
	i=2
	flag=1

	while [ $i -lt $1 ]
	do
		if [ `expr $num % $i` -eq 0 ]
		then
			flag=0
			break
		fi
		i=`expr $i + 1`
	done
	echo $flag

}

echo -n "Enter number: "
read n1

ch=$( check_prime $n1 )


if [ $ch -eq 1 ]
then
	echo "$n1 is prime number"
else
	echo "$n1 is not a prime number"
fi

