#Write a Program to find whether a given year is a leap year or not

#!/bin/bash





function leap_year()
{

year=$1

if [ `expr $year % 400 | bc` -eq 0 -o `expr $year % 4 | bc` -eq 0 -a `expr $year % 100 | bc` -ne 0 ]
then
	echo 1
else
	echo 0
fi

}



echo -n "Enter year: "
read year


res=$( leap_year $year)

if [ $res -eq 1 ]
then
	echo -e -n "$year is a leap year\n"
else
	echo -e -n "$year is not a leap year\n"
fi
