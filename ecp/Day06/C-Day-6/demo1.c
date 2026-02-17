#include<stdio.h>
/*
    Find the GCD of two numbers
*/

int main()
{
    int n1, n2, res;
    
    // Prompt the user to enter two numbers
    printf("Enter two numbers \n");
    scanf("%d%d", &n1, &n2);

    // Loop until the second number becomes zero
    while(n2 != 0)
    {
        // Calculate the remainder of n1 divided by n2
        res = n1 % n2;
        
        // If the remainder is not zero, print the result
        if(res != 0)
        {
            printf("%d %% %d = %d \n", n1, n2, res);
        }
        
        // Update n1 to be n2 and n2 to be the remainder
        n1 = n2;
        n2 = res;
    }
    
    // Print the GCD
    printf("GCD is %d \n", n1);
    
    return 0;
}