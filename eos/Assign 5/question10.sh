#Write a program to find given number of terms in the Fibonacci series.


num=$1
a=0
b=1
temp=`expr $a + $b`
i=1
while [ $i -le $num ]
do
  echo -n "$temp "
  temp=`expr $a + $b`
  a=$b
  b=$temp
  i=`expr $i + 1`
done
echo  ""


