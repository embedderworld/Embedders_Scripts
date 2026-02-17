#Write a program to calculate gross salary if the DA is 40%, HRA is 20% of basic salary.
#Accept basic salary form user and display gross salary (Result can be floating point
#value).

#!/bin/bash

function calculator()
{
  basic_salary=$1
  da=40
  hra=20
  dr=100
  da_nr=$( echo " $da * $basic_salary " | bc )
  hra_nr=$( echo " $hra * $basic_salary " | bc )
  da_amount=$( echo " scale=2; $da_nr / 100 " | bc )
  hra_amount=$( echo " scale=2; $hra_nr / 100 " | bc )
  gross_salary=$( echo " $basic_salary + $da_amount + $hra_amount " | bc )
  echo "$gross_salary"
}

echo -n " Enter the basic salary: "
read basic_salary

gross_salary=$( calculator $basic_salary)
echo "Gross salary: $gross_salary"
