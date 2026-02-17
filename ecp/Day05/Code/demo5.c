#include<stdio.h>
/*
    - Decision control:
        1. if-else
        2. switch case
            - It is a decision-making statement.
            - It is used to select one of the many blocks of code to be executed.
            - Depending on the value of the expression, the corresponding block of code is executed.

        syntax:
            switch(expression)
            {
                case value1:
                    // block of code
                    break;
                case value2:
                    // block of code
                    break;
                case value3:
                    // block of code
                    break;
                ...
                ...
                ...
                default:
                    // block of code
            }
        - The expression is evaluated once and compared with the values of each case.
        - If there is a match, the corresponding block of code is executed.
        - If there is no match, the default block of code is executed.
        - The break statement is used to exit the switch statement.
        - The default block of code is optional.
        - The sequence of cases is not important.
        - The value of the case must be a constant or literal.
        - The value of the case must be unique.
*/

// Accept month from user and print the days of that month
int main()
{
    int month;
    printf("Enter the month: ");
    scanf("%d", &month);

    switch(month)
    {
        case 1:
            printf("Jan => 31 Days \n");
            break;
        case 2:
            printf("Feb has 28/29 Days \n");
            break;
        case 3:
            printf("Mar has 31 Days \n");
            break;
       
			//....
			//Complete the code for all months
        
        case 11:
            printf("November has 30 Days \n");
            break;
        case 12:
            printf("December has 31 Days \n");
            break;
        default:
            printf("Invalid Month..\n");
    }

    return 0;
}