#include<stdio.h>

// Write a function to pass a number to a function and print the number inside the function

// 1. Function declaration

// void => this function does not return any value
// print_num => function name
// (int) => function accepts one int data type value

void print_num(int);
// void print_num(int num);

int main()
{
    int num1;
    
    // Prompt the user to enter a number
    printf("Enter Num: ");
    scanf("%d", &num1);

    // 3. Function call
    print_num(num1); // num1 => we pass this value to the function
	//argument passed to the function while calling the function
	// num1 => Here num1 is an actual argument
    // num1 gets copied inside num2 
    // Means actual argument is copied inside formal arguments
                     
    return 0;
}

// 2. Function definition
// (int num2) => it is a formal argument
//             => it catches the value inside

         // num2 = num1
void print_num(int num2)
{
    printf("Inside Fun: %d \n", num2);
}