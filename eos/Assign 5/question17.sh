#Print the following pattern.
#*
#* *
#* * *
#* * * *
#* * * * *

#!/bin/bash




echo -n "Enter row: "
read n1

i=1
j=0
while [ $i -le $n1 ]
do
	while [ $j -lt $i ]
	do
		echo -n "* "
		j=`expr $j + 1`
	done
	echo -e -n "\n"
	j=0
	i=`expr $i + 1`
done

