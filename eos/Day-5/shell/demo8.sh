#!/bin/bash

# switch case
# syntax :

# case var in
#	1) code
#      ;;
#	2)  code
#	  ;; => break
#   *) default case
#     ;;
# esac
#-----------------------------------

# accept month and prints it days

echo -n "Enter month :"
read m  # FEB

case $m in
	1)	echo "Jan 31 Days"
		;;
	2 | Feb | FEB) echo "Feb has 28/29 Days"
		;;
	3|Mar) echo "March has 31 Days"
		;;
	# ...

	*)	echo "Invalid Month :"
 esac

















