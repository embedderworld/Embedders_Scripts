#include <stdio.h>

int main()
{
    int n1, fact , i;

    printf("Enter thenumber: ");
    scanf("%d", &n1);

    if (number < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
        return 1;
    }

    while (i <= n1)
    {
        factorial *= i;
        
        if (i == 1)
        {
            printf("1");
        }
        
        else
        {
            printf(" * %d", i);
        }
        i++;
    }

    printf(" = %d\n", fact);

    return 0;
}
