#include<stdio.h>

/*
    // Check if the given number is prime or not
*/

int main()
{
    int num;
    
    // Prompt the user to enter a number
    printf("Enter Num : ");
    scanf("%d", &num);

    int flag = 0;
    int i = 2;

    // Loop from 2 to the number - 1
    while(i < num)
    {
        // Check if the number is divisible by i
        if(num % i == 0)
        {
            // If divisible, set flag to 1 indicating it's not a prime number
            flag = 1;
            // Uncomment the break statement to exit the loop early if a factor is found
            // break;
        }
        i++;
    }

    // Check the flag to determine if the number is prime or not
    if(flag == 1)
    {		
        printf("%d -> not a prime num \n", num);
    }
    else
    {
        printf("%d -> is prime num \n", num);
    }
    
    // Print a message indicating the end of the loop
    printf("Outside the loop..\n");

    // Print the final value of i to show iterations without break
    //printf("i = %d \n", i);

    return 0;
}