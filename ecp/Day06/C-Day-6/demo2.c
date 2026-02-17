#include<stdio.h>
/*
    Prime factors of a number
    Example: 180 = 2 * 2 * 3 * 3 * 5
*/

int main()
{
    int num;
    
    // Prompt the user to enter a number
    printf("Enter the Num :  ");
    scanf("%d", &num); // Example input: 180	

    // Print the initial number
    printf("Output : %d => ", num);

    int i = 2;

    // Loop until the number becomes 1
    while(num != 1)
    {  
        // Check if the number is divisible by i
        if(num % i == 0)
        {
            // Print the factor
            printf(" %d *", i); // Example output: 2 * 2 * 3 * 3 * 5 *
            
            // Divide the number by the factor
            num = num / i;
        }
        else
        {
            // Increment the factor
            i++; // i = 3 -> 4 -> 5
        }
    }

    // Remove the trailing asterisk and print a newline
    printf("\b \n");
    
    return 0;
}