#include<stdio.h>

int main() {
    
    int n, i;
    char c;
    
    
    printf("Enter a character: ");
    scanf(" %c", &c);

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
    	printf("Number must be non-negative.\n");
    }

    i = 0;
    while (i < n) 
    {
        printf("%c", c);
        i++;
    }
     
    printf("\n");
     
    return 0;
    
}

/*
int main()
{
	int n1 , res;
	char c1 ;
	
	printf("Enter the count of character to print.");
	scanf("%d" , &n1);
	
	printf("Enter the character to print.");
	scanf("%c", &c1);
	
	res = n1 * c1;
	printf("%d", res);
	
	return 0;
}
*/

/*
{
	int n1 , res;
	char c1 ;
	
	printf("Enter the count of character to print.");
	scanf("%d" , &n1);
	
	printf("Enter the character to print.");
	scanf("%c", &c1);
	
	while()
	{
		 res = n1 * c1
	}

}
*/
    
/*
    
    #include <stdio.h>

int main() {
    int number, i;

    printf("Enter a number: ");
    scanf("%d", &number);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}

*/

