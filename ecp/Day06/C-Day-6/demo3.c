#include<stdio.h>
/*
    Jump statement
        1. break
			- used to terminate a loop or switch
			- used only inside switch and loops
			- used to skip the remaining statements in the loop or switch
			- used to transfer the control to the statement immediately following the loop or switch
			- used to break the inner loop in case of nested loops

		syntax:
			break;
*/
int main()
{
    /*
    //Example 1: Using break in a while loop
    int n1 = 1;
    while(1)
    {
        printf("n1 = %d => PG- DESD\n", n1); // Example output: n1 = 1 => PG- DESD
        n1++;
        // Break the loop if n1 is greater than or equal to 10
        if(n1 >= 10)
            break;
    }
    */
    printf("Outside the loop \n"); // Output: Outside the loop
    

    //Example 2: Using break in nested loops
    int n2 = 1;
    while(n2 <= 2)
    {
        int n1 = 1;
        while(1)
        {
            printf("n1 = %d => PG- DESD\n", n1); // Example output: n1 = 1 => PG- DESD
            n1++;
            // Break the inner loop if n1 is greater than or equal to 11
            if(n1 >= 11)
                break;
        }
        n2++;
    }
    printf("Outside the loop \n"); // Output: Outside the loop

	/*
    // Incorrect usage of break outside of a loop or switch
    int n1 = 10;
    break;  // error: break statement not within loop or switch
    int n2 = 20;

    // Correct usage of break inside an if statement within a loop
    if(1)
        break; // error: break statement not within loop or switch
    else
        printf("----\n");
	*/

    return 0;
}