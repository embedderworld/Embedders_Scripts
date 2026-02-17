#include<stdio.h>

/*
    Function declaration/ Prototype
		- To inform the compiler about the function
		- used to avoid the warning
		- Syntax:
			<return_type> <fun_name>(<list of type and variable of function argument >);


    Function definition
        - Actual logic of the function
		-function definition should be after the main function
        - Syntax:
            <return_type> <fun_name>(<function argument list...>)
            {
                // Code....
            }

    Function call
        - Syntax:
            <fun_name>(<list of arguments>);
*/

// Write a function to print a message on the console

// 1. Function declaration:
// return_type => void
// fun_name    => print_msg
// argument    => void (nothing)
void print_msg(void); 

int main()    // Entry point function
{
    // printf("PG-DESD.\n"); // Library function
    
    printf("inside main..\n");
    // 3. Function call
    print_msg(); // Call to function

    printf("inside main..\n");
    return 0;
}

// 2. Function definition

// <return_type> <fun_name>(<type and variable of function argument list...>)
void print_msg(void)
{
    printf("Inside fun...\n");
    printf("PG-DESD...\n"); // Logic of function
}