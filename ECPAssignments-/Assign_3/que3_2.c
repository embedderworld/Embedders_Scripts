#include<stdio.h>

int main()
{	
	int n1, rev, rem, temp ;

    	printf("Enter an integer: ");
    	scanf("%d", &n1);
    
	temp = n1;
    	while (temp != 0)
    	{
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp /= 10;
	}
	return 0;
}
