#!/bin/bash

#Positional parameters (like command line arguments in C)
# •While executing shell script on command line, we can pass additional information called as 
#"positional parameters".
# • terminal> ./dem.sh one two three four
# • To access positional parameters in the script: $1 $2 $3 $4 ... $9
# • List of all positional parameters: $*
# • Shell script name: $0
# • Number of positional parameters: $#
# • shift Ncommand is used to skip N parameters from left
# • This will enable access to the next parameters.
# • N+1 parameter will become $1
# • N+2 parameter will become $2

echo "Script name : $0"

echo "1st pos parm : $1"
echo "2nd pos parm : $2"
echo "3rd pos parm : $3"
echo "4th pos parm : $4"

echo "All parm :  $*"

echo "Total num pos parm : $#"

#res=0
#for var in $*
#do
#	res=`expr $res + $var`
#done
#echo "Res : $res"


#res=0
#for var in $*
#do
#	mkdir $var
#done

#--------------------------------------------

# shift command
# • shift command is used to skip N parameters from left
# • This will enable access to the next parameters.
# • N+1 parameter will become $1
# • N+2 parameter will become $2

echo "1st pos parm : $1"
echo "2nd pos parm : $2"
shift 2
echo "3rd pos parm : $1"
echo "4th pos parm : $2"
echo "3rd pos parm : $3"
echo "4th pos parm : $4"

#




