#include <stdio.h>

int main() {
    int n1, n2, temp;

    printf("Enter the first number: ");
    scanf("%d", &n1);

    printf("Enter the second number: ");
    scanf("%d", &n2);

    int original_n1 = n1;
    int original_n2 = n2;

    while (no2 != 0)
	{
		printf("%d %% %d = %d\n", n1, n2, n1 % n2);
		temp = n2;
		no2 = n1 % n2;
		no1 = temp;
    	}

    printf("GCD of %d and %d is %d\n", original_n1, original_n2, n1);

    return 0;
}
