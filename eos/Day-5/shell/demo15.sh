#!/bin/bash

# install multiple application
arr=(vim ncal gcc git)


for var in ${arr[*]}
do
	sudo apt install $var
	if [ $? -eq 0 ]
	then 
		echo "$var : install sucsessfully...."
	else
		echo "$var : Error to install....."
	fi
done









