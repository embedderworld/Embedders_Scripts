#include <stdio.h>

int main() {
    double n1, d, res;
    
    printf("Enter numerator: ");
    scanf("%lf", &n);
    
    printf("Enter d: ");
    scanf("%lf", &d);
    
    if (d == 0)
    {
        printf("Error: Div zero is not allowed.\n");
    }
    else {
        res = n / d;
        printf("Result: %.2lf\n", res);
    }
    
    return 0;
}
