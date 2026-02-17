#include<stdio.h>
/*
    Typedef:
	// typedef is a keyword in C programming language which is used to assign alternative names to existing data types.
	// typedef is used to define a type with a new name.
	// typedef is used to give a type a new name.
	// typedef is used to simplify the syntax of complex declarations.
	// typedef is used to make it easier to change the underlying type that a typedef refers to.
	// typedef is used to make the code more readable.	 
	// typedef is used to make the code more understandable.

    - syntax:
		typedef <existing Data type>  <nick name>
*/


int main()
{
    // Example 1: Using typedef with int
    int n1;
    typedef int INTEGER; // INTEGER is a nickname for int
    INTEGER n2;

    n1 = 10;
    n2 = 20;

    printf("n1 = %d , n2 = %d \n", n1, n2);

    // Example 2: Using typedef with float
    float f1;
    typedef float FAL; // FAL is a nickname for float
    FAL f2 = 3.14;
    f1 = 2.54;
    printf("f1 = %f  f2 = %f  \n", f1, f2);

    // Example 3: Using typedef with unsigned int
    unsigned int a;
    typedef unsigned int UN; // UN is a nickname for unsigned int
    UN b;
    a = 30;
    b = 40;
    printf("a = %u b = %u \n", a, b);

    // Example 4: Using typedef with char
	char ch1;
	typedef char CHAR; // CHAR is a nickname for char
	CHAR ch2;
	ch1 = 'A';
	ch2 = 'B';
	printf("ch1 = %c ch2 = %c \n", ch1, ch2);	
    return 0;
}