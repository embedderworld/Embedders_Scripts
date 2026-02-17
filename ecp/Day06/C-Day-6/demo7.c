#include<stdio.h>

int main()
{
    /*
    // Single Label has multiple goto
    printf("one\n");
ONE: 
    printf("Two\n");
    printf("Three\n");
    goto ONE;
    printf("Four\n");
    goto ONE;
    */

    //--------------------------------------------------------
    // Example: Using goto with a single label
    printf("--------\n");
    goto ST;

    printf("--------\n");
ST:
    printf("--------\n");
    printf("--------\n");

    // Infinite loop using goto
    goto ST;
    printf("--------\n");

    // because the same label cannot be defined twice in the same function    
ST: // error: label 'ST' redefined
        printf("--------\n");
    

    return 0;
}