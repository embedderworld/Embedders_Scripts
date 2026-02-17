#include<stdio.h>

/*
Functions
    1. Function Declaration
        - To inform the compiler about the function
        Syntax:
            <return_type> <fun_name> (<fun_arg_list_data_type_list>);
				- return_type => Data type of the value returned by the function
				- if you do not want to return any value, use void
				- fun_name    => Name of the function
				- fun_arg_list_data_type_list => Data type of the arguments accepted by the function
    2. Function Definition
        Syntax:
            <return_type> <fun_name> (<fun_arg_list>)
            {
                // Function Body
            }
    3. Function Call
            <fun_name>(); // (Here pass arguments if any)
*/

// Write a function to print a message

// 1. Function declaration
// return type => void (we cannot return any value from the function)
// fun_name    => Function name follows identifier rules
// fun_arg     => void (means function does not accept any data)

// Declaration for the compiler
void display_msg(void);

int main()
{
    printf("Good Morning DESD...\n"); // Library function

    // 3. Function call
    display_msg(); // Function call

    printf("Inside main...\n");

    return 0;
}

// 2. Function definition
void display_msg(void)  
{
    // Function Body
    printf("Inside Function...\n");
}