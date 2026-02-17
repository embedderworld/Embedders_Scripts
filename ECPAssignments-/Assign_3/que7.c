#include <stdio.h>

int main() 
{
    int n1,i;

    printf("Enter the number: ");
    scanf("%d", &n1);

    printf("Unique pairs:\n");

    while (i <= n1 / i) 
    { 
        if (n1 % i == 0)
        {
            printf("%d * %d = %d\n", i, n1 / i, n1);
        }
        i++;
    }

    return 0;
}
