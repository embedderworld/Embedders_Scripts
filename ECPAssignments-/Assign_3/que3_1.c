#include<stdio.h>
#include <math.h>


int main()
{
	
	
    int n1, n2, sum, rev, rem, temp;

    printf("Enter an integer: ");
    scanf("%d", &n1);

    originalNumber = n1;

    
    temp = n1;
    while (temp != 0) 
    {
        rem = temp % 10;
        sum += rem;
        temp /= 10;
    }

    printf("Sum of digits: ");
    temp = n1;
    while (temp != 0) 
    {
        rem = temp % 10;
        printf("%d", rem);
        temp /= 10;
        if(temp != 0)
        {
            printf(" + ");
        }
    }
    printf(" = %d\n", sum);
    
	return 0;
}
