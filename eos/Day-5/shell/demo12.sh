#!/bin/bash

#function without arg and return value
# syntax

# function fun_name()
# {
#	code
# }
# Function defination


# fun_name
# function call

function print_msg()
{
	echo "Inside the Function..."
}
# fun defination

print_msg
#function call

#------------------------------------------------------

# function with arg 

#function
# syntax

# function fun_name()
# {
#	arg1 => $1
#	arg2 => $2
# }
# Function defination

# fun_name arg1 arg2 ..


function sum()
{
	n1=$1
	n2=$2
	echo "sum : `expr $n1 + $n2` "
	#or
	echo "sum : `expr $1 + $2` "
}

sum 10 20

#----------------------------------------------------------------

#function with arg and return value
# syntax

# function fun_name()
# {
#	code
#   echo $var  => return value
#	#or
# }
# Function defination


# function definition
function sub()
{
	res=`expr $1 - $2`
	echo $res
}

# function call
res=`sub 30 10`
echo "1res = $res"
#or
res=$(sub 30 10)
echo "2res = $res"




















