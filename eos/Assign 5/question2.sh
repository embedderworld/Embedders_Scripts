#Write a shell script to display menu like “1. Date, 2. Cal, 3. Ls, 4. Pwd, 5. Exit” and
#execute the commands depending on user choice.

#!/bin/bash


echo -e -n "Date: "
date

echo -e -n "Calendar of year 2024: \n"
cal 2024

echo -e -n "ls: "
ls

echo -e -n "pwd: "
pwd


exit
clear
