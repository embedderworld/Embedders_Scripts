#include<stdio.h>

/*
    Recursion	
    - Function calls itself
    - Recursion is a process in which a function calls itself as a subroutine.

    Syntax:
        <return_type> <fun_name>(<fun_arg_list>)
        {
            // Function Body
            <fun_name>(<fun_arg_list>);
        }
        // Note: Recursive function must have a termination condition.
        // Otherwise, it will go into an infinite loop.
*/

// Accept a character and a number, and print the character the specified number of times
// Example: 5, '*' => * * * * *

// Using Recursion

// void print_char(char ch, int n1);

void print_rec_char(char, int);

int main()
{
    int num;
    char ch;

    printf("Enter char: ");
    scanf("%c", &ch);
    printf("Enter num: ");
    scanf("%d", &num);

    // print_char(ch, num); // Function call
    print_rec_char(ch, num);
    // Example: '*', 5

    return 0;
}

// Recursive function to print a character n1 times
void print_rec_char(char ch, int n1)
{
    // Base case: if n1 is 0, return
    if(n1 == 0)
        return;

    // Print the character
    printf(" %c ", ch);

    // Recursive call with n1-1
    print_rec_char(ch, n1 - 1);
}

/*
void print_char(char ch, int n1)
{
    int i = 1;
    while(i <= n1)
    {
        printf(" %c ", ch);
        i++;
    }
    printf("\n");
}
*/