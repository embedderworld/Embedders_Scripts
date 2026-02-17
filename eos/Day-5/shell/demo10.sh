#!/bin/bash

# for loop
# syntax

# for var in collection....
# do
#	code
# done

# print 1->5 to using script

for var in 1 2 3 4 5
do
	echo "$var"
done

#------------------------------------------

for list in `ls`
do
	echo "~~~$list~~~"
done

#------------------------------



for var in {1..100}
do
	echo "$var"
done


















