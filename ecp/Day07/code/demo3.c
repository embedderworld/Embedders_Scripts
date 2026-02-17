#include<stdio.h>

// Accept three values from the user in main and pass them to a function

// Function declaration
void print_number(int, int, int);

// Function definition
void print_number(int n1, int n2, int n3)
{
    printf("N1 = %d, N2 = %d, N3 = %d\n", n1, n2, n3);
}

int main()
{
    int n1, n2, n3;
    
    // Prompt the user to enter three numbers
    printf("Enter the Numbers: ");
    scanf("%d%d%d", &n1, &n2, &n3);

    // Function call
    print_number(n1, n2, n3); // Here actual arguments get copied into formal arguments

    return 0;
}

// Function definition
// n1, n2, n3 => formal arguments
void print_number(int n1, int n2, int n3)
{
    printf("N1 = %d, N2 = %d, N3 = %d\n", n1, n2, n3);
}