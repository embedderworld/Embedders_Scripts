#!/bin/bash

# while loop

# syntax :
#   intilasation
#	while [ condn ] 
#	do
#		code
#		Modification
#	done

# While loop exicute till condtion not get false

# print a table

echo -n "Enter num : "
read num
i=1
# while (i <= 10 )
while [ $i -le 10 ]
do
	res=`expr $i \* $num`
	echo "$res"
	i=`expr $i + 1` # i++
done


#---------------------------------------------------------


# until loop

# init
# until [ condition ]
# do
#	code
#	modifi
# done

# until loop exicuted till condition not get true

num1=5
i=1
#       1 > 10
until [ $i -gt 10 ] 
do
	echo " `expr $i \* $num1`"
	i=`expr $i + 1`

done


























