#include <stdio.h>
#include <math.h>

int main()
{
    int n1, n2, rev, rem, temp, arm_sum;

    printf("Enter an Integer: ");
    scanf("%d", &n1);


	temp = n1;
	    while (temp != 0) 
		{
	        temp /= 10;
	        digits++;
    		}

    	temp = n1;
    	while (temp != 0)
    	{
        	rem = temp % 10;
        	arm_sum += pow(rem, digits);
        	temp /= 10;
    	}

    	if (arm_sum == n2) 
    	{
        	printf("%d is an Armstrong number\n", n2);
    	}
    	else
    	{
    		printf("%d is not an Armstrong number\n", n2);
	}

    return 0;
}
