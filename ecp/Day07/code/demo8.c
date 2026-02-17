#include<stdio.h>

// Function to check if a given number is prime or not
// Prime => returns 1
// Not prime => returns 0

// Function to print prime numbers in a given range

int check_prime(int);

void range(int, int);

int main()
{
/*
    int num;
    printf("Enter num : ");
    scanf("%d", &num); // Example input: 13

    // Check if the number is prime
    int x = check_prime(num);
    if(x == 1)
        printf("%d : Is prime num..\n", num);
    else
        printf("%d : Is Not prime num..\n", num);
*/
    int min = 2, max = 2000;
    range(min, max);

    return 0;
}
//-----------------------------------------------
// 0 -> Not prime
// 1 -> Prime

// Function to print prime numbers in the given range
//              2         50
void range(int min, int max)
{
    //       2 <= 50
    while(min <= max)
    {
       // Check if the current number is prime
       //                 2
        if(check_prime(min))
        {
            printf("%d : prime \n", min);
        }

        min++;
    }
}

//------------------------------------------------
// Function to check if a number is prime
//                  13
int check_prime(int num)
{
    int i = 2;
    //    2 < 13/2
    //    7 <= 6
   
    while(i <= num / 2)
    {
        // Check if the number is divisible by any number other than 1 and itself
        // 13 % 6 == 0
        if(num % i == 0)
        {
            return 0; // Number is not prime
        }
        i++;
    }
    return 1; // Number is prime
}