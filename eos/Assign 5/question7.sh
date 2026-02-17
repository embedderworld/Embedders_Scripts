#Write a Program to find whether a given number is positive or negative


#!/bash/temp


function temp()
{
   if [ $1 -ge 0 ]
   then
   	echo 1
   else
   	echo 0
   fi
}


echo -n "Enter num: "
read n1

res=$( temp $n1 )

if [ $res -eq 1 ]
then
	echo -e "Positive Number\n"
else
	echo -e "Negative Number\n"
fi




