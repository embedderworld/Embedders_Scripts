#!/bin/bash

# Array is collection of values
# • arr=(1,2,3,4,5)
# • To print all values: ${arr[*]}or ${arr[@]}
# • To print individual element ${arr[i]}
# • To print number of elements: ${#arr[*]}

# • declaration is optional
# • declare -a arr

#    0  1  2  3  4
arr=(10 20 30 40 50)

# here we print values of array using index
echo " 0 index : ${arr[0]}"
echo " 1 index : ${arr[1]}"
echo " 2 index : ${arr[2]}"
echo " 3 index : ${arr[3]}"
echo " 4 index : ${arr[4]}"


# here we print all values of array
echo "All values of arry : ${arr[*]}"
# here we ptint number of elements in array
echo "Size of arry : ${#arr[*]} "


# append value to array
arr+=(70)
arr+=(60)

echo "All values of arry : ${arr[*]}"
echo "Size of arry : ${#arr[*]} "



