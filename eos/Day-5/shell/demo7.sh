#!/bin/bash


# If else
#syntax
# if [ cond ]
# then
# 	 logic/code
# fi

#--------------------------
# if [ condn ]
# then
#		code
# else
#		code
# fi

#-----------------------------

# if [ condn ]
# then
#		code
# elif [ condn ]
# then
#		code
# else
#		code
# fi
#---------------------------------

# Condition we use test cmd
# logical AND => && => -a
# logical OR  => || => -o
# Logical NOT => !  => !

# Realtional oprator
# ==  => -eq
# <=  => -le
# >=  => -ge
# <   => -lt
# >   => -gt
# !=  => -ne

#--------------------------------------------


# Check the num Even or ODD

echo -n "Enter num : "
read num

if 1
then
	echo "Num is Even: $num"
else
	echo "Num is ODD : $num"

fi

#---------------------------------------


# check the given year leap or not
# y % 4 == 0 && y % 100 != 0 || y % 400 == 0

echo -n "Enter the year : "
read  y

if [ `expr $y % 4` -eq 0 -a $(($y%100)) -ne 0 -o `expr $y % 400` -eq 0 ]
then
	echo "Year is leap year : $y"
else
	echo "Year not leap year : $y"
fi























