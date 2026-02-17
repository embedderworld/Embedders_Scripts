#include<stdio.h>
/*
    -Loops
        3. do-while loop
            - It is an exit control loop
            - It is used to execute a block of code repeatedly until the condition is true
            - It is used when the code block has to be executed at least once
            
            Syntax:
                <initialization>
                do
                {
                    Code
                    ...
                    ...

                    <Modification>
                } while(<Condition>);
*/

int main()
{
    int i = 1;

    // do-while loop to print numbers from 1 to 5
    do
    {
        // Print the current value of i
        printf("i = %d \n", i);
        // Increment i
        i++;
    } while(i <= 5); // Condition to continue the loop

    return 0;
}