#include <stdio.h>




int main()

{
    int n1, n2, max;
    printf("enter two numbers: ");
    scanf("%d %d", &n1, &n2);
    if (n1 > n2)
        max = n1;
    else
        max = n2;
    printf("maxi using if-else: %d\n", max);
        max = (n1 > n2) ? n1 : n2;
    printf("maxi using conditional operator: %d\n", max);









    return 0;
}
