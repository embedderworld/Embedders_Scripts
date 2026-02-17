#!/bin/bash

# bc : Basic calculator
# bc is a command-line calculator that supports arbitrary precision arithmetic
# It can be used to perform calculations in shell scripts
# It can handle floating-point numbers and complex expressions

# Calculate area of circle : 
# read : use to accept value from end user


echo -n "Enter rad : "
read rad

area=`echo "3.14 * $rad * $rad "|bc`

echo "Area of circle : $area"












