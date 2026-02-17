#include<stdio.h>

// Function declarations
void demo1(void);
int demo2(void);
int demo3(void);

int main()
{
    // Call demo3 and store the result in demo1
    int demo1 = demo3();
    printf("demo1 : %d \n", demo1);

    return 0;
}

// Function definition for demo3
int demo3(void)
{
    printf("demo3 \n");
    return (1, 2, 3); // This will return 3 due to the comma operator
    // return 10, 20, 30; // This will return 30 due to the comma operator
    // return 10 + 20; // This will return 30
    // return 'A'; // This will return the ASCII value of 'A'
    // return 10; // This will return 10
}

// Function definition for demo2
// Note: The commented out declaration "int demo2;" would cause an error because it conflicts with the function definition
int demo2(void)
{
    LABEL: // Not allowed
    int demo2; // Local variable with the same name as the function
    printf("in Demo 2..\n");
    return 3;
}

// Function definition for demo1
void demo1(void)
{
    goto LABEL; //Jump outside the function not allowed
    printf("SUNBEAM  \n");
    return;
    printf("Infotech..\n");

    LABEL://Allowed
    printf("Jumped to LABEL\n");
}