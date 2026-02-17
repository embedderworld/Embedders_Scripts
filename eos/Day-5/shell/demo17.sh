#!/bin/bash

# code-26


str1=sunbeam
str2=


echo "str1 = $str1"
echo "str2 = $str2"

# string concatenation
str3=$str1$str2

echo "str3 = $str3"

# string length
len=${#str1}
echo "length of str1 = $len"

# string empty check
if [ -z $str2 ]
then 
	echo "str2 is empty"
else
	echo "str2 is not empty"
fi

# string comparison
if [ $str1 = $str2 ]
then
	echo "str1 and str2 are equal"
else
	echo "str1 and str2 are not equal"
fi

# check string is palindrome or not
echo -n "Enter string : "
read str

rev_str=`echo $str | rev`

if [ $str = $rev_str ]
then 
	echo "$str is palindrome"
else
	echo "$str is not palindrome"
fi

# string splice - substring
str="SunBeam"
echo "${str:3}"
echo "${str:3:2}"

# convert string to upper/lower
echo "${str^^}"   # convert to upper
echo "${str,,}"   # convert to lower
echo "${str^}"    # convert first letter to upper
echo "${str,}"    # convert first letter to lower


