#include<stdio.h>

// Write functions to:
//    - accept a number
//    - add two numbers
//    - display the result

// Function declarations:

// Function to accept a number from the user
int accept();
// Function to display a number
void display(int);
// Function to find the sum of two numbers
int sum(int, int);

int main()
{
    int n1, n2, res;

    // Accept two numbers from the user
    n1 = accept();
    n2 = accept();

    // Calculate the sum of the two numbers
    res = sum(n1, n2);

    // Display the result
    display(res);

    printf("Inside main() \n");
    return 0;
}

// Function to accept a number from the user
int accept()
{
    printf("Accept() \n");
    int num;
    printf("Enter num : ");
    scanf("%d", &num);

    return num;
}

// Function to display a number
void display(int sum)
{
    printf("display()  \n");
    printf("sum = %d \n", sum);
}

// Function to find the sum of two numbers
int sum(int n1, int n2)
{
    printf("Inside sum() \n");
    int res = n1 + n2;
    return res;
}