#include<stdio.h>

// Define an enumeration for boolean values
enum my_bool { TRUE, FALSE };

// Function declaration
// Accepts various data types and prints them inside the function
void demo(int, char, float, double, short, enum my_bool);

int main()
{
    enum my_bool b1;
    b1 = TRUE;

    // Function call with various data types
    demo(10, 'A', 3.14f, 50.14, 80, b1);
    return 0;
}

// Function definition
// Prints the values of the passed parameters
void demo(int n1, char ch, float f1, double d1, short sh1, enum my_bool b2)
{
    printf("n1 = %d ch = %c  f1 = %.2f d1 = %lf , sh1 = %hd \n", n1, ch, f1, d1, sh1);
    printf("Enum b2 = %d \n", b2);
}