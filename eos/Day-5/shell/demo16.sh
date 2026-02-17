#!/bin/bash

# declare array and assign values from user
# declare -a arr

declare -a temp

i=0
while [ $i -lt 5 ]
do
	echo "Enter value :"
	read temp[$i]
	i=`expr $i + 1`
done

for var in ${temp[*]}
do
	echo "$var"
done






