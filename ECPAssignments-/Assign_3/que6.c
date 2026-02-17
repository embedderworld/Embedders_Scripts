#include <stdio.h>

int main() {
    int n1, i;

    printf("Enter a number: ");
    scanf("%d", &n1);

    printf("All factors: ");

    while (i < n1) {
        if (n1 % i == 0)
        {
            printf("%d", i);
            
            if(i < (n1 / 2))
            {
              printf(", ");
            }
        }
        i++;
    }

    printf("\n"); 

    return 0;
}
