#include <stdio.h>

int main() {
    int n1, i;

    printf("Enter the number: ");
    scanf("%d", &n1);

    printf("%d = ", n1);

    int n2 = 1; 
    
    while (n1 > 1)
    {
       if (n1 % i == 0)
       {
            if(n2)
            {
                printf("%d", i);
                n2 = 0;
            }
            else
            {
                printf(" * %d", i);
            }
            number /= i;
        }
        else
        {
            i++;
        }
    }

    printf("\n");

    return 0;
}
