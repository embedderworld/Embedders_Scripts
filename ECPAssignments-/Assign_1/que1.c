#include <stdio.h>

int main()
{
    int n1, n2, sum, diff, prd;
    
    printf("Enter Num1: ");
    scanf("%d", &n1);
    printf("Enter Num2: ");
    scanf("%d", &n2);
     
    sum = n1 + n2;
    printf("Sum of Given Numbers: %d\n", sum);
    
    prd = n1 * n2;
    printf("Product of Given Numbers: %d\n", prd);

    if (n1 < n2)
    {
        diff = n2 - n1;
        printf("Difference Between Given Numbers: %d\n", diff);
    }
    else
    {
        diff = n1 - n2;
        printf("Difference Between Given Numbers: %d\n", diff);
    }

    return 0;
}
