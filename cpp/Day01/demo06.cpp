#include <iostream>

// function overloading
// Defining the function multiple times with same name but different signature

// signature can differ in 3 ways
// 1. Change in no of paramaters
// 2. Change in type of parameters
// 3. Change in order of paramaters

// It is an example of compile time polymorphism

void add(int n1, int n2) // no of paramateres - 2  // add_i_i
{
    printf("Addition of n1 and n2 = %d\n", (n1 + n2));
}

void add(int n1, int n2, int n3) // no of parameters - 3 // add_i_i_i
{
    printf("Addition of n1,n2 and n3 = %d\n", (n1 + n2 + n3));
}

void add(int n1, int n2, int n3, int n4) // no of parameters - 4 // add_i_i_i_i
{
    printf("Addition of n1,n2,n3 and n4 = %d\n", (n1 + n2 + n3 + n4));
}

void square(int n) // type of paramater - int // sqaure_i
{
    printf("Square of n %d\n", (n * n));
}

void square(double n) // type of paramater - double // sqaure_d
{
    printf("Square of n %lf\n", (n * n));
}

void division(int n, double d) // order of paramateres - (int,double) // division_i_d
{
    printf("Division = %lf\n", (n / d));
}

void division(double n, int d) // order of paramateres - (double,int)// division_d_i
{
    printf("Division = %lf\n", (n / d));
}

int main()
{
    add(10, 20);
    add(10, 20, 30);
    add(10, 20, 30, 40);

    square(5);
    square(5.5);

    division(10, 2.5);
    division(10.5, 2);
    return 0;
}