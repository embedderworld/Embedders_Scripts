#include <iostream>

// Default Argument Function
void multiply(int n1, int n2, int n3 = 1, int n4 = 1)
{
    printf("Multiplication = %d", (n1 * n2));
}

int main()
{
    multiply(10, 20);
    multiply(10, 20, 30);
    multiply(10, 20, 30, 40);
    return 0;
}